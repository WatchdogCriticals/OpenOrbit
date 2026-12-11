// FUN_1400394ba @ 1400394ba size=349

void FUN_1400394ba(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  
  if ((*(char *)(param_1 + 0x423) == '\0') && (*(longlong *)(param_1 + 0x400) != 0)) {
    while (*(longlong *)(param_1 + 0x410) != 0) {
      FUN_1400380e9();
    }
    uVar5 = *(ulonglong *)(param_1 + 0x408);
    if (uVar5 != 0) {
      if (3 < uVar5) {
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404c2380;
        uVar7 = 3;
        uVar4 = 0;
LAB_1400395ff:
        FUN_14046c060(uVar4,uVar5,uVar7,ppuVar9);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      pcVar2 = *(char **)(param_1 + 0x418);
      uVar7 = (uVar5 / 3) * 4;
      if (uVar5 % 3 != 0) {
        if (*pcVar2 == '\0') {
          uVar7 = uVar7 | (ulonglong)(uVar5 % 3 == 1) ^ 3;
        }
        else {
          uVar7 = uVar7 + 4;
        }
      }
      uVar4 = FUN_140006efb(pcVar2,param_1 + 0x420,uVar5,param_1,uVar7);
      if (*pcVar2 == '\x01') {
        uVar5 = uVar7 - uVar4;
        if (uVar7 < uVar4) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140546768;
          uVar5 = uVar7;
          goto LAB_1400395ff;
        }
        uVar6 = -(int)uVar4 & 3;
        if (uVar6 != 0) {
          cVar1 = pcVar2[0x143];
          uVar8 = 0;
          do {
            if (uVar5 == uVar8) {
              FUN_14046c139(uVar5,uVar5,&PTR_s____cargo_registry_src_index_crat_14048f3a8);
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            *(char *)(uVar4 + param_1 + uVar8) = cVar1;
            uVar8 = uVar8 + 1;
          } while (uVar6 != uVar8);
        }
      }
      *(ulonglong *)(param_1 + 0x410) = uVar7;
      while (uVar7 != 0) {
        FUN_1400380e9(param_1,uVar7);
        uVar7 = *(ulonglong *)(param_1 + 0x410);
      }
      *(undefined8 *)(param_1 + 0x408) = 0;
    }
  }
  return;
}


