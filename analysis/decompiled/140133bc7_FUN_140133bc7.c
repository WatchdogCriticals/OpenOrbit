// FUN_140133bc7 @ 140133bc7 size=74

void FUN_140133bc7(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar1 == 0) {
    uVar2 = FUN_14047d27a(&DAT_140566f08,0x10);
    *(undefined8 *)(param_1 + 2) = uVar2;
    *param_1 = 0xffffffff;
    return;
  }
  FUN_140133c11(param_1);
  return;
}


