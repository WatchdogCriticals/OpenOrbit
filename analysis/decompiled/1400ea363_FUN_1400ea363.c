// FUN_1400ea363 @ 1400ea363 size=74

void FUN_1400ea363(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar1 == 0) {
    uVar2 = FUN_14047d27a(&DAT_140566f08,0x10);
    *(undefined8 *)(param_1 + 2) = uVar2;
    *param_1 = 1;
    return;
  }
  FUN_1400ea3ad(param_1);
  return;
}


