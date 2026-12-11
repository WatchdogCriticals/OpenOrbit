// FUN_140373df0 @ 140373df0 size=201

void FUN_140373df0(longlong *param_1)

{
  DWORD DVar1;
  HANDLE hHeap;
  longlong local_70;
  LPCWSTR local_68;
  undefined8 local_60;
  longlong local_58;
  LPCWSTR local_50;
  undefined8 local_48;
  longlong local_40;
  LPCWSTR local_38;
  longlong local_30;
  
  FUN_140362620(&local_58);
  if (local_58 != -1) {
    local_70 = local_58;
    local_68 = local_50;
    local_60 = local_48;
    FUN_140373d00(&local_40,&local_70);
    local_50 = local_38;
    if (local_40 != -1) {
      DVar1 = GetFileAttributesW(local_38);
      if (DVar1 != 0xffffffff) {
        *param_1 = local_40;
        param_1[1] = (longlong)local_38;
        param_1[2] = local_30;
        return;
      }
      *param_1 = -1;
      if (local_40 == 0) {
        return;
      }
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140373eb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,local_38);
      return;
    }
  }
  if ((1 < ((uint)local_50 & 3) - 2) && (((ulonglong)local_50 & 3) != 0)) {
    (**(code **)((longlong)local_50 + 0x17))((longlong)local_50 - 1);
  }
  *param_1 = -1;
  return;
}


