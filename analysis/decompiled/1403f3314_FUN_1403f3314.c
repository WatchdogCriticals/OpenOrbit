// FUN_1403f3314 @ 1403f3314 size=132

void FUN_1403f3314(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *param_1 = 8;
  param_1[1] = 8;
  lVar3 = param_1[2];
  uVar4 = lVar2 - lVar1;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      lVar2 = uVar5 * 8;
      uVar5 = uVar5 + 1;
      FUN_1403f240a(*(undefined8 *)(lVar1 + lVar2));
    } while (uVar4 >> 3 != uVar5);
  }
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(lVar3 + 0x10);
    if (param_1[3] != lVar2) {
      FUN_140469a10(*(longlong *)(lVar3 + 8) + lVar2 * 8,*(longlong *)(lVar3 + 8) + param_1[3] * 8,
                    lVar1 * 8);
    }
    *(longlong *)(lVar3 + 0x10) = lVar2 + lVar1;
  }
  return;
}


