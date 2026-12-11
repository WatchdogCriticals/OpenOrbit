// FUN_1403fe0b4 @ 1403fe0b4 size=1386

void FUN_1403fe0b4(undefined8 *param_1,byte param_2,undefined8 param_3,short *param_4,
                  ulonglong param_5)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  short *psVar4;
  undefined1 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 uVar8;
  short *psVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  longlong lVar13;
  longlong lVar14;
  bool bVar15;
  longlong local_48;
  longlong local_40;
  
  bVar15 = (param_2 & 1) == 0;
  if ((char)param_3 == '\x01') {
    if (param_5 == 0) {
      uVar5 = 0xff;
      lVar13 = 0x10;
      pcVar12 = "invalid filename";
      goto LAB_1403fe5e0;
    }
    if ((param_5 == 1) || (*param_4 != 0x2e2e)) {
LAB_1403fe106:
      if ((bVar15) && ((char)*param_4 == '.')) {
        pcVar12 = (char *)((longlong)param_4 + 1);
        uVar8 = 7;
        lVar13 = param_5 - 1;
        if (lVar13 == 0) goto LAB_1403fe3ec;
        if (*pcVar12 == '\\') goto LAB_1403fe3ef;
      }
      lVar13 = 0;
      uVar11 = 0;
      do {
        if ((*(char *)((longlong)param_4 + uVar11) == '\\') ||
           ((*(char *)((longlong)param_4 + uVar11) == '/' & param_2) != 0)) {
          if (uVar11 == 0) {
            uVar5 = 0xff;
            lVar13 = 0x10;
            pcVar12 = "invalid filename";
            goto LAB_1403fe5e0;
          }
          lVar13 = param_5 - uVar11;
          if (param_5 < uVar11) goto LAB_1403fe60a;
          pcVar12 = (char *)((longlong)param_4 + uVar11);
          uVar8 = 9;
          param_5 = uVar11;
          goto LAB_1403fe3ef;
        }
        uVar11 = uVar11 + 1;
      } while (param_5 != uVar11);
      pcVar12 = (char *)0x1;
      uVar8 = 9;
    }
    else {
      pcVar12 = (char *)(param_4 + 1);
      uVar8 = 8;
      lVar13 = param_5 - 2;
      if (lVar13 == 0) {
LAB_1403fe3ec:
        lVar13 = 0;
      }
      else if (((char)*(short *)pcVar12 != '/' || bVar15) && (char)*(short *)pcVar12 != '\\')
      goto LAB_1403fe106;
    }
LAB_1403fe3ef:
    if ((param_2 & 1) == 0) {
      lVar6 = -1;
      plVar7 = &local_48;
      if (lVar13 == 0) {
        lVar13 = 0;
      }
      else {
        lVar10 = 0;
        lVar14 = lVar13;
        do {
          if (*(char *)((longlong)pcVar12 + lVar10) != '\\') goto LAB_1403fe4d0;
          lVar14 = lVar14 + -1;
          lVar10 = lVar10 + 1;
        } while (lVar10 != lVar13);
        lVar14 = 0;
        lVar10 = lVar13;
LAB_1403fe4d0:
        if (lVar10 != 0) {
          local_48 = 0;
          plVar7 = &local_40;
          lVar6 = lVar10;
          pcVar12 = (char *)((longlong)pcVar12 + lVar10);
          lVar13 = lVar14;
        }
      }
      *plVar7 = lVar6;
      uVar5 = 0xff;
      if (local_48 == -2) goto LAB_1403fe5e0;
    }
    else if (lVar13 == 0) {
      lVar13 = 0;
    }
    else {
      lVar6 = 0;
      psVar4 = (short *)pcVar12;
      do {
        psVar9 = psVar4;
        cVar1 = (char)*psVar9;
        if ((cVar1 != '\\') && (cVar1 != '/')) {
          if (cVar1 == '.') {
            if (lVar13 + -1 == lVar6) break;
            if ((*(char *)((longlong)psVar9 + 1) == '/') ||
               (*(char *)((longlong)psVar9 + 1) == '\\')) goto LAB_1403fe448;
          }
          if (lVar6 != 0) {
            pcVar12 = (char *)psVar9;
          }
          lVar13 = lVar13 - lVar6;
          goto LAB_1403fe556;
        }
LAB_1403fe448:
        lVar6 = lVar6 + 1;
        psVar4 = (short *)((longlong)psVar9 + 1);
      } while (lVar13 != lVar6);
      pcVar12 = (char *)((longlong)psVar9 + 1);
      lVar13 = 0;
    }
LAB_1403fe556:
    param_1[3] = param_4;
    param_1[4] = param_5;
    uVar5 = uVar8;
    goto LAB_1403fe5e0;
  }
  if (param_5 == 0) {
    uVar5 = 0xff;
    lVar13 = 0x13;
    pcVar12 = "No parser succeeded";
    goto LAB_1403fe5e0;
  }
  cVar1 = (char)*param_4;
  if ((cVar1 == '/' & param_2) == 0 && cVar1 != '\\') {
    uVar11 = (ulonglong)param_2 << 8;
    if (cVar1 == '.') {
      pcVar12 = (char *)((longlong)param_4 + 1);
      uVar8 = 7;
      lVar6 = param_5 - 1;
      if (lVar6 == 0) {
LAB_1403fe599:
        lVar6 = 0;
      }
      else {
        cVar2 = *pcVar12;
        uVar11 = (ulonglong)CONCAT11(param_2,cVar2);
        if ((cVar2 != '\\') && ((param_2 & cVar2 == '/') == 0)) goto LAB_1403fe32e;
      }
      goto LAB_1403fe1b8;
    }
    if (param_5 != 1) {
LAB_1403fe32e:
      if (*param_4 == 0x2e2e) {
        pcVar12 = (char *)(param_4 + 1);
        uVar8 = 8;
        lVar6 = param_5 - 2;
        if (lVar6 == 0) goto LAB_1403fe599;
        cVar2 = (char)*(short *)pcVar12;
        uVar11 = CONCAT71((int7)(uVar11 >> 8),cVar2);
        if ((cVar2 == '\\') || (!bVar15 && cVar2 == '/')) goto LAB_1403fe1b8;
      }
      if ((cVar1 == '.') && (bVar15)) {
        lVar6 = param_5 - 1;
        pcVar12 = (char *)((longlong)param_4 + 1);
        uVar8 = 7;
        uVar11 = CONCAT71((int7)(uVar11 >> 8),*(char *)((longlong)param_4 + 1));
        if (*(char *)((longlong)param_4 + 1) == '\\') goto LAB_1403fe1b8;
      }
    }
    uVar11 = 0;
    do {
      if ((*(char *)((longlong)param_4 + uVar11) == '\\') ||
         ((*(char *)((longlong)param_4 + uVar11) == '/' & param_2) != 0)) {
        if (uVar11 == 0) {
          uVar5 = 0xff;
          lVar13 = 0x13;
          pcVar12 = "No parser succeeded";
          goto LAB_1403fe5e0;
        }
        lVar6 = param_5 - uVar11;
        if (param_5 < uVar11) {
LAB_1403fe60a:
          FUN_14046c060(uVar11,param_5,param_5,&PTR_s____cargo_registry_src_index_crat_14056bbb0);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        pcVar12 = (char *)((longlong)param_4 + uVar11);
        uVar8 = 9;
        goto LAB_1403fe1b8;
      }
      uVar11 = uVar11 + 1;
    } while (param_5 != uVar11);
    if ((param_2 & 1) == 0) {
      lVar10 = -1;
      plVar7 = &local_48;
      pcVar12 = (char *)0x1;
      uVar8 = 9;
      lVar13 = 0;
      goto LAB_1403fe5c6;
    }
    pcVar12 = (char *)0x1;
    lVar13 = 0;
    uVar8 = 9;
  }
  else {
    lVar6 = param_5 - 1;
    pcVar12 = (char *)((longlong)param_4 + 1);
    uVar8 = 6;
    uVar11 = CONCAT71((int7)((ulonglong)param_3 >> 8),cVar1 == '\\');
LAB_1403fe1b8:
    param_5 = uVar11;
    if ((param_2 & 1) == 0) {
      lVar10 = -1;
      plVar7 = &local_48;
      if (lVar6 == 0) {
        lVar13 = 0;
      }
      else {
        lVar14 = 0;
        lVar13 = lVar6;
        do {
          if (*(char *)((longlong)pcVar12 + lVar14) != '\\') goto LAB_1403fe503;
          lVar13 = lVar13 + -1;
          lVar14 = lVar14 + 1;
        } while (lVar14 != lVar6);
        lVar13 = 0;
        lVar14 = lVar6;
LAB_1403fe503:
        if (lVar14 == 0) {
          lVar13 = lVar6;
        }
        else {
          local_48 = 0;
          plVar7 = &local_40;
          lVar10 = lVar14;
          pcVar12 = (char *)((longlong)pcVar12 + lVar14);
        }
      }
LAB_1403fe5c6:
      *plVar7 = lVar10;
      uVar5 = 0xff;
      if (local_48 == -2) goto LAB_1403fe5e0;
    }
    else if (lVar6 == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = 0;
      lVar10 = 0;
      psVar4 = (short *)pcVar12;
      do {
        psVar9 = psVar4;
        cVar1 = (char)*psVar9;
        if ((cVar1 != '\\') && (cVar1 != '/')) {
          if (cVar1 == '.') {
            if (lVar6 + -1 == lVar10) break;
            if ((*(char *)((longlong)psVar9 + 1) == '/') ||
               (*(char *)((longlong)psVar9 + 1) == '\\')) goto LAB_1403fe21a;
          }
          if (lVar10 != 0) {
            pcVar12 = (char *)psVar9;
          }
          lVar13 = lVar6 - lVar10;
          goto LAB_1403fe5d6;
        }
LAB_1403fe21a:
        lVar10 = lVar10 + 1;
        psVar4 = (short *)((longlong)psVar9 + 1);
      } while (lVar6 != lVar10);
      pcVar12 = (char *)((longlong)psVar9 + 1);
    }
  }
LAB_1403fe5d6:
  uVar5 = uVar8;
  param_1[3] = param_4;
  param_1[4] = param_5;
LAB_1403fe5e0:
  *param_1 = pcVar12;
  param_1[1] = lVar13;
  *(undefined1 *)(param_1 + 2) = uVar5;
  return;
}


