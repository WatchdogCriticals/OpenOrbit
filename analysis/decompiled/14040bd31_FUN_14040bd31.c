// FUN_14040bd31 @ 14040bd31 size=543

void FUN_14040bd31(undefined8 *param_1,longlong param_2,ulonglong param_3,byte param_4,char *param_5
                  ,ulonglong param_6)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  longlong lVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  char cVar13;
  bool bVar14;
  
  uVar12 = 0x8000000000000013;
  cVar4 = FUN_14040bf50(param_2,param_3,3);
  if (cVar4 == '\0') goto LAB_14040be64;
  cVar4 = FUN_14040bf50(param_5,param_6);
  if (cVar4 == '\0') {
    if (param_4 < 2) {
      uVar12 = 0x8000000000000015;
    }
    goto LAB_14040be64;
  }
  cVar4 = '\x02';
  if (1 < param_4) {
    cVar4 = param_4 - 2;
  }
  if (cVar4 == '\0') {
    uVar5 = 0;
LAB_14040be15:
    uVar7 = 0;
    if ((uVar5 < param_3) && ((param_4 != 0 && (*(char *)(param_2 + uVar5) == '*')))) {
      if (param_6 != 0) {
        uVar5 = uVar5 + 1;
        uVar7 = 1;
        do {
          if ((uVar7 < param_6) && (param_5[uVar7] == '.')) goto LAB_14040be78;
          bVar14 = uVar7 != param_6;
          uVar7 = uVar7 + 1;
        } while (bVar14);
      }
      goto LAB_14040be59;
    }
LAB_14040be78:
    uVar8 = (uVar7 + param_3) - uVar5;
    lVar10 = 0;
    lVar6 = param_3 - uVar5;
    if (param_3 < uVar5) {
      lVar6 = 0;
    }
    do {
      if ((lVar6 == lVar10) || (param_6 - uVar7 == lVar10)) goto LAB_14040be59;
      cVar1 = *(char *)(param_2 + uVar5 + lVar10);
      cVar13 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar13 = cVar1;
      }
      cVar2 = param_5[lVar10 + uVar7];
      cVar9 = cVar2 + ' ';
      if (0x19 < (byte)(cVar2 + 0xbfU)) {
        cVar9 = cVar2;
      }
      if (cVar13 != cVar9) goto LAB_14040be59;
      lVar10 = lVar10 + 1;
    } while (param_3 - uVar5 != lVar10);
    if (cVar1 == '.') goto LAB_14040be64;
    if (uVar8 != param_6) {
      if (cVar4 != '\x02') {
        if ((param_6 <= uVar8) || (param_5[uVar8] != '.')) goto LAB_14040be59;
        uVar8 = uVar8 + 1;
      }
      if (uVar8 != param_6) goto LAB_14040be59;
    }
LAB_14040befd:
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    if (cVar4 != '\x02') {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140572b28;
LAB_14040bf34:
      FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar11);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar5 = param_3 - param_6;
    if (param_3 < param_6 || uVar5 == 0) {
      uVar5 = 0;
      goto LAB_14040be15;
    }
    if (param_6 == 0) goto LAB_14040befd;
    if (*param_5 == '.') goto LAB_14040be15;
    uVar7 = ~param_6 + param_3;
    if (param_3 < uVar7) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140572b40;
      goto LAB_14040bf34;
    }
    if ((uVar7 < param_3) && (*(char *)(param_2 + uVar7) == '.')) goto LAB_14040be15;
LAB_14040be59:
    *(undefined1 *)(param_1 + 1) = 0;
  }
  uVar12 = 0xffffffffffffffff;
LAB_14040be64:
  *param_1 = uVar12;
  return;
}


