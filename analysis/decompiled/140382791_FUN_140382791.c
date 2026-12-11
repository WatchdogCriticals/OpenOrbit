// FUN_140382791 @ 140382791 size=139

void FUN_140382791(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *param_1 = 8;
  param_1[1] = 8;
  lVar3 = param_1[2];
  uVar4 = lVar2 - lVar1;
  if (uVar4 != 0) {
    FUN_14038281c(lVar1,(uVar4 >> 3) * -0x5555555555555555);
  }
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(lVar3 + 0x10);
    if (param_1[3] != lVar2) {
      FUN_140469a10(*(longlong *)(lVar3 + 8) + lVar2 * 0x18,
                    *(longlong *)(lVar3 + 8) + param_1[3] * 0x18,lVar1 * 0x18);
    }
    *(longlong *)(lVar3 + 0x10) = lVar2 + lVar1;
  }
  return;
}


