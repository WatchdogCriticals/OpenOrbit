// FUN_1402ea5cc @ 1402ea5cc size=376

void FUN_1402ea5cc(longlong *param_1,longlong *param_2,undefined1 *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  
  uVar4 = param_1[2];
  bVar3 = *(byte *)(*param_1 + 0x59);
  uVar8 = (ulonglong)bVar3;
  if (param_4 < uVar4 + uVar8 + 0xb) {
    FUN_14046c120("assertion failed: em.len() >= digest_len + 11",0x2d,
                  &PTR_s____cargo_registry_src_index_crat_14054e7b0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if (param_4 == 0) {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054e7c8;
    uVar7 = 0;
    param_4 = 0;
  }
  else {
    *param_3 = 0;
    if (param_4 == 1) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054e7e0;
      uVar7 = 1;
      param_4 = 1;
    }
    else {
      uVar1 = uVar4 + uVar8;
      lVar6 = param_4 - uVar1;
      param_3[1] = 1;
      if (lVar6 != 3) {
        uVar7 = 2;
        do {
          if (param_4 == uVar7) {
            ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054e858;
            goto LAB_1402ea714;
          }
          param_3[uVar7] = 0xff;
          lVar2 = (uVar1 - param_4) + uVar7;
          uVar7 = uVar7 + 1;
        } while (lVar2 != -2);
      }
      uVar7 = lVar6 - 1;
      if (uVar7 < param_4) {
        param_3[uVar7] = 0;
        if (param_4 < uVar1) {
          FUN_14046c060(lVar6,param_4,param_4,&PTR_s____cargo_registry_src_index_crat_14054e810);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        if (uVar1 < uVar4) {
          FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_14054e828);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        FUN_140469a10(param_3 + lVar6,param_1[1],uVar4);
        if (bVar3 != *(byte *)(*param_2 + 0x59)) {
          FUN_14046c450(uVar8,*(byte *)(*param_2 + 0x59),
                        &PTR_s____cargo_registry_src_index_crat_14054e840);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        FUN_140469a10(param_3 + lVar6 + uVar4,param_2 + 1,uVar8);
        return;
      }
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054e7f8;
    }
  }
LAB_1402ea714:
  FUN_14046c139(uVar7,param_4,ppuVar9);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


