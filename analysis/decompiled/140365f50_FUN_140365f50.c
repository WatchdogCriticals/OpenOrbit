// FUN_140365f50 @ 140365f50 size=182

undefined8 FUN_140365f50(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  HANDLE hHeap;
  longlong local_78;
  LPVOID local_70;
  longlong local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  longlong local_30;
  LPVOID local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  FUN_140362620(&local_48,param_1,param_2);
  if (local_48 != -1) {
    local_60 = local_48;
    local_58 = local_40;
    local_50 = local_38;
    FUN_140365800(&local_78,&local_60,1);
    if (local_78 != -1) {
      local_30 = local_78;
      local_28 = local_70;
      uVar1 = FUN_140366050(local_70,param_3);
      if (local_30 == 0) {
        return uVar1;
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,local_28);
      return uVar1;
    }
  }
  return 1;
}


