// FUN_14031d83e @ 14031d83e size=281

void FUN_14031d83e(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4,
                  longlong param_5)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  
  lVar2 = *(longlong *)(param_2 + 0x358);
  if (lVar2 == 0) {
    *(undefined2 *)((longlong)param_1 + 0x12) = 0xffff;
    *(undefined8 *)(param_2 + 0x358) = 0;
LAB_14031d8d6:
    bVar9 = true;
    goto LAB_14031d8d8;
  }
  piVar3 = *(int **)(param_2 + 0x350);
  if (*piVar3 == 1) {
    uVar4 = *(ulonglong *)(piVar3 + 4);
    uVar5 = *(ulonglong *)(piVar3 + 6);
    lVar8 = 0;
    if (uVar4 <= uVar5) {
      lVar8 = uVar5 - uVar4;
    }
    if (*(longlong *)(piVar3 + 2) + 4 != lVar8) goto LAB_14031d8a0;
    if (lVar2 == 1) {
      lVar8 = *(longlong *)(param_2 + 0x360);
      *(undefined8 *)(param_2 + 0x360) = 0;
    }
    else {
      lVar8 = 0;
    }
    if ((uVar5 < uVar4) || (param_4 < uVar5)) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140552408);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    iVar1 = piVar3[8];
    *(longlong *)(param_5 + 8) = *(longlong *)(param_5 + 8) + lVar8;
    *param_1 = param_3 + uVar4;
    param_1[1] = uVar5 - uVar4;
    *(undefined1 *)(param_1 + 2) = 2;
    *(int *)((longlong)param_1 + 0x12) = iVar1;
    *(undefined8 *)(param_2 + 0x358) = 0;
    lVar8 = lVar2 + -1;
    if (lVar8 == 0) goto LAB_14031d8d6;
    FUN_140469a10(piVar3,piVar3 + 10,lVar8 * 0x28);
    lVar7 = 1;
  }
  else {
LAB_14031d8a0:
    *(undefined2 *)((longlong)param_1 + 0x12) = 0xffff;
    *(undefined8 *)(param_2 + 0x358) = 0;
    lVar7 = 0;
    lVar8 = lVar2;
  }
  *(longlong *)(param_2 + 0x358) = lVar8;
  bVar9 = lVar2 == lVar7;
LAB_14031d8d8:
  *(bool *)(param_2 + 0x335) = bVar9;
  return;
}


