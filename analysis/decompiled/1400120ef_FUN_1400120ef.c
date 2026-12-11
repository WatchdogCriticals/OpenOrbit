// FUN_1400120ef @ 1400120ef size=960

char FUN_1400120ef(undefined1 (*param_1) [16],ulonglong param_2,undefined1 (*param_3) [16],
                  ulonglong param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  byte bVar12;
  ulonglong uVar13;
  undefined1 (*pauVar14) [16];
  longlong lVar15;
  ulonglong uVar16;
  byte bVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  
  uVar8 = (uint)param_2;
  if (param_2 < 0x40) {
    if ((param_2 & 0x38) != 0) {
      lVar11 = 0;
      do {
        if ((*(ulonglong *)(*param_1 + lVar11) & 0x8080808080808080) != 0) goto LAB_140012260;
        lVar11 = lVar11 + 8;
      } while ((ulonglong)(uVar8 & 0x38) != lVar11);
    }
    uVar13 = 0;
    do {
      if ((uVar8 & 7) == uVar13) goto LAB_1400121b3;
      lVar11 = uVar13 + (uVar8 & 0x38);
      uVar13 = uVar13 + 1;
    } while (-1 < (char)(*param_1)[lVar11]);
  }
  else {
    pauVar14 = param_1;
    do {
      auVar19 = pauVar14[3] | pauVar14[2] | pauVar14[1] | *pauVar14;
      if ((((((((((((((((SUB161(auVar19 >> 7,0) & 1) != 0 || (SUB161(auVar19 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar19 >> 0x17,0) & 1) != 0) || (SUB161(auVar19 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar19 >> 0x27,0) & 1) != 0) || (SUB161(auVar19 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar19 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar19 >> 0x3f,0) & 1) != 0) || (SUB161(auVar19 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar19 >> 0x4f,0) & 1) != 0) || (SUB161(auVar19 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar19 >> 0x5f,0) & 1) != 0) || (SUB161(auVar19 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar19 >> 0x6f,0) & 1) != 0) || (SUB161(auVar19 >> 0x77,0) & 1) != 0) ||
          auVar19[0xf] < '\0') goto LAB_140012260;
      pauVar14 = pauVar14 + 4;
    } while (pauVar14 != (undefined1 (*) [16])(*param_1 + (param_2 & 0x7fffffffffffffc0)));
    uVar13 = 0;
    do {
      if ((uVar8 & 0x3f) == uVar13) goto LAB_1400121b3;
      pcVar1 = *(undefined1 (*) [16])(*param_1 + (param_2 & 0x7fffffffffffffc0)) + uVar13;
      uVar13 = uVar13 + 1;
    } while (-1 < *pcVar1);
  }
  goto LAB_140012260;
LAB_140012442:
  if (param_2 != param_4) {
    return (param_4 < param_2) - (param_2 < param_4);
  }
  uVar13 = 0;
  do {
    if (param_2 == uVar13) {
      return '\0';
    }
    pbVar2 = *param_1 + uVar13;
    pbVar3 = *param_3 + uVar13;
    uVar13 = uVar13 + 1;
    bVar17 = ((byte)(*pbVar2 + 0x9f) < 0x1a) << 5 ^ *pbVar2;
    bVar12 = ((byte)(*pbVar3 + 0x9f) < 0x1a) << 5 ^ *pbVar3;
    bVar18 = bVar17 < bVar12;
  } while (bVar17 == bVar12);
  goto LAB_1400123e0;
LAB_1400121b3:
  uVar8 = (uint)param_4;
  if (param_4 < 0x40) {
    if ((param_4 & 0x38) != 0) {
      lVar11 = 0;
      do {
        if ((*(ulonglong *)(*param_3 + lVar11) & 0x8080808080808080) != 0) goto LAB_140012260;
        lVar11 = lVar11 + 8;
      } while ((ulonglong)(uVar8 & 0x38) != lVar11);
    }
    uVar13 = 0;
    do {
      if ((uVar8 & 7) == uVar13) goto LAB_140012442;
      lVar11 = uVar13 + (uVar8 & 0x38);
      uVar13 = uVar13 + 1;
    } while (-1 < (char)(*param_3)[lVar11]);
  }
  else {
    pauVar14 = param_3;
    do {
      auVar19 = pauVar14[3] | pauVar14[2] | pauVar14[1] | *pauVar14;
      if ((((((((((((((((SUB161(auVar19 >> 7,0) & 1) != 0 || (SUB161(auVar19 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar19 >> 0x17,0) & 1) != 0) || (SUB161(auVar19 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar19 >> 0x27,0) & 1) != 0) || (SUB161(auVar19 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar19 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar19 >> 0x3f,0) & 1) != 0) || (SUB161(auVar19 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar19 >> 0x4f,0) & 1) != 0) || (SUB161(auVar19 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar19 >> 0x5f,0) & 1) != 0) || (SUB161(auVar19 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar19 >> 0x6f,0) & 1) != 0) || (SUB161(auVar19 >> 0x77,0) & 1) != 0) ||
          auVar19[0xf] < '\0') goto LAB_140012260;
      pauVar14 = pauVar14 + 4;
    } while (pauVar14 != (undefined1 (*) [16])(*param_3 + (param_4 & 0x7fffffffffffffc0)));
    uVar13 = 0;
    do {
      if ((uVar8 & 0x3f) == uVar13) goto LAB_140012442;
      pcVar1 = *(undefined1 (*) [16])(*param_3 + (param_4 & 0x7fffffffffffffc0)) + uVar13;
      uVar13 = uVar13 + 1;
    } while (-1 < *pcVar1);
  }
LAB_140012260:
  uVar13 = 0;
  if (param_2 != 0) {
    lVar11 = 0;
    do {
      bVar12 = (*param_1)[lVar11];
      lVar15 = 1;
      if ((char)bVar12 < '\0') {
        if (bVar12 < 0xc0) {
          lVar15 = 0;
        }
        else {
          lVar15 = 2 - (ulonglong)(bVar12 < 0xf0);
        }
      }
      uVar13 = uVar13 + lVar15;
      lVar11 = lVar11 + 1;
    } while (param_2 != lVar11);
  }
  uVar16 = 0;
  if (param_4 != 0) {
    lVar11 = 0;
    do {
      bVar12 = (*param_3)[lVar11];
      lVar15 = 1;
      if ((char)bVar12 < '\0') {
        if (bVar12 < 0xc0) {
          lVar15 = 0;
        }
        else {
          lVar15 = 2 - (ulonglong)(bVar12 < 0xf0);
        }
      }
      uVar16 = uVar16 + lVar15;
      lVar11 = lVar11 + 1;
    } while (param_4 != lVar11);
  }
  cVar7 = (uVar16 < uVar13) - (uVar13 < uVar16);
  if (uVar13 == uVar16) {
    puVar4 = *param_1;
    puVar5 = *param_3;
    do {
      if (param_1 == (undefined1 (*) [16])(puVar4 + param_2)) {
        if (param_3 == (undefined1 (*) [16])(puVar5 + param_4)) {
          return '\0';
        }
        bVar12 = (*param_3)[0];
        uVar8 = (uint)bVar12;
        if ((char)bVar12 < '\0') {
          uVar10 = bVar12 & 0x1f;
          uVar8 = (byte)(*param_3)[1] & 0x3f;
          if (bVar12 < 0xe0) {
            uVar8 = uVar10 << 6 | uVar8;
          }
          else {
            uVar8 = (byte)(*param_3)[2] & 0x3f | uVar8 << 6;
            if (bVar12 < 0xf0) {
              uVar8 = uVar8 | uVar10 << 0xc;
            }
            else {
              uVar8 = (byte)(*param_3)[3] & 0x3f | uVar8 << 6 | (bVar12 & 7) << 0x12;
            }
          }
        }
        FUN_140011fe7(uVar8);
        return -1;
      }
      bVar12 = (*param_1)[0];
      uVar8 = (uint)bVar12;
      if ((char)bVar12 < '\0') {
        uVar10 = bVar12 & 0x1f;
        uVar8 = (byte)(*param_1)[1] & 0x3f;
        if (bVar12 < 0xe0) {
          param_1 = (undefined1 (*) [16])(*param_1 + 2);
          uVar8 = uVar10 << 6 | uVar8;
        }
        else {
          uVar8 = (byte)(*param_1)[2] & 0x3f | uVar8 << 6;
          if (bVar12 < 0xf0) {
            param_1 = (undefined1 (*) [16])(*param_1 + 3);
            uVar8 = uVar8 | uVar10 << 0xc;
          }
          else {
            puVar6 = *param_1;
            param_1 = (undefined1 (*) [16])(*param_1 + 4);
            uVar8 = (byte)puVar6[3] & 0x3f | uVar8 << 6 | (bVar12 & 7) << 0x12;
          }
        }
      }
      else {
        param_1 = (undefined1 (*) [16])(*param_1 + 1);
      }
      uVar8 = FUN_140011fe7(uVar8);
      if (param_3 == (undefined1 (*) [16])(puVar5 + param_4)) {
        return '\x01';
      }
      bVar12 = (*param_3)[0];
      uVar10 = (uint)bVar12;
      if ((char)bVar12 < '\0') {
        uVar9 = bVar12 & 0x1f;
        uVar10 = (byte)(*param_3)[1] & 0x3f;
        if (bVar12 < 0xe0) {
          param_3 = (undefined1 (*) [16])(*param_3 + 2);
          uVar10 = uVar9 << 6 | uVar10;
        }
        else {
          uVar10 = (byte)(*param_3)[2] & 0x3f | uVar10 << 6;
          if (bVar12 < 0xf0) {
            param_3 = (undefined1 (*) [16])(*param_3 + 3);
            uVar10 = uVar10 | uVar9 << 0xc;
          }
          else {
            puVar6 = *param_3;
            param_3 = (undefined1 (*) [16])(*param_3 + 4);
            uVar10 = (byte)puVar6[3] & 0x3f | uVar10 << 6 | (bVar12 & 7) << 0x12;
          }
        }
      }
      else {
        param_3 = (undefined1 (*) [16])(*param_3 + 1);
      }
      uVar10 = FUN_140011fe7(uVar10);
      bVar18 = uVar8 < uVar10;
    } while (uVar8 == uVar10);
LAB_1400123e0:
    cVar7 = !bVar18 - bVar18;
  }
  return cVar7;
}


