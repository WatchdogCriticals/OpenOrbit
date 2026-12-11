// FUN_14047f520 @ 14047f520 size=345

void FUN_14047f520(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,undefined1 param_6)

{
  longlong lVar1;
  undefined2 *lpMem;
  longlong lVar2;
  HANDLE hHeap;
  undefined8 unaff_RBX;
  longlong local_70;
  longlong local_68;
  undefined2 local_60;
  longlong local_58;
  undefined2 *puStack_50;
  longlong local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  local_58 = 0;
  puStack_50 = (undefined2 *)0x2;
  local_48 = 0;
  FUN_14047e6a0(&local_58);
  *puStack_50 = 0x22;
  local_48 = 1;
  local_68 = param_3 + param_2;
  local_60 = 0;
  local_70 = param_2;
  FUN_140362820(&local_58,&local_70);
  lVar1 = local_48;
  if (local_48 == local_58) {
    FUN_14047e6a0(&local_58);
  }
  puStack_50[lVar1] = 0x22;
  local_48 = lVar1 + 1;
  lVar1 = param_4 + param_5 * 0x28;
  do {
    lVar2 = local_48;
    if (param_4 == lVar1) {
      param_1[2] = local_48;
      *param_1 = local_58;
      param_1[1] = (longlong)puStack_50;
      return;
    }
    if (local_48 == local_58) {
      FUN_14047e6a0(&local_58);
    }
    puStack_50[lVar2] = 0x20;
    local_48 = lVar2 + 1;
    lVar2 = FUN_1403741c0(&local_58,param_4,
                          CONCAT71((int7)((ulonglong)unaff_RBX >> 8),param_6) & 0xffffffff);
    lpMem = puStack_50;
    param_4 = param_4 + 0x28;
  } while (lVar2 == 0);
  param_1[1] = lVar2;
  *param_1 = -1;
  if (local_58 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014047f654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


