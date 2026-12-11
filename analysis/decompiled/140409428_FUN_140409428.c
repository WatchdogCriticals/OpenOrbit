// FUN_140409428 @ 140409428 size=194

void FUN_140409428(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  
  uVar6 = param_3;
  do {
    uVar4 = param_2;
    lVar2 = FUN_140017c10(0x2f,param_2,uVar6);
    if (lVar2 != 1) break;
    if (*(char *)(param_2 + uVar4) == '/') {
      if (uVar4 != 0) {
        uVar6 = uVar4;
        if (uVar4 < param_3) goto LAB_140409476;
        if (uVar4 == param_3) goto LAB_140409485;
        ppuVar7 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ec0;
        uVar5 = 0;
        goto LAB_1404094e3;
      }
      break;
    }
    uVar6 = uVar4;
  } while (uVar4 <= param_3);
  uVar6 = 0;
LAB_140409476:
  uVar4 = param_3 - uVar6;
  if (uVar4 == 0) {
LAB_140409485:
    uVar4 = 0;
    uVar3 = 1;
    uVar6 = param_3;
  }
  else {
    uVar3 = param_2 + uVar6;
    if ((1 < uVar4) && (*(char *)(uVar3 + 1) < -0x40)) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140571be0;
      uVar5 = 1;
      param_2 = uVar3;
      param_3 = uVar4;
LAB_1404094e3:
      FUN_14046c1c0(param_2,param_3,uVar5,uVar4,ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar4 = uVar4 - 1;
    uVar3 = uVar3 + 1;
  }
  *param_1 = param_2;
  param_1[1] = uVar6;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  return;
}


