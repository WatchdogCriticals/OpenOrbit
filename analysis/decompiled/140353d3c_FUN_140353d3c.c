// FUN_140353d3c @ 140353d3c size=431

void FUN_140353d3c(undefined8 *param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  longlong local_40;
  longlong local_38;
  
  do {
    uVar1 = param_2[2];
    FUN_14034faa2(param_2);
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    if (uVar3 == uVar2) {
      local_40 = 4;
LAB_140353ea1:
      FUN_14047d815(param_1,param_2);
      return;
    }
    if (uVar2 <= uVar3) {
      FUN_14046c139(uVar3,uVar2,&PTR_s____cargo_registry_src_index_crat_140557da8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar5 = *param_2;
    if (*(char *)(lVar5 + uVar3) != '\\') {
      if (*(char *)(lVar5 + uVar3) != '\"') {
        param_2[2] = uVar3 + 1;
        local_40 = 0x10;
        goto LAB_140353ea1;
      }
      if (*(longlong *)(param_3 + 0x10) == 0) {
        if (uVar3 < uVar1) {
          ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140557dd8;
          goto LAB_140353eb5;
        }
        param_2[2] = uVar3 + 1;
        FUN_1403531c2(&local_40,param_2,lVar5 + uVar1,uVar3 - uVar1);
        if (local_40 != 0) {
          param_1[2] = local_38;
          uVar6 = 0;
          goto LAB_140353e6d;
        }
      }
      else {
        if (uVar3 < uVar1) {
          ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140557dc0;
LAB_140353eb5:
          FUN_14046c060(uVar1,uVar3,uVar2,ppuVar7);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        FUN_140352905(param_3,lVar5 + uVar1,lVar5 + uVar3);
        param_2[2] = uVar3 + 1;
        FUN_1403531c2(&local_40,param_2,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10)
                     );
        if (local_40 != 0) {
          param_1[2] = local_38;
          uVar6 = 1;
          goto LAB_140353e6d;
        }
      }
      uVar6 = 2;
      local_40 = local_38;
LAB_140353e6d:
      param_1[1] = local_40;
      *param_1 = uVar6;
      return;
    }
    if (uVar3 < uVar1) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140557df0;
      goto LAB_140353eb5;
    }
    FUN_140352905(param_3,lVar5 + uVar1,lVar5 + uVar3);
    param_2[2] = uVar3 + 1;
    lVar5 = FUN_140352965(param_2,param_3);
    if (lVar5 != 0) {
      param_1[1] = lVar5;
      *param_1 = 2;
      return;
    }
  } while( true );
}


