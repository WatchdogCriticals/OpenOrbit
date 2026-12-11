// FUN_14042ba51 @ 14042ba51 size=168

void FUN_14042ba51(longlong *param_1,ulonglong param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong local_68;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  
  uVar5 = param_2;
  uVar1 = FUN_14042baf9(*(undefined8 *)(param_2 + 0x58));
  uVar2 = FUN_14042a0f5(param_3 + 0x18,(double)uVar1 / 96.0);
  uVar4 = (undefined4)uVar5;
  uVar3 = FUN_14042a1f0(param_3,(double)uVar1 / 96.0);
  FUN_14042bc47(&local_68,param_2,uVar2,uVar5 & 0xffffffff,uVar3,uVar4);
  if (local_68 != -1) {
    param_1[5] = local_40;
    param_1[3] = local_50;
    param_1[4] = lStack_48;
    param_1[1] = local_60;
    param_1[2] = lStack_58;
  }
  *param_1 = local_68;
  return;
}


