// FUN_140403017 @ 140403017 size=826

void FUN_140403017(undefined1 *param_1,char *param_2,ulonglong param_3)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  short sVar9;
  uint uVar10;
  longlong lVar11;
  undefined *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ushort auStack_58 [16];
  
  auStack_58[8] = 0;
  auStack_58[9] = 0;
  auStack_58[10] = 0;
  auStack_58[0xb] = 0;
  auStack_58[0xc] = 0;
  auStack_58[0xd] = 0;
  auStack_58[0xe] = 0;
  auStack_58[0xf] = 0;
  if (1 < param_3) {
    if (*param_2 == ':') {
      if (param_2[1] != ':') goto LAB_140403033;
      uVar8 = 2;
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
      uVar8 = 0;
    }
    uVar14 = 1;
    uVar16 = uVar15;
    if (param_3 <= uVar8) goto LAB_14040322f;
    do {
      uVar13 = 8;
      if (8 < uVar15) {
        uVar13 = uVar15;
      }
      while( true ) {
        if (uVar15 == 8) goto LAB_140403033;
        if (param_2[uVar8] == ':') break;
        uVar17 = uVar8 + 4;
        if (param_3 < uVar8 + 4) {
          uVar17 = param_3;
        }
        uVar10 = 0;
        uVar5 = uVar8;
        if (uVar8 < uVar17) {
          do {
            bVar6 = param_2[uVar5];
            uVar7 = bVar6 - 0x30;
            if (0x39 < bVar6) {
              uVar7 = (bVar6 - 0x41 & 0xffffffdf) + 10;
            }
            if (0xf < uVar7) goto LAB_1404030de;
            uVar10 = uVar10 << 4 | uVar7;
            uVar5 = uVar5 + 1;
          } while (uVar17 != uVar5);
          uVar5 = uVar17;
        }
LAB_1404030de:
        if (uVar5 < param_3) {
          if (param_2[uVar5] != ':') {
            if ((param_2[uVar5] != '.') || (param_3 <= uVar8 || (6 < uVar15 || uVar5 == uVar8)))
            goto LAB_140403033;
            uVar7 = 0;
            goto LAB_140403172;
          }
          uVar5 = uVar5 + 1;
          if (uVar5 == param_3) goto LAB_140403033;
        }
        if (uVar15 == uVar13) {
          puVar12 = &DAT_140571ae0;
          uVar15 = uVar13;
          goto LAB_140403339;
        }
        auStack_58[uVar15 + 8] = (ushort)uVar10;
        uVar15 = uVar15 + 1;
        uVar8 = uVar5;
        if (param_3 <= uVar5) goto LAB_14040322f;
      }
      if (uVar16 != 0) goto LAB_140403033;
      uVar8 = uVar8 + 1;
      uVar15 = uVar15 + 1;
      uVar16 = 1;
      uVar14 = uVar15;
    } while (uVar8 < param_3);
LAB_140403235:
    if (uVar15 != uVar14) {
      lVar11 = 0;
      do {
        if (7 < lVar11 + 7U) {
          puVar12 = &DAT_140571af8;
          uVar15 = 0xffffffffffffffff;
          goto LAB_140403339;
        }
        uVar8 = (uVar15 - 1) + lVar11;
        if (7 < uVar8) {
          puVar12 = &DAT_140571af8;
          uVar15 = uVar8;
LAB_140403339:
          FUN_14046c139(uVar15,8,puVar12);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar1 = auStack_58[lVar11 + 0xf];
        auStack_58[lVar11 + 0xf] = auStack_58[uVar15 + lVar11 + 7];
        auStack_58[uVar15 + lVar11 + 7] = uVar1;
        lVar11 = lVar11 + -1;
      } while (uVar14 - uVar15 != lVar11);
    }
LAB_140403291:
    *(ushort *)(param_1 + 1) = auStack_58[8] << 8 | auStack_58[8] >> 8;
    *(ushort *)(param_1 + 3) = auStack_58[9] << 8 | auStack_58[9] >> 8;
    *(ushort *)(param_1 + 5) = auStack_58[10] << 8 | auStack_58[10] >> 8;
    *(ushort *)(param_1 + 7) = auStack_58[0xb] << 8 | auStack_58[0xb] >> 8;
    *(ushort *)(param_1 + 9) = auStack_58[0xc] << 8 | auStack_58[0xc] >> 8;
    *(ushort *)(param_1 + 0xb) = auStack_58[0xd] << 8 | auStack_58[0xd] >> 8;
    *(ushort *)(param_1 + 0xd) = auStack_58[0xe] << 8 | auStack_58[0xe] >> 8;
    *(ushort *)(param_1 + 0xf) = auStack_58[0xf] << 8 | auStack_58[0xf] >> 8;
    uVar4 = 0;
    goto LAB_140403039;
  }
  goto LAB_140403033;
  while( true ) {
    auStack_58[uVar15 + 8] = sVar9 + auStack_58[uVar15 + 8] * 0x100;
    uVar10 = uVar7 + 1;
    uVar15 = uVar15 + ((uVar7 & 0xfffffffd) == 1);
    uVar7 = uVar10;
    if (param_3 <= uVar8) break;
LAB_140403172:
    if (0 < (int)uVar7) {
      if ((3 < uVar7) || (param_2[uVar8] != '.')) goto LAB_140403033;
      uVar8 = uVar8 + 1;
    }
    if (param_3 <= uVar8) goto LAB_140403033;
    bVar3 = false;
    do {
      sVar9 = (short)uVar10;
      bVar6 = param_2[uVar8] - 0x30;
      if (9 < bVar6) {
        if (bVar3) goto LAB_1404031ed;
        goto LAB_140403033;
      }
      if (bVar3) {
        if ((sVar9 == 0) || (uVar10 = (uint)bVar6 + uVar10 * 10, 0xff < (uVar10 & 0xffff)))
        goto LAB_140403033;
      }
      else {
        uVar10 = (uint)bVar6;
      }
      sVar9 = (short)uVar10;
      uVar8 = uVar8 + 1;
      bVar3 = true;
    } while (param_3 != uVar8);
    uVar8 = param_3;
LAB_1404031ed:
    if (7 < uVar15) {
      puVar12 = &DAT_140571b10;
      goto LAB_140403339;
    }
  }
  if (uVar10 == 4) {
LAB_14040322f:
    if (uVar16 == 1) goto LAB_140403235;
    if (uVar15 == 8) goto LAB_140403291;
  }
LAB_140403033:
  param_1[1] = 4;
  uVar4 = 1;
LAB_140403039:
  *param_1 = uVar4;
  return;
}


