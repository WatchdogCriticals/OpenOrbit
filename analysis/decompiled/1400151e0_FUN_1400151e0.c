// FUN_1400151e0 @ 1400151e0 size=1104

/* WARNING: Removing unreachable block (ram,0x0001400155cd) */
/* WARNING: Removing unreachable block (ram,0x00014001562d) */

ulonglong FUN_1400151e0(longlong *param_1,undefined2 *param_2,ulonglong param_3)

{
  byte bVar1;
  ushort uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  byte *pbVar9;
  byte *pbVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (param_3 == 0) {
    return 0;
  }
  pbVar9 = (byte *)*param_1;
  lVar11 = param_1[1];
  if (param_3 != 1) {
    uVar3 = FUN_140014610(param_1);
    if ((uVar3 & 1) != 0) {
      uVar2 = (ushort)(uVar3 >> 8);
      uVar5 = (ushort)(uVar3 >> 0x18);
      uVar3 = 0;
LAB_140015235:
      param_2[uVar3] = uVar2 << 8 | uVar2 >> 8;
      param_2[uVar3 + 1] = uVar5 << 8 | uVar5 >> 8;
      return uVar3 + 2;
    }
    *param_1 = (longlong)pbVar9;
    param_1[1] = lVar11;
  }
  if (lVar11 != 0) {
    bVar1 = *pbVar9;
    uVar7 = bVar1 - 0x30;
    if (0x39 < bVar1) {
      uVar7 = (bVar1 - 0x41 & 0xffffffdf) + 10;
    }
    if (uVar7 < 0x10) {
      pbVar10 = pbVar9 + 1;
      lVar12 = lVar11 + -1;
      if (lVar12 == 0) {
        lVar12 = 0;
      }
      else {
        bVar1 = pbVar9[1];
        uVar6 = bVar1 - 0x30;
        if (0x39 < bVar1) {
          uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
        }
        if (uVar6 < 0x10) {
          lVar12 = lVar11 + -2;
          uVar7 = uVar6 | uVar7 << 4;
          if (lVar12 != 0) {
            bVar1 = pbVar9[2];
            uVar6 = bVar1 - 0x30;
            if (0x39 < bVar1) {
              uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
            }
            if (0xf < uVar6) {
              pbVar10 = pbVar9 + 2;
              goto LAB_140015618;
            }
            lVar12 = lVar11 + -3;
            uVar7 = uVar6 | uVar7 << 4;
            if (lVar12 != 0) {
              bVar1 = pbVar9[3];
              uVar6 = bVar1 - 0x30;
              if (0x39 < bVar1) {
                uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
              }
              if (0xf < uVar6) {
                pbVar10 = pbVar9 + 3;
                goto LAB_140015618;
              }
              lVar12 = lVar11 + -4;
              uVar7 = uVar6 | uVar7 << 4;
              if (lVar12 != 0) {
                pbVar10 = pbVar9 + 4;
                bVar1 = *pbVar10;
                uVar6 = bVar1 - 0x30;
                if (0x39 < bVar1) {
                  uVar6 = (bVar1 - 0x41 & 0xffffffde) + 10;
                }
                if (uVar6 < 0x10) goto LAB_14001536a;
                goto LAB_140015618;
              }
            }
          }
          pbVar10 = pbVar9 + lVar11;
          lVar12 = 0;
        }
      }
LAB_140015618:
      *param_1 = (longlong)pbVar10;
      param_1[1] = lVar12;
      *param_2 = (short)uVar7;
      if (param_3 == 1) {
        return 1;
      }
      lVar11 = param_3 * 2 + -2;
      uVar3 = 1;
      do {
        if (uVar3 < param_3 - 1) {
          if (lVar12 != 0) {
            bVar1 = *pbVar10;
            *param_1 = (longlong)(pbVar10 + 1);
            param_1[1] = lVar12 + -1;
            if ((bVar1 == 0x3a) && (uVar4 = FUN_140014610(param_1), (uVar4 & 1) != 0)) {
              uVar2 = (ushort)(uVar4 >> 8);
              uVar5 = (ushort)(uVar4 >> 0x18);
              goto LAB_140015235;
            }
          }
          *param_1 = (longlong)pbVar10;
          param_1[1] = lVar12;
        }
        if (lVar12 == 0) {
          lVar12 = 0;
LAB_1400155d7:
          *param_1 = (longlong)pbVar10;
          param_1[1] = lVar12;
          return uVar3;
        }
        bVar1 = *pbVar10;
        *param_1 = (longlong)(pbVar10 + 1);
        param_1[1] = lVar12 + -1;
        if ((bVar1 != 0x3a) || (lVar12 + -1 == 0)) goto LAB_1400155d7;
        bVar1 = pbVar10[1];
        uVar7 = bVar1 - 0x30;
        if (0x39 < bVar1) {
          uVar7 = (bVar1 - 0x41 & 0xffffffdf) + 10;
        }
        if (0xf < uVar7) goto LAB_1400155d7;
        pbVar9 = pbVar10 + 2;
        lVar8 = lVar12 + -2;
        if (lVar8 == 0) {
          lVar8 = 0;
        }
        else {
          bVar1 = pbVar10[2];
          uVar6 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (uVar6 < 0x10) {
            lVar8 = lVar12 + -3;
            uVar7 = uVar6 | uVar7 << 4;
            if (lVar8 == 0) {
LAB_1400155a3:
              pbVar9 = pbVar10 + lVar12;
              lVar8 = 0;
            }
            else {
              bVar1 = pbVar10[3];
              uVar6 = bVar1 - 0x30;
              if (0x39 < bVar1) {
                uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
              }
              if (uVar6 < 0x10) {
                lVar8 = lVar12 + -4;
                uVar7 = uVar6 | uVar7 << 4;
                if (lVar8 == 0) goto LAB_1400155a3;
                bVar1 = pbVar10[4];
                uVar6 = bVar1 - 0x30;
                if (0x39 < bVar1) {
                  uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
                }
                if (uVar6 < 0x10) {
                  lVar8 = lVar12 + -5;
                  uVar7 = uVar6 | uVar7 << 4;
                  if (lVar8 == 0) goto LAB_1400155a3;
                  pbVar9 = pbVar10 + 5;
                  bVar1 = *pbVar9;
                  uVar6 = bVar1 - 0x30;
                  if (0x39 < bVar1) {
                    uVar6 = (bVar1 - 0x41 & 0xffffffde) + 10;
                  }
                  if (uVar6 < 0x10) goto LAB_1400155d7;
                }
                else {
                  pbVar9 = pbVar10 + 4;
                }
              }
              else {
                pbVar9 = pbVar10 + 3;
              }
            }
          }
        }
        *param_1 = (longlong)pbVar9;
        param_1[1] = lVar8;
        param_2[uVar3] = (short)uVar7;
        uVar3 = uVar3 + 1;
        lVar11 = lVar11 + -2;
        pbVar10 = pbVar9;
        lVar12 = lVar8;
        if (lVar11 == 0) {
          return param_3;
        }
      } while( true );
    }
  }
LAB_14001536a:
  *param_1 = (longlong)pbVar9;
  param_1[1] = lVar11;
  return 0;
}


