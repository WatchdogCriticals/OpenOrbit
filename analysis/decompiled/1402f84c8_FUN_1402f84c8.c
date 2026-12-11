// FUN_1402f84c8 @ 1402f84c8 size=471

void FUN_1402f84c8(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined **ppuVar12;
  
  uVar8 = param_2[1];
  uVar9 = param_2[2];
  if ((uVar9 < uVar8) && (*(char *)(*param_2 + uVar9) == 'u')) {
    uVar9 = uVar9 + 1;
    param_2[2] = uVar9;
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (uVar8 <= uVar9) goto LAB_1402f8575;
  lVar11 = *param_2;
  bVar5 = *(char *)(lVar11 + uVar9) - 0x30;
  if (9 < bVar5) goto LAB_1402f8575;
  uVar9 = uVar9 + 1;
  param_2[2] = uVar9;
  if (bVar5 != 0) {
    uVar7 = (ulonglong)bVar5;
    do {
      if (uVar8 == uVar9) {
        uVar9 = uVar8;
        goto LAB_1402f8564;
      }
      bVar5 = *(char *)(lVar11 + uVar9) - 0x30;
      if (9 < bVar5) goto LAB_1402f854c;
      uVar9 = uVar9 + 1;
      param_2[2] = uVar9;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar7;
      uVar6 = SUB168(auVar2 * ZEXT816(10),0);
    } while ((SUB168(auVar2 * ZEXT816(10),8) == 0) &&
            (uVar7 = uVar6 + bVar5, !CARRY8(uVar6,(ulonglong)bVar5)));
    goto LAB_1402f8575;
  }
  uVar7 = 0;
LAB_1402f854c:
  if ((uVar9 < uVar8) && (*(char *)(lVar11 + uVar9) == '_')) {
    param_2[2] = uVar9 + 1;
    uVar9 = uVar9 + 1;
  }
LAB_1402f8564:
  uVar6 = uVar9 + uVar7;
  if ((CARRY8(uVar9,uVar7)) || (param_2[2] = uVar6, uVar8 < uVar6)) goto LAB_1402f8575;
  if ((uVar9 != uVar8) &&
     (((uVar9 != 0 && (*(char *)(lVar11 + uVar9) < -0x40)) ||
      ((uVar6 != uVar8 && (*(char *)(lVar11 + uVar6) < -0x40)))))) {
    ppuVar12 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f798;
    goto LAB_1402f8698;
  }
  lVar1 = lVar11 + uVar9;
  if (!bVar4) {
    *param_1 = lVar1;
    param_1[1] = uVar7;
    param_1[2] = 1;
    param_1[3] = 0;
    return;
  }
  lVar11 = lVar11 + uVar9;
  uVar6 = uVar7;
  do {
    uVar9 = uVar6;
    if (uVar9 == 0) {
      lVar10 = 1;
      uVar6 = 0;
      lVar11 = lVar1;
      goto LAB_1402f8652;
    }
    uVar6 = uVar9 - 1;
  } while (*(char *)(lVar11 + -1 + uVar9) != '_');
  lVar11 = lVar1;
  uVar8 = uVar7;
  if (uVar6 == 0) {
LAB_1402f8616:
    if (uVar9 < uVar7) {
      if (*(char *)(lVar1 + uVar9) < -0x40) {
LAB_1402f862c:
        ppuVar12 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f7c8;
        uVar6 = uVar7;
LAB_1402f8698:
        FUN_14046c1c0(lVar11,uVar8,uVar9,uVar6,ppuVar12);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar8 = uVar9;
    }
    else if (uVar9 != uVar7) goto LAB_1402f862c;
  }
  else {
    if (uVar6 < uVar7) {
      if (*(char *)(lVar1 + uVar6) < -0x40) goto LAB_1402f8683;
      goto LAB_1402f8616;
    }
    if (uVar6 != uVar7) {
LAB_1402f8683:
      ppuVar12 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f7b0;
      uVar9 = 0;
      goto LAB_1402f8698;
    }
    if (uVar9 != 0) goto LAB_1402f8616;
    uVar8 = 0;
  }
  uVar7 = uVar7 - uVar8;
  lVar11 = uVar8 + lVar1;
  lVar10 = lVar1;
LAB_1402f8652:
  if (uVar7 != 0) {
    *param_1 = lVar10;
    param_1[1] = uVar6;
    param_1[2] = lVar11;
    param_1[3] = uVar7;
    return;
  }
LAB_1402f8575:
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


