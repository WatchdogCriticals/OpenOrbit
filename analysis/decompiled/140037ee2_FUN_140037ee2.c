// FUN_140037ee2 @ 140037ee2 size=519

undefined ** FUN_140037ee2(longlong param_1,undefined1 *param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  if (param_3 != 0) {
    lVar1 = param_1 + 0x420;
    do {
      if (*(longlong *)(param_1 + 0x400) == 0) {
        FUN_14046bfb0("Cannot write more after calling finish()",0x51,
                      &PTR_s____cargo_registry_src_index_crat_1404c2668);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (*(longlong *)(param_1 + 0x410) != 0) {
        FUN_1400380e9(param_1);
        goto LAB_140038072;
      }
      uVar8 = *(ulonglong *)(param_1 + 0x408);
      if (uVar8 == 0) {
        if (2 < param_3) {
          uVar4 = 0x300;
          uVar7 = 0;
          lVar9 = 0;
          uVar8 = param_3;
          puVar5 = param_2;
          goto LAB_140038003;
        }
        FUN_140469a10(lVar1,param_2,param_3);
        uVar7 = param_3;
        uVar8 = param_3;
LAB_140037fe9:
        *(ulonglong *)(param_1 + 0x408) = uVar7;
      }
      else {
        if (uVar8 + param_3 < 3) {
          if (2 < uVar8) {
            FUN_14046c139(uVar8,3,&PTR_s____cargo_registry_src_index_crat_1404c2680);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *(undefined1 *)(lVar1 + uVar8) = *param_2;
          uVar7 = uVar8 + 1;
          uVar8 = 1;
          goto LAB_140037fe9;
        }
        uVar7 = 3 - uVar8;
        if (3 < uVar8) {
          ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404c2698;
          uVar7 = 3;
          param_3 = 3;
          goto LAB_1400380cf;
        }
        if (param_3 < uVar7) {
          ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404c26b0;
          uVar8 = 0;
          goto LAB_1400380cf;
        }
        FUN_140469a10(uVar8 + lVar1,param_2,uVar7);
        FUN_140006efb(*(undefined8 *)(param_1 + 0x418),lVar1,3,param_1,0x400);
        *(undefined8 *)(param_1 + 0x408) = 0;
        lVar9 = 4;
        uVar4 = 0x2fd;
        uVar8 = param_3 - uVar7;
        puVar5 = param_2 + uVar7;
LAB_140038003:
        uVar8 = (uVar8 / 3) * 3;
        if (uVar4 <= uVar8) {
          uVar8 = uVar4;
        }
        lVar3 = FUN_140006efb(*(undefined8 *)(param_1 + 0x418),puVar5,uVar8,param_1 + lVar9,
                              0x400 - lVar9);
        FUN_1400380e9(param_1,lVar9 + lVar3);
        uVar8 = uVar7 + uVar8;
        if (uVar8 == 0) {
LAB_140038072:
          return &PTR_s_failed_to_write_whole_buffer_1405780e8;
        }
      }
      if (param_3 < uVar8) {
        ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578100;
        uVar7 = param_3;
LAB_1400380cf:
        FUN_14046c060(uVar8,uVar7,param_3,ppuVar6);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      param_2 = param_2 + uVar8;
      param_3 = param_3 - uVar8;
    } while (param_3 != 0);
  }
  return (undefined **)0x0;
}


