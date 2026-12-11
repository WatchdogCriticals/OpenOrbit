// FUN_1403f20a5 @ 1403f20a5 size=126

void FUN_1403f20a5(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  uVar1 = param_1[3];
  if (uVar1 != 0) {
    uVar2 = *param_1;
    puVar7 = (undefined8 *)param_1[1];
    uVar3 = uVar2;
    if (param_1[2] < uVar2) {
      uVar3 = 0;
    }
    lVar4 = param_1[2] - uVar3;
    lVar6 = uVar1 - (uVar2 - lVar4);
    if (uVar1 < uVar2 - lVar4 || lVar6 == 0) {
      lVar6 = 0;
      uVar2 = lVar4 + uVar1;
    }
    lVar8 = uVar2 - lVar4;
    if (lVar8 != 0) {
      puVar5 = puVar7 + lVar4 * 2;
      do {
        FUN_1403f2123(*puVar5);
        puVar5 = puVar5 + 2;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    for (; lVar6 != 0; lVar6 = lVar6 + -1) {
      FUN_1403f2123(*puVar7);
      puVar7 = puVar7 + 2;
    }
  }
  return;
}


