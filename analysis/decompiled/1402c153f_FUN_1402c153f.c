// FUN_1402c153f @ 1402c153f size=468

longlong * FUN_1402c153f(longlong *param_1,int *param_2,undefined8 *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong unaff_R12;
  undefined **ppuVar11;
  longlong local_158;
  undefined8 *local_150;
  longlong local_148;
  longlong local_140 [9];
  undefined8 local_f8 [14];
  longlong local_88 [9];
  
  piVar6 = param_2;
  uVar3 = FUN_1403646e0();
  uVar5 = SUB84(piVar6,0);
  ppuVar11 = &PTR_s____cargo_registry_src_index_crat_14056aca0;
  uVar3 = FUN_14037cae0(uVar3);
  if (*param_2 == 2) {
    FUN_1403f7894(local_f8,uVar3,uVar5,&PTR_s____cargo_registry_src_index_crat_14054c0d0,ppuVar11);
    if (*param_2 != 2) {
      FUN_14003aa23(param_2);
    }
    puVar8 = local_f8;
    piVar6 = param_2;
    for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
      *(undefined8 *)piVar6 = *puVar8;
      puVar8 = puVar8 + 1;
      piVar6 = piVar6 + 2;
    }
    if (*param_2 == 2) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054c0e8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  cVar2 = FUN_1403f9019(param_2,*param_3);
  if (cVar2 == '\0') {
    local_f8[0]._0_2_ = 4;
    param_3 = (undefined8 *)FUN_1402afba3();
    goto LAB_1402c1619;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x20);
  (**(code **)(*(longlong *)(param_2 + 0x22) + 0x18))(&local_158,uVar3,param_3);
  uVar5 = (undefined4)uVar3;
  if (local_158 == 3) {
    *param_1 = 3;
    return param_1;
  }
  iVar7 = (int)local_158;
  if (iVar7 == -3) {
LAB_1402c167f:
  }
  else {
    unaff_R12 = local_148;
    if (iVar7 == -2) {
      local_f8[0]._0_2_ = 4;
      param_3 = (undefined8 *)FUN_1402afb19(local_f8,local_150,local_148);
      uVar5 = SUB84(local_150,0);
      goto LAB_1402c167f;
    }
    plVar9 = local_140;
    plVar10 = local_88;
    for (lVar4 = 9; param_3 = local_150, lVar4 != 0; lVar4 = lVar4 + -1) {
      *plVar10 = *plVar9;
      plVar9 = plVar9 + 1;
      plVar10 = plVar10 + 1;
    }
  }
  if (*param_2 != 2) {
    uVar3 = FUN_1403646e0();
    uVar3 = FUN_14037cae0(uVar3);
    FUN_1403f78f6(param_2,uVar3,uVar5);
  }
  if (iVar7 == -3) {
    *param_1 = -3;
    return param_1;
  }
  if (iVar7 != -2) {
    *param_1 = local_158;
    param_1[1] = (longlong)param_3;
    param_1[2] = unaff_R12;
    plVar9 = local_88;
    plVar10 = param_1 + 3;
    for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
      *plVar10 = *plVar9;
      plVar9 = plVar9 + 1;
      plVar10 = plVar10 + 1;
    }
    return param_1;
  }
LAB_1402c1619:
  lVar4 = FUN_14003a11a(param_3);
  *param_1 = -2;
  param_1[1] = lVar4;
  param_1[2] = (longlong)&PTR_FUN_140548ee8;
  return param_1;
}


