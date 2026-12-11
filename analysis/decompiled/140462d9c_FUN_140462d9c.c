// FUN_140462d9c @ 140462d9c size=65

ulonglong FUN_140462d9c(ulonglong *param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  if (param_4 != 0) {
    param_2 = param_2 - (longlong)param_1;
    do {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar5;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_3;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulonglong *)(param_2 + (longlong)param_1);
      auVar3 = auVar1 * auVar2 + auVar3;
      uVar4 = auVar3._0_8_;
      uVar5 = *param_1;
      *param_1 = *param_1 + uVar4;
      param_1 = param_1 + 1;
      uVar5 = auVar3._8_8_ + (ulonglong)CARRY8(uVar5,uVar4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return uVar5;
}


