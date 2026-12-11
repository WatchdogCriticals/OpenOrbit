// FUN_14038986f @ 14038986f size=405

void FUN_14038986f(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  undefined8 uVar11;
  int *piVar12;
  longlong unaff_RDI;
  int *piVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong local_b0;
  int local_a4 [27];
  
  piVar2 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  if (0x89d89d89d89d89d0 < (ulonglong)((longlong)piVar3 - (longlong)piVar2)) {
    uVar11 = 0;
LAB_14038989f:
    FUN_14046a627(uVar11,unaff_RDI);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if (piVar3 == piVar2) {
    lVar8 = 8;
    lVar15 = 0;
  }
  else {
    uVar14 = (ulonglong)((longlong)piVar3 - (longlong)piVar2) >> 4;
    unaff_RDI = uVar14 * -0x6db6db6db6db6da8;
    lVar8 = FUN_140361f10(0,unaff_RDI);
    if (lVar8 == 0) {
      uVar11 = 8;
      goto LAB_14038989f;
    }
    lVar15 = uVar14 * 0x6db6db6db6db6db7;
  }
  lVar4 = param_2[2];
  lVar5 = param_2[3];
  lVar6 = param_2[4];
  if (piVar3 == piVar2) {
    local_b0 = 0;
  }
  else {
    piVar9 = (int *)(lVar8 + 4);
    local_b0 = 0;
    do {
      iVar1 = *piVar2;
      if (iVar1 == -2) break;
      piVar13 = local_a4;
      piVar12 = piVar2;
      for (lVar10 = 0x1b; piVar12 = piVar12 + 1, lVar10 != 0; lVar10 = lVar10 + -1) {
        *piVar13 = *piVar12;
        piVar13 = piVar13 + 1;
      }
      if (iVar1 == -1) {
        FUN_14046bfb0("Found an incomplete pending message when collecting messages. This indicates a bug in tao."
                      ,0xb5,&PTR_s____cargo_registry_src_index_crat_14055d040);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      piVar9[-1] = iVar1;
      piVar12 = local_a4;
      piVar13 = piVar9;
      for (lVar10 = 0x19; lVar10 != 0; lVar10 = lVar10 + -1) {
        *piVar13 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
      local_b0 = local_b0 + 1;
      piVar9 = piVar9 + 0x1a;
      piVar12 = piVar2 + 0x1c;
      piVar2 = piVar2 + 0x1c;
    } while (piVar12 != piVar3);
  }
  if (lVar6 != 0) {
    lVar10 = *(longlong *)(lVar4 + 0x10);
    if (lVar5 != lVar10) {
      FUN_140469a10(lVar10 * 0x70 + *(longlong *)(lVar4 + 8),lVar5 * 0x70 + *(longlong *)(lVar4 + 8)
                    ,lVar6 * 0x70);
    }
    *(longlong *)(lVar4 + 0x10) = lVar10 + lVar6;
  }
  param_1[2] = local_b0;
  *param_1 = lVar15;
  param_1[1] = lVar8;
  return;
}


