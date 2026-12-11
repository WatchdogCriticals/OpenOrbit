// FUN_14039ae98 @ 14039ae98 size=216

undefined8 FUN_14039ae98(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_1;
  uVar6 = param_1[3];
  if (uVar6 == 0) {
    lVar4 = 0;
    uVar6 = 0;
    lVar5 = 0;
  }
  else {
    uVar2 = 0;
    if (uVar1 <= param_1[2]) {
      uVar2 = uVar1;
    }
    lVar5 = param_1[2] - uVar2;
    lVar4 = uVar6 - (uVar1 - lVar5);
    if (uVar6 < uVar1 - lVar5 || lVar4 == 0) {
      uVar6 = uVar6 + lVar5;
      lVar4 = 0;
    }
    else {
      uVar6 = uVar1;
    }
  }
  uVar2 = param_1[1];
  lVar5 = lVar5 << 3;
  do {
    if (uVar6 * 8 == lVar5) {
      uVar7 = 0;
      lVar5 = 0;
      goto LAB_14039af1d;
    }
    lVar3 = FUN_14007b36d(param_2,*(undefined8 *)(uVar2 + lVar5));
    lVar5 = lVar5 + 8;
  } while (lVar3 != 1);
  goto LAB_14039af38;
  while( true ) {
    lVar3 = FUN_14007b36d(param_2,*(undefined8 *)(uVar2 + lVar5));
    lVar5 = lVar5 + 8;
    if (lVar3 == 1) break;
LAB_14039af1d:
    if (lVar4 * 8 == lVar5) goto LAB_14039af43;
  }
LAB_14039af38:
  uVar7 = 1;
LAB_14039af43:
  FUN_1400011d8(uVar1,uVar2,8,8);
  return uVar7;
}


