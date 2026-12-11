// FUN_1403669e0 @ 1403669e0 size=179

void FUN_1403669e0(undefined8 *param_1)

{
  HANDLE hHeap;
  longlong local_70;
  LPVOID local_68;
  longlong local_58;
  LPVOID local_50;
  undefined8 local_48;
  longlong local_40;
  LPVOID local_38;
  undefined8 local_30;
  longlong local_28;
  LPVOID local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  FUN_140362620(&local_40);
  if (local_40 != -1) {
    local_58 = local_40;
    local_50 = local_38;
    local_48 = local_30;
    FUN_140365800(&local_70,&local_58,1);
    local_38 = local_68;
    if (local_70 != -1) {
      local_28 = local_70;
      local_20 = local_68;
      FUN_140366ae0(param_1,local_68,0x200000);
      if (local_28 == 0) {
        return;
      }
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140366a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,local_20);
      return;
    }
  }
  param_1[1] = local_38;
  *param_1 = 2;
  return;
}


