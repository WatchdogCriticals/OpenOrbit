// FUN_14032ebb8 @ 14032ebb8 size=695

void FUN_14032ebb8(ulonglong *param_1,longlong *param_2)

{
  char cVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong unaff_RBX;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  bool bVar16;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong *local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  
  local_60 = (longlong *)param_2[7];
  plVar8 = (longlong *)param_2[6];
  uVar3 = (longlong)local_60 - (longlong)plVar8;
  uVar10 = (uVar3 >> 3) * -0x5555555555555555;
  lVar11 = *param_2;
  cVar1 = (char)param_2[3];
  if (lVar11 == 1) {
    if (cVar1 == '\0') {
      uVar13 = (ulonglong)(param_2[1] != 0);
      if (uVar10 < (param_2[1] != 0)) {
        uVar13 = uVar10;
      }
    }
    else {
LAB_14032ec4c:
      uVar13 = uVar10;
      if (0x3ffffffffffffff0 < uVar3) {
        uVar5 = 0;
        goto LAB_14032ec60;
      }
    }
    unaff_RBX = uVar13 * 0x30;
    if (unaff_RBX == 0) {
      uStack_98 = 8;
      uVar13 = 0;
    }
    else {
      uStack_98 = FUN_140361f10(0);
      if (uStack_98 == 0) {
        uVar5 = 8;
LAB_14032ec60:
        FUN_14046a627(uVar5,unaff_RBX);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    local_a0 = uVar13;
    if ((char)lVar11 == '\0') goto LAB_14032ecb5;
    if (cVar1 == '\0') {
      uVar3 = (ulonglong)(param_2[1] != 0);
      if (uVar10 < (param_2[1] != 0)) {
        uVar3 = uVar10;
      }
    }
    else {
      uVar3 = uVar10;
    }
  }
  else {
    if (cVar1 != '\0') goto LAB_14032ec4c;
    local_a0 = 0;
    uStack_98 = 8;
LAB_14032ecb5:
    uVar3 = 0;
    if (cVar1 != '\0') {
      uVar3 = uVar10;
    }
  }
  local_90 = 0;
  if (local_a0 < uVar3) {
    FUN_14046c962(&local_a0,0,uVar3,8,0x30);
  }
  lVar6 = param_2[1];
  local_78 = param_2[2];
  local_68 = param_2[4];
  local_70 = param_2[5];
  if ((char)lVar11 == '\0') {
    if (cVar1 == '\0') goto LAB_14032ee00;
  }
  else if ((cVar1 == '\0') && ((lVar6 != 0) <= uVar10)) {
    uVar10 = (ulonglong)(lVar6 != 0);
  }
  if (uVar10 != 0) {
    plVar9 = (longlong *)(local_90 * 0x30 + uStack_98 + 0x28);
    lVar14 = 0;
    local_88 = local_90;
    local_80 = param_1;
    do {
      plVar12 = plVar8 + 3;
      if (plVar8 == local_60) {
        plVar12 = plVar8;
      }
      if (lVar11 == 1) {
        lVar11 = 1;
        bVar16 = lVar6 == 0;
        lVar4 = 0;
        lVar7 = lVar6;
        lVar6 = 0;
        lVar15 = local_78;
        if (bVar16) goto LAB_14032ed68;
      }
      else {
        lVar4 = lVar6;
LAB_14032ed68:
        lVar11 = 0;
        lVar7 = local_68;
        lVar6 = lVar4;
        lVar15 = local_70;
      }
      if (*plVar8 == -1) {
        local_58 = 0xffffffffffffffff;
        uStack_50 = plVar8[1];
        local_48 = plVar8[2];
      }
      else {
        FUN_1403de402(&local_58);
      }
      plVar9[-3] = local_48;
      *(undefined4 *)(plVar9 + -5) = (undefined4)local_58;
      *(undefined4 *)((longlong)plVar9 + -0x24) = local_58._4_4_;
      *(undefined4 *)(plVar9 + -4) = (undefined4)uStack_50;
      *(undefined4 *)((longlong)plVar9 + -0x1c) = uStack_50._4_4_;
      plVar9[-2] = -1 - (ulonglong)(lVar7 == 0);
      plVar9[-1] = lVar7;
      *plVar9 = lVar15;
      lVar14 = lVar14 + -1;
      plVar9 = plVar9 + 6;
      plVar8 = plVar12;
    } while (-uVar10 != lVar14);
    local_90 = local_88 - lVar14;
    param_1 = local_80;
  }
LAB_14032ee00:
  param_1[2] = local_90;
  *param_1 = local_a0;
  param_1[1] = uStack_98;
  return;
}


