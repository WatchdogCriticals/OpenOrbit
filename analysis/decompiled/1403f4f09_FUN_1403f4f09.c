// FUN_1403f4f09 @ 1403f4f09 size=64

void FUN_1403f4f09(longlong *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 4) != 0xffffffff) {
    uVar3 = FUN_140364840(param_1[3]);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar4 & 0xffffffff;
    auVar2 = auVar1 * ZEXT816(1000000000) + auVar2;
    *param_1 = *param_1 + (-(ulonglong)(auVar2._8_8_ != 0) | auVar2._0_8_);
  }
  return;
}


