// FUN_1400ea4b6 @ 1400ea4b6 size=75

void FUN_1400ea4b6(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar1 == 0) {
    uVar2 = FUN_14047d27a(&DAT_140566f08,0x10);
    param_1[1] = uVar2;
    *param_1 = 1;
    return;
  }
  FUN_1400ea501(param_1);
  return;
}


