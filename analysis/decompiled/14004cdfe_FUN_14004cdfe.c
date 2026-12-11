// FUN_14004cdfe @ 14004cdfe size=577

void FUN_14004cdfe(ulonglong *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
                  ulonglong *param_5,longlong param_6)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  
  if ((longlong)param_3 < 0) {
    uVar6 = 0;
LAB_14004ce16:
    FUN_14046a627(uVar6,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_3 == 0) {
    uVar2 = 1;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,param_3);
    if (uVar2 == 0) {
      uVar6 = 1;
      goto LAB_14004ce16;
    }
    FUN_140469a10(uVar2,param_2,param_3);
    uVar3 = param_3;
  }
  if (param_4 != 0) {
    if (param_4 < param_3) {
      if (*(char *)(uVar2 + param_4) < -0x40) goto LAB_14004ce6c;
    }
    else if (param_4 != param_3) {
LAB_14004ce6c:
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404dfdf0;
      uVar4 = 0;
LAB_14004d01c:
      FUN_14046c1c0(uVar2,param_3,uVar4,param_4,ppuVar8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar4 = 0;
    do {
      *(byte *)(uVar2 + uVar4) =
           ((byte)(*(byte *)(uVar2 + uVar4) + 0xbf) < 0x1a) << 5 | *(byte *)(uVar2 + uVar4);
      uVar4 = uVar4 + 1;
    } while (param_4 != uVar4);
  }
  if (param_6 != 0) {
    puVar5 = param_5 + param_6 * 4;
    do {
      uVar4 = *param_5;
      param_4 = param_5[1];
      if (((param_4 < uVar4) || (param_3 < param_4)) ||
         ((uVar4 != param_3 &&
          (((uVar4 != 0 && (*(char *)(uVar2 + uVar4) < -0x40)) ||
           ((param_4 != param_3 && (*(char *)(uVar2 + param_4) < -0x40)))))))) {
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404dfe08;
        goto LAB_14004d01c;
      }
      if (param_4 != uVar4) {
        uVar7 = uVar4;
        do {
          *(byte *)(uVar2 + uVar7) =
               ((byte)(*(byte *)(uVar2 + uVar7) + 0xbf) < 0x1a) << 5 | *(byte *)(uVar2 + uVar7);
          uVar7 = uVar7 + 1;
        } while (param_4 != uVar7);
      }
      if ((uVar4 != param_3) &&
         (((uVar4 != 0 && (*(char *)(uVar2 + uVar4) < -0x40)) ||
          ((param_4 != param_3 && (*(char *)(uVar2 + param_4) < -0x40)))))) {
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404dfe20;
        goto LAB_14004d01c;
      }
      if ((param_4 - uVar4 == 7) &&
         (*(int *)(uVar2 + 3 + uVar4) == 0x74657372 && *(int *)(uVar2 + uVar4) == 0x72616863)) {
        uVar4 = param_5[2];
        param_4 = param_5[3];
        if (((param_4 < uVar4) || (param_3 < param_4)) ||
           ((uVar4 != param_3 &&
            (((uVar4 != 0 && (*(char *)(uVar2 + uVar4) < -0x40)) ||
             ((param_4 != param_3 && (*(char *)(uVar2 + param_4) < -0x40)))))))) {
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404dfe38;
          goto LAB_14004d01c;
        }
        for (; param_4 != uVar4; uVar4 = uVar4 + 1) {
          *(byte *)(uVar2 + uVar4) =
               ((byte)(*(byte *)(uVar2 + uVar4) + 0xbf) < 0x1a) << 5 | *(byte *)(uVar2 + uVar4);
        }
      }
      param_5 = param_5 + 4;
    } while (param_5 != puVar5);
  }
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[2] = param_3;
  return;
}


