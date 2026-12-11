// FUN_140014610 @ 140014610 size=950

/* WARNING: Removing unreachable block (ram,0x0001400146a6) */

ulonglong FUN_140014610(longlong *param_1)

{
  longlong lVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong unaff_R14;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  
  pbVar2 = (byte *)*param_1;
  lVar1 = param_1[1];
  if (((lVar1 != 0) && (uVar8 = *pbVar2 - 0x30, uVar8 < 10)) && (lVar12 = lVar1 + -1, lVar12 != 0))
  {
    if (pbVar2[1] - 0x30 < 10) {
      uVar9 = (pbVar2[1] - 0x30) + uVar8 * 10;
      lVar12 = lVar1 + -2;
      if (lVar12 == 0) {
LAB_1400146ab:
        pbVar11 = pbVar2 + lVar1;
        lVar12 = 0;
      }
      else if (pbVar2[2] - 0x30 < 10) {
        uVar9 = (pbVar2[2] - 0x30) + uVar9 * 10;
        lVar12 = lVar1 + -3;
        if (lVar12 == 0) goto LAB_1400146ab;
        pbVar11 = pbVar2 + 3;
        if ((byte)(*pbVar11 - 0x30) < 10) goto LAB_1400149a9;
      }
      else {
        pbVar11 = pbVar2 + 2;
      }
      if ((uVar8 == 0) || (uVar8 = uVar9, 0xff < uVar9)) goto LAB_1400149a9;
    }
    else {
      pbVar11 = pbVar2 + 1;
    }
    if ((lVar12 != 0) && ((*pbVar11 == 0x2e && (uVar5 = lVar12 - 1, uVar5 != 0)))) {
      pbVar6 = pbVar11 + 1;
      uVar9 = pbVar11[1] - 0x30;
      if (uVar9 < 10) {
        uVar7 = lVar12 - 2;
        if (uVar7 == 0) goto LAB_1400149a9;
        if (pbVar11[2] - 0x30 < 10) {
          uVar10 = (pbVar11[2] - 0x30) + uVar9 * 10;
          unaff_R14 = lVar12 - 3;
          if (unaff_R14 == 0) {
LAB_140014798:
            pbVar11 = pbVar11 + lVar12;
            unaff_R14 = 0;
          }
          else if (pbVar11[3] - 0x30 < 10) {
            uVar10 = (pbVar11[3] - 0x30) + uVar10 * 10;
            unaff_R14 = lVar12 - 4;
            if (unaff_R14 == 0) goto LAB_140014798;
            pbVar11 = pbVar11 + 4;
            if ((byte)(*pbVar11 - 0x30) < 10) goto LAB_1400147c0;
          }
          else {
            pbVar11 = pbVar11 + 3;
          }
          if (uVar9 == 0) goto LAB_1400147c0;
          bVar16 = uVar10 < 0x100;
          uVar7 = uVar5;
          if (bVar16) {
            pbVar6 = pbVar11;
            uVar7 = unaff_R14;
          }
          uVar9 = uVar10;
        }
        else {
          pbVar6 = pbVar11 + 2;
          bVar16 = true;
        }
      }
      else {
LAB_1400147c0:
        bVar16 = false;
        uVar7 = uVar5;
      }
      if ((((bVar16) && (uVar7 != 0)) && (*pbVar6 == 0x2e)) && (uVar5 = uVar7 - 1, uVar5 != 0)) {
        pbVar11 = pbVar6 + 1;
        uVar10 = pbVar6[1] - 0x30;
        if (uVar10 < 10) {
          uVar14 = uVar7 - 2;
          if (uVar14 == 0) goto LAB_1400149a9;
          if (pbVar6[2] - 0x30 < 10) {
            uVar13 = (pbVar6[2] - 0x30) + uVar10 * 10;
            unaff_R14 = (ulonglong)uVar13;
            uVar15 = uVar7 - 3;
            if (uVar15 == 0) {
LAB_14001486e:
              pbVar6 = pbVar6 + uVar7;
              uVar15 = 0;
            }
            else if (pbVar6[3] - 0x30 < 10) {
              unaff_R14 = (ulonglong)((pbVar6[3] - 0x30) + uVar13 * 10);
              uVar15 = uVar7 - 4;
              if (uVar15 == 0) goto LAB_14001486e;
              pbVar6 = pbVar6 + 4;
              if ((byte)(*pbVar6 - 0x30) < 10) goto LAB_140014896;
            }
            else {
              pbVar6 = pbVar6 + 3;
            }
            if (uVar10 == 0) goto LAB_140014896;
            uVar10 = (uint)unaff_R14;
            bVar16 = uVar10 < 0x100;
            uVar14 = uVar5;
            if (bVar16) {
              pbVar11 = pbVar6;
              uVar14 = uVar15;
            }
          }
          else {
            pbVar11 = pbVar6 + 2;
            bVar16 = true;
            unaff_R14 = uVar14;
          }
        }
        else {
LAB_140014896:
          bVar16 = false;
          uVar14 = uVar5;
        }
        uVar13 = (uint)unaff_R14;
        if (((bVar16) && (uVar14 != 0)) && (*pbVar11 == 0x2e)) {
          if ((uVar14 - 1 == 0) || (uVar4 = pbVar11[1] - 0x30, 9 < uVar4)) {
LAB_140014974:
            bVar16 = false;
LAB_140014976:
            *param_1 = (longlong)(pbVar11 + 1);
            param_1[1] = uVar14 - 1;
          }
          else {
            if (uVar14 - 2 == 0) {
              *param_1 = (longlong)(pbVar11 + 2);
              param_1[1] = 0;
            }
            else {
              if (pbVar11[2] - 0x30 < 10) {
                uVar13 = (pbVar11[2] - 0x30) + uVar4 * 10;
                lVar12 = uVar14 - 3;
                if (lVar12 == 0) {
LAB_14001494e:
                  pbVar6 = pbVar11 + uVar14;
                  lVar12 = 0;
                }
                else if (pbVar11[3] - 0x30 < 10) {
                  uVar13 = (pbVar11[3] - 0x30) + uVar13 * 10;
                  lVar12 = uVar14 - 4;
                  if (lVar12 == 0) goto LAB_14001494e;
                  pbVar6 = pbVar11 + 4;
                  if ((byte)(*pbVar6 - 0x30) < 10) goto LAB_140014974;
                }
                else {
                  pbVar6 = pbVar11 + 3;
                }
                *param_1 = (longlong)pbVar6;
                param_1[1] = lVar12;
                if (uVar4 == 0) goto LAB_140014974;
                bVar16 = uVar13 < 0x100;
                if (!bVar16) goto LAB_140014976;
                goto LAB_140014980;
              }
              *param_1 = (longlong)(pbVar11 + 2);
              param_1[1] = uVar14 - 2;
            }
            bVar16 = true;
            uVar13 = uVar4;
          }
LAB_140014980:
          if (bVar16) {
            pbVar2 = (byte *)(ulonglong)
                             (uVar8 & 0xff |
                             (uVar9 & 0xff) << 8 | (uVar10 & 0xff) << 0x10 | uVar13 << 0x18);
            bVar3 = 1;
            goto LAB_1400149b2;
          }
        }
      }
    }
  }
LAB_1400149a9:
  *param_1 = (longlong)pbVar2;
  param_1[1] = lVar1;
  bVar3 = 0;
LAB_1400149b2:
  return (longlong)pbVar2 << 8 | (ulonglong)bVar3;
}


