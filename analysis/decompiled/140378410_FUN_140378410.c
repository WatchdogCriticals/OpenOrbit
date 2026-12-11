// FUN_140378410 @ 140378410 size=452

LPCWSTR FUN_140378410(undefined8 param_1,undefined8 param_2)

{
  LPCWSTR pWVar1;
  BOOL BVar2;
  DWORD DVar3;
  ulonglong uVar4;
  HANDLE hHeap;
  LPCWSTR pWVar5;
  longlong *hFile;
  longlong local_88;
  LPCWSTR local_80;
  longlong local_70;
  LPCWSTR pWStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  LPCWSTR local_40;
  undefined8 local_38;
  longlong local_30;
  LPCWSTR local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  FUN_140362620(&local_48,param_1,param_2);
  local_70 = CONCAT44(uStack_44,local_48);
  if (local_70 != -1) {
    pWStack_68 = local_40;
    local_60 = local_38;
    FUN_140365800(&local_88,&local_70,1);
    local_40 = local_80;
    if (local_88 != -1) {
      BVar2 = DeleteFileW(local_80);
      pWVar1 = local_80;
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 5) {
          local_30 = local_88;
          local_58 = 0;
          local_60 = 7;
          local_50 = 0;
          local_70 = 0x1000000000001;
          pWStack_68 = (LPCWSTR)0x200000;
          hFile = &local_70;
          local_28 = local_80;
          uVar4 = FUN_140366050(local_80);
          if ((uVar4 & 1) == 0) {
            local_48 = 0x13;
            BVar2 = SetFileInformationByHandle(hFile,0x15,&local_48,4);
            if (BVar2 != 0) {
              CloseHandle(hFile);
              pWVar5 = (LPCWSTR)0x0;
              pWVar1 = local_28;
              local_88 = local_30;
              goto joined_r0x0001403785b7;
            }
            GetLastError();
            CloseHandle(hFile);
          }
          else if ((1 < ((uint)hFile & 3) - 2) && (((ulonglong)hFile & 3) != 0)) {
            (**(code **)((longlong)hFile + 0x17))((longlong)hFile + -1);
          }
          pWVar5 = (LPCWSTR)0x500000002;
          pWVar1 = local_28;
          local_88 = local_30;
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
        }
        else {
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
          pWVar5 = (LPCWSTR)((ulonglong)DVar3 << 0x20 | 2);
        }
      }
      else {
        pWVar5 = (LPCWSTR)0x0;
      }
joined_r0x0001403785b7:
      if (local_88 == 0) {
        return pWVar5;
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,pWVar1);
      return pWVar5;
    }
  }
  return local_40;
}


