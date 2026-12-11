// FUN_140366ae0 @ 140366ae0 size=461

void FUN_140366ae0(undefined8 *param_1,LPCWSTR param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  HANDLE hFindFile;
  undefined8 *hObject;
  undefined4 uVar3;
  uint local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined8 local_64;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  local_58 = 0x700000000;
  local_48 = 0;
  local_50 = 0;
  local_44 = 0;
  local_64 = 1;
  local_5c = param_3 + 0x2000000;
  hObject = &local_64;
  lVar2 = FUN_140366050(param_2);
  if (lVar2 != 1) {
    FUN_140366cb0(param_1,hObject);
                    /* WARNING: Could not recover jumptable at 0x000140366c87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle(hObject);
    return;
  }
  uVar1 = (uint)hObject & 3;
  if (((1 < uVar1) && (uVar1 == 2)) &&
     (((ulonglong)hObject >> 0x20 == 5 || ((int)((ulonglong)hObject >> 0x20) == 0x20)))) {
    FUN_14046a0b0(&local_2b4,0,0x250);
    hFindFile = FindFirstFileExW(param_2,FindExInfoBasic,&local_2b4,FindExSearchNameMatch,
                                 (LPVOID)0x0,0);
    if ((hFindFile != (HANDLE)0xffffffffffffffff) &&
       ((FindClose(hFindFile), uVar3 = 0, (local_2b4 & 0x400) == 0 ||
        (uVar3 = local_290, (param_3 == 0 & (byte)((uint)local_290 >> 0x1d) & 1) == 0)))) {
      *param_1 = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)(param_1 + 4) = local_2b0;
      *(undefined4 *)((longlong)param_1 + 0x24) = local_2ac;
      *(undefined4 *)(param_1 + 5) = local_2a8;
      *(undefined4 *)((longlong)param_1 + 0x2c) = local_2a4;
      *(undefined4 *)(param_1 + 6) = local_2a0;
      *(undefined4 *)((longlong)param_1 + 0x34) = local_29c;
      param_1[7] = CONCAT44(local_298,local_294);
      *(undefined4 *)(param_1 + 8) = 0;
      *(uint *)((longlong)param_1 + 0x4c) = local_2b4;
      *(undefined4 *)(param_1 + 10) = uVar3;
      return;
    }
  }
  param_1[1] = hObject;
  *param_1 = 2;
  return;
}


