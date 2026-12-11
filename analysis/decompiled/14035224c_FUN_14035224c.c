// FUN_14035224c @ 14035224c size=346

void FUN_14035224c(undefined8 *param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined **ppuVar7;
  
  do {
    uVar1 = param_2[2];
    FUN_14034faa2(param_2);
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    if (uVar3 == uVar2) {
LAB_140352351:
      FUN_14047d815(param_1,param_2);
      return;
    }
    if (uVar2 <= uVar3) {
      FUN_14046c139(uVar3,uVar2,&PTR_s____cargo_registry_src_index_crat_140557da8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar6 = *param_2;
    if (*(char *)(lVar6 + uVar3) != '\\') {
      if (*(char *)(lVar6 + uVar3) != '\"') {
        param_2[2] = uVar3 + 1;
        goto LAB_140352351;
      }
      if (*(longlong *)(param_3 + 0x10) == 0) {
        if (uVar1 <= uVar3) {
          param_2[2] = uVar3 + 1;
          param_1[2] = uVar3 - uVar1;
          param_1[1] = lVar6 + uVar1;
          *param_1 = 0;
          return;
        }
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140557dd8;
      }
      else {
        if (uVar1 <= uVar3) {
          FUN_140352905(param_3,lVar6 + uVar1,lVar6 + uVar3);
          param_2[2] = uVar3 + 1;
          uVar5 = *(undefined8 *)(param_3 + 0x10);
          param_1[1] = *(undefined8 *)(param_3 + 8);
          param_1[2] = uVar5;
          *param_1 = 1;
          return;
        }
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140557dc0;
      }
LAB_140352370:
      FUN_14046c060(uVar1,uVar3,uVar2,ppuVar7);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (uVar3 < uVar1) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140557df0;
      goto LAB_140352370;
    }
    FUN_140352905(param_3,lVar6 + uVar1,lVar6 + uVar3);
    param_2[2] = uVar3 + 1;
    lVar6 = FUN_140352965(param_2,param_3);
    if (lVar6 != 0) {
      param_1[1] = lVar6;
      *param_1 = 2;
      return;
    }
  } while( true );
}


