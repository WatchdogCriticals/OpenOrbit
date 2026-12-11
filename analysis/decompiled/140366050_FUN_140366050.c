// FUN_140366050 @ 140366050 size=652

undefined8 FUN_140366050(LPCWSTR param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  DWORD DVar5;
  HANDLE hFile;
  DWORD dwDesiredAccess;
  undefined *puVar6;
  byte bVar7;
  uint dwFlagsAndAttributes;
  FILETIME *lpLastAccessTime;
  undefined8 uVar8;
  _SECURITY_ATTRIBUTES *lpSecurityAttributes;
  FILETIME *lpLastWriteTime;
  uint uVar9;
  _SECURITY_ATTRIBUTES local_48;
  undefined8 local_30;
  FILETIME local_28;
  
  bVar1 = *(byte *)((longlong)param_2 + 0x1b);
  cVar2 = *(char *)((longlong)param_2 + 0x1d);
  if ((char)param_2[7] == '\0') {
    if (cVar2 != '\0') goto LAB_140366084;
    DVar5 = (uint)bVar1 * 2 + 3;
LAB_140366098:
    bVar7 = 0;
  }
  else {
    if (cVar2 != '\0') {
LAB_140366084:
      DVar5 = 1;
      goto LAB_140366098;
    }
    DVar5 = 4;
    bVar7 = bVar1;
  }
  local_48.nLength = 0x18;
  local_48.lpSecurityDescriptor = (LPVOID)0x0;
  local_48.bInheritHandle = (BOOL)*(byte *)((longlong)param_2 + 0x1e);
  if (*param_2 == 1) {
    dwDesiredAccess = param_2[1];
  }
  else {
    bVar3 = *(byte *)(param_2 + 6);
    if (*(char *)((longlong)param_2 + 0x19) == '\0') {
      if (*(char *)((longlong)param_2 + 0x1a) != '\0') goto LAB_14036618a;
      if ((bVar1 != 0 || (char)param_2[7] != '\0') || cVar2 != '\0') {
        puVar6 = &DAT_14055a9da;
        uVar8 = 0x3d;
        goto LAB_14036628c;
      }
      dwDesiredAccess = 0x80000000;
      if (bVar3 == 0) {
        puVar6 = &DAT_14055a9a0;
        uVar8 = 0x3a;
        goto LAB_14036628c;
      }
    }
    else if (*(char *)((longlong)param_2 + 0x1a) == '\0') {
      dwDesiredAccess = (uint)(byte)~bVar3 * -0x80000000 + 0xc0000000;
    }
    else {
LAB_14036618a:
      if (bVar1 == 1 && cVar2 == '\0') {
        puVar6 = &DAT_14055aa17;
        uVar8 = 0x2a;
LAB_14036628c:
        FUN_140362d80(0x14,puVar6,uVar8);
        return 1;
      }
      dwDesiredAccess = (uint)(byte)~bVar3 * -0x80000000 + 0x80120114;
    }
  }
  lpSecurityAttributes = &local_48;
  if (*(byte *)((longlong)param_2 + 0x1e) == 0) {
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  }
  uVar9 = param_2[3] | param_2[2] | param_2[5];
  dwFlagsAndAttributes = uVar9 | 0x200000;
  if (cVar2 == '\0') {
    dwFlagsAndAttributes = uVar9;
  }
  hFile = CreateFileW(param_1,dwDesiredAccess,param_2[4],lpSecurityAttributes,DVar5,
                      dwFlagsAndAttributes,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    return 1;
  }
  if (*(char *)((longlong)param_2 + 0x1f) == '\0') {
    if ((char)param_2[8] != '\0') {
      lpLastAccessTime = (FILETIME *)0x0;
      lpLastWriteTime = &local_28;
      goto LAB_1403661be;
    }
  }
  else {
    lpLastAccessTime = &local_28;
    lpLastWriteTime = (FILETIME *)0x0;
    if ((char)param_2[8] != '\0') {
      lpLastWriteTime = &local_28;
    }
LAB_1403661be:
    local_28.dwLowDateTime = 0xffffffff;
    local_28.dwHighDateTime = 0xffffffff;
    BVar4 = SetFileTime(hFile,(FILETIME *)0x0,lpLastAccessTime,lpLastWriteTime);
    if (BVar4 == 0) goto LAB_14036622f;
  }
  if ((bVar7 != 0) && (DVar5 = GetLastError(), DVar5 == 0xb7)) {
    local_30 = 0;
    BVar4 = SetFileInformationByHandle(hFile,FileAllocationInfo,&local_30,8);
    if (BVar4 == 0) {
      GetLastError();
      local_28.dwLowDateTime = 0;
      local_28.dwHighDateTime = 0;
      BVar4 = SetFileInformationByHandle(hFile,FileEndOfFileInfo,&local_28,8);
      if (BVar4 == 0) {
LAB_14036622f:
        GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        CloseHandle(hFile);
        return 1;
      }
    }
  }
  return 0;
}


