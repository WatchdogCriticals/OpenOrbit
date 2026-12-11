// FUN_14030d48c @ 14030d48c size=189

void FUN_14030d48c(uint *param_1,ulonglong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint uVar5;
  longlong lVar6;
  bool bVar7;
  
  uVar5 = param_1[2];
  if (uVar5 == *param_1) {
    if (param_1[3] < param_1[1]) {
LAB_14030d4c6:
      uVar3 = 2;
      do {
        uVar1 = param_1[uVar3 * 2];
        bVar7 = uVar1 < uVar5;
        if (uVar1 == uVar5) {
          bVar7 = param_1[uVar3 * 2 + 1] < param_1[uVar3 * 2 + -1];
        }
        if (!bVar7) {
          bVar7 = true;
          goto LAB_14030d4f5;
        }
        uVar3 = uVar3 + 1;
        uVar5 = uVar1;
      } while (param_2 != uVar3);
      goto LAB_14030d4ff;
    }
  }
  else if (uVar5 < *param_1) goto LAB_14030d4c6;
  uVar3 = 2;
  while( true ) {
    uVar1 = param_1[uVar3 * 2];
    bVar7 = uVar1 < uVar5;
    if (uVar1 == uVar5) {
      bVar7 = param_1[uVar3 * 2 + 1] < param_1[uVar3 * 2 + -1];
    }
    if (bVar7) break;
    uVar3 = uVar3 + 1;
    uVar5 = uVar1;
    if (param_2 == uVar3) {
      return;
    }
  }
  bVar7 = false;
LAB_14030d4f5:
  if (uVar3 != param_2) {
    lVar6 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar6 == 0; lVar6 = lVar6 + -1) {
      }
    }
    FUN_14030d549(param_1,param_2,0,((uint)lVar6 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  if (!bVar7) {
    return;
  }
LAB_14030d4ff:
  lVar6 = 0;
  puVar4 = param_1;
  do {
    uVar2 = *(undefined8 *)puVar4;
    *(undefined8 *)puVar4 = *(undefined8 *)(param_1 + param_2 * 2 + lVar6 * 2 + -2);
    *(undefined8 *)(param_1 + param_2 * 2 + lVar6 * 2 + -2) = uVar2;
    lVar6 = lVar6 + -1;
    puVar4 = puVar4 + 2;
  } while (-lVar6 != param_2 >> 1);
  return;
}


