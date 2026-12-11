// FUN_140402ab5 @ 140402ab5 size=591

uint FUN_140402ab5(short *param_1,ulonglong param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  char cVar11;
  ulonglong uVar12;
  short *psVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined *puVar17;
  
  uVar8 = 2;
  if (param_2 == 0) {
    return 2;
  }
  if (param_2 == 1) {
LAB_140402ad0:
    uVar12 = 0;
    while (param_2 != uVar12) {
      pcVar1 = (char *)((longlong)param_1 + uVar12);
      uVar12 = uVar12 + 1;
      if (9 < (byte)(*pcVar1 - 0x30U)) {
        return 2;
      }
    }
    cVar11 = (char)*param_1;
    lVar16 = 10;
    bVar6 = false;
    psVar13 = param_1;
    uVar12 = param_2;
  }
  else {
    if ((*param_1 == 0x7830) || (*param_1 == 0x5830)) {
      if (param_2 < 3) {
        uVar8 = 1;
      }
      else {
        cVar11 = (char)param_1[1];
        if (cVar11 < -0x40) {
          puVar17 = &DAT_140571b60;
          uVar14 = 2;
          goto LAB_140402cfa;
        }
        psVar13 = param_1 + 1;
        uVar12 = param_2 - 2;
        uVar15 = 2;
        do {
          if (param_2 == uVar15) {
            lVar16 = 0x10;
            bVar6 = true;
            goto LAB_140402bd5;
          }
          bVar3 = *(byte *)((longlong)param_1 + uVar15);
          bVar6 = (byte)(bVar3 - 0x30) < 10;
          if (0x40 < bVar3) {
            bVar6 = bVar3 < 0x47;
          }
          bVar5 = bVar3 < 0x67;
          if (bVar3 < 0x61) {
            bVar5 = bVar6;
          }
          uVar15 = uVar15 + 1;
        } while (bVar5);
      }
      return uVar8;
    }
    if ((char)*param_1 != '0') goto LAB_140402ad0;
    cVar11 = *(char *)((longlong)param_1 + 1);
    if (cVar11 < -0x40) {
      puVar17 = &DAT_140571b48;
      uVar14 = 1;
LAB_140402cfa:
      FUN_14046c1c0(param_1,param_2,uVar14,param_2,puVar17);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    psVar13 = (short *)((longlong)param_1 + 1);
    uVar12 = param_2 - 1;
    uVar15 = 1;
    while (param_2 != uVar15) {
      pbVar2 = (byte *)((longlong)param_1 + uVar15);
      uVar15 = uVar15 + 1;
      if ((*pbVar2 & 0xf8) != 0x30) {
        return 2;
      }
    }
    lVar16 = 8;
    bVar6 = false;
  }
LAB_140402bd5:
  if ((uVar12 != 1) || ((uVar8 = 0x101, cVar11 != '+' && (cVar11 != '-')))) {
    uVar15 = (ulonglong)(cVar11 == '+');
    if (uVar12 - uVar15 < 9) {
      if (uVar12 != uVar15) {
        lVar10 = 0;
        do {
          bVar3 = *(byte *)((longlong)psVar13 + lVar10 + uVar15);
          uVar8 = (bVar3 - 0x41 & 0xffffffdf) + 10;
          if (bVar3 < 0x3a) {
            uVar8 = bVar3 - 0x30;
          }
          if (!bVar6) {
            uVar8 = bVar3 - 0x30;
          }
          if ((uint)lVar16 <= uVar8) goto LAB_140402ca0;
          lVar10 = lVar10 + 1;
        } while (lVar10 != uVar12 + -uVar15);
      }
LAB_140402ca9:
      uVar8 = 0;
    }
    else {
      uVar9 = 0;
      lVar10 = 0;
      do {
        if (lVar10 == uVar12 + -uVar15) goto LAB_140402ca9;
        bVar3 = *(byte *)((longlong)psVar13 + lVar10 + uVar15);
        uVar8 = (bVar3 - 0x41 & 0xffffffdf) + 10;
        if (bVar3 < 0x3a) {
          uVar8 = bVar3 - 0x30;
        }
        if (!bVar6) {
          uVar8 = bVar3 - 0x30;
        }
        uVar7 = (uint)(uVar9 * lVar16);
        if ((int)(uVar9 * lVar16 >> 0x20) != 0) {
          uVar8 = 0x101;
          goto LAB_140402cad;
        }
        if ((uint)lVar16 <= uVar8) goto LAB_140402ca0;
        lVar10 = lVar10 + 1;
        uVar9 = (ulonglong)(uVar8 + uVar7);
      } while (!CARRY4(uVar8,uVar7));
      uVar8 = 0x201;
    }
  }
LAB_140402cad:
  return ~uVar8 & 1;
LAB_140402ca0:
  uVar8 = 0x101;
  goto LAB_140402cad;
}


