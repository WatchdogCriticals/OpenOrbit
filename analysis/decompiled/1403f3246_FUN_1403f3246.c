// FUN_1403f3246 @ 1403f3246 size=132

void FUN_1403f3246(ulonglong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar2 = param_1[3];
  if (uVar2 != 0) {
    uVar3 = *param_1;
    uVar4 = param_1[1];
    uVar6 = uVar3;
    if (param_1[2] < uVar3) {
      uVar6 = 0;
    }
    uVar6 = param_1[2] - uVar6;
    lVar5 = uVar2 - (uVar3 - uVar6);
    if (uVar2 < uVar3 - uVar6 || lVar5 == 0) {
      lVar5 = 0;
      uVar3 = uVar6 + uVar2;
    }
    if (uVar3 != uVar6) {
      lVar7 = 0;
      do {
        lVar1 = lVar7 * 8;
        lVar7 = lVar7 + 1;
        FUN_1403f32ca(*(undefined8 *)(uVar4 + uVar6 * 8 + lVar1));
      } while (uVar3 - uVar6 != lVar7);
    }
    if (lVar5 != 0) {
      lVar7 = 0;
      do {
        lVar1 = lVar7 * 8;
        lVar7 = lVar7 + 1;
        FUN_1403f32ca(*(undefined8 *)(uVar4 + lVar1));
      } while (lVar5 != lVar7);
    }
  }
  return;
}


