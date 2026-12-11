// FUN_1401823f7 @ 1401823f7 size=1878

void FUN_1401823f7(undefined8 *param_1,byte *param_2)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  byte bVar8;
  uint uVar9;
  longlong lVar10;
  byte bVar11;
  undefined8 unaff_RBX;
  uint uVar12;
  longlong unaff_RBP;
  byte bVar13;
  int iVar14;
  ulonglong uVar15;
  byte *pbVar16;
  longlong lVar17;
  byte *pbVar18;
  longlong lVar19;
  byte *pbVar20;
  uint uVar21;
  ulonglong uVar22;
  bool bVar23;
  undefined1 local_659;
  undefined8 local_658;
  undefined8 uStack_650;
  ulonglong local_648;
  byte *local_638;
  longlong local_630;
  char local_625 [10];
  undefined2 uStack_61b;
  ulonglong local_618;
  longlong local_610;
  byte *local_608;
  longlong lStack_600;
  undefined4 local_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  ulonglong local_5e8;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined4 local_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined8 *local_5b0;
  undefined **local_5a8;
  undefined8 local_5a0;
  undefined8 local_530;
  undefined8 local_528;
  undefined8 local_510;
  longlong local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  char local_329;
  uint local_328;
  undefined8 local_2f8 [87];
  
  lVar6 = FUN_14017ddef(*(longlong *)(param_2 + 0x14b8) + 0x10);
  if (lVar6 == 0) {
    FUN_140475536();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140193de0(&local_5b0,lVar6);
  uVar22 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)local_5a0);
  if (*(int *)((longlong)local_5a8 + 8) == -1) {
    local_2f8[0] = 0xffffffffffffffff;
  }
  else {
    FUN_1400d026a(local_2f8,(longlong)local_5a8 + 8);
  }
  FUN_1400246e3(local_5a8,uVar22 & 0xffffffff);
  local_5b0 = &local_658;
  local_658 = (longlong *)0x0;
  uStack_650 = (undefined **)0x1;
  local_648 = 0;
  local_5a0 = 0x60000020;
  local_5a8 = &PTR_DAT_140542088;
  cVar3 = FUN_14034c84b(param_2 + 0x12c0);
  if (cVar3 != '\0') goto LAB_140182b0a;
  local_5e8 = local_648;
  local_5f8 = (undefined4)local_658;
  uStack_5f4 = local_658._4_4_;
  uStack_5f0 = (undefined4)uStack_650;
  uStack_5ec = uStack_650._4_4_;
  if ((int)local_2f8[0] == -1) {
    uVar7 = 0xffffffffffffffff;
    goto LAB_140182a71;
  }
  FUN_140469a10(&local_5b0,local_2f8,0x2b8);
  FUN_140004610(&local_5c8,local_530,local_528);
  if ((local_3b0 == -1) || (FUN_140004610(&local_610,local_3a8,local_3a0), local_610 == -1)) {
    uVar22 = 0xffffffffffffffff;
  }
  else {
    local_658 = (longlong *)0x0;
    uStack_650 = (undefined **)0x1;
    local_648 = 0;
    if (lStack_600 == 0) {
      lVar6 = 1;
      FUN_1400011d8(local_610,local_608,1,1);
      uVar15 = 0;
      uVar22 = 0;
LAB_140182808:
      uVar7 = FUN_1403fad23(lVar6);
      if ((longlong)uVar22 < 0) {
        uVar7 = 0;
LAB_14018281d:
        FUN_14046a627(uVar7,uVar22);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (uVar22 != 0) {
        local_630 = FUN_140361f10(0,uVar22);
        if (local_630 == 0) {
          uVar7 = 1;
          goto LAB_14018281d;
        }
        FUN_140469a10(local_630,uVar7,uVar22);
        FUN_1400011d8(uVar15,lVar6,1,1);
        goto LAB_1401828a8;
      }
      FUN_1400011d8(uVar15,lVar6,1,1);
      FUN_1400011d8(0,1,1,1);
    }
    else {
      pbVar18 = local_608 + lStack_600;
      lVar17 = 1999;
      lVar6 = 1;
      uVar22 = 0;
      lVar19 = local_610;
      pbVar16 = local_608;
      pbVar20 = local_608;
      do {
        bVar8 = *pbVar20;
        uVar9 = (uint)bVar8;
        if ((char)bVar8 < '\0') {
          uVar12 = bVar8 & 0x1f;
          pbVar1 = pbVar20 + 1;
          if (bVar8 < 0xe0) {
            pbVar20 = pbVar20 + 2;
            uVar9 = uVar12 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar9 = pbVar20[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar8 < 0xf0) {
              pbVar20 = pbVar20 + 3;
              uVar9 = uVar9 | uVar12 << 0xc;
            }
            else {
              pbVar1 = pbVar20 + 3;
              pbVar20 = pbVar20 + 4;
              uVar9 = *pbVar1 & 0x3f | uVar9 << 6 | (bVar8 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar20 = pbVar20 + 1;
        }
        bVar23 = uVar9 - 0xa0 < 0xffffffdf;
        if (uVar9 < 0x20) {
          bVar23 = uVar9 == 10;
        }
        if (bVar23) {
          if (uVar9 < 0x80) {
            if (local_658 == (longlong *)uVar22) {
              local_638 = pbVar16;
              local_630 = lVar19;
              FUN_14046c962(&local_658,uVar22,1,1,1);
              lVar6 = (longlong)uStack_650;
              lVar19 = local_630;
              pbVar16 = local_638;
            }
            *(byte *)(lVar6 + uVar22) = (byte)uVar9;
            lVar10 = 1;
          }
          else {
            uVar15 = 4 - (ulonglong)(uVar9 < 0x10000);
            if (uVar9 < 0x800) {
              uVar15 = 2;
            }
            if ((longlong)local_658 - uVar22 < uVar15) {
              local_638 = pbVar16;
              local_630 = lVar19;
              FUN_14046c962(&local_658,uVar22,uVar15,1,1);
              lVar6 = (longlong)uStack_650;
              lVar19 = local_630;
              pbVar16 = local_638;
            }
            bVar8 = (byte)uVar9 & 0x3f | 0x80;
            bVar11 = (byte)(uVar9 >> 6);
            if (uVar9 < 0x800) {
              *(byte *)(lVar6 + uVar22) = bVar11 | 0xc0;
              *(byte *)(lVar6 + 1 + uVar22) = bVar8;
              lVar10 = 2;
            }
            else {
              bVar11 = bVar11 & 0x3f | 0x80;
              bVar13 = (byte)(uVar9 >> 0xc);
              if (uVar9 < 0x10000) {
                *(byte *)(lVar6 + uVar22) = bVar13 | 0xe0;
                *(byte *)(lVar6 + 1 + uVar22) = bVar11;
                *(byte *)(lVar6 + 2 + uVar22) = bVar8;
                lVar10 = 3;
              }
              else {
                *(byte *)(lVar6 + uVar22) = (byte)(uVar9 >> 0x12) | 0xf0;
                *(byte *)(lVar6 + 1 + uVar22) = bVar13 & 0x3f | 0x80;
                *(byte *)(lVar6 + 2 + uVar22) = bVar11;
                *(byte *)(lVar6 + 3 + uVar22) = bVar8;
                lVar10 = 4;
              }
            }
          }
          uVar22 = uVar22 + lVar10;
          bVar23 = lVar17 == 0;
          lVar17 = lVar17 + -1;
          local_648 = uVar22;
          if (bVar23) break;
        }
      } while (pbVar20 != pbVar18);
      lVar6 = (longlong)uStack_650;
      uVar15 = (ulonglong)local_658;
      FUN_1400011d8(lVar19,pbVar16,1,1);
      if (uVar15 != 0xffffffffffffffff) goto LAB_140182808;
    }
    uVar22 = 0xffffffffffffffff;
  }
LAB_1401828a8:
  unaff_RBP = -1;
  if (local_329 != -1) {
    local_658 = &local_610;
    local_610 = 0;
    local_608 = (byte *)0x1;
    lStack_600 = 0;
    local_648 = 0x60000020;
    uVar12 = local_328 & 0x1ff;
    uVar9 = ((local_328 >> 9 & 1) != 0) + 0x3b;
    uStack_650 = &PTR_DAT_140542088;
    bVar23 = uVar9 < uVar12;
    if (!bVar23) {
      uVar9 = 0;
    }
    uVar4 = (uVar12 - uVar9) * 0x10c + 0x1f5c >> 0xd;
    uVar15 = (ulonglong)(uint)-((int)local_328 >> 0x1f);
    local_625[0] = (char)((int)local_328 >> 0x1f) * -2 + '+';
    uVar5 = -((int)local_328 >> 10);
    if ((int)uVar5 < 0) {
      uVar5 = (int)local_328 >> 10;
    }
    iVar14 = uVar5 + (uint)((ulonglong)uVar5 * 0x1a36e3 >> 0x22) * -10000;
    lVar19 = (2 - (ulonglong)(uVar5 < 100000)) - (ulonglong)(uVar5 < 10000);
    uVar21 = (uint)(iVar14 * 0x147b) >> 0x13;
    local_638 = param_2;
    local_618 = uVar22;
    FUN_140469a10(local_625 + uVar15,
                  &UNK_140578202 + (((ulonglong)uVar5 * 0x1a36e3 >> 0x22) * 2 - lVar19),lVar19);
    lVar6 = uVar15 + lVar19;
    *(undefined2 *)(local_625 + lVar6) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar21 & 0x7f) * 2);
    *(undefined2 *)(local_625 + lVar6 + 2) =
         *(undefined2 *)(&DAT_140578200 + (((uVar21 * 0x9c + iVar14) * 0x100 | uVar21) >> 7 & 0xfe))
    ;
    local_625[lVar6 + 4] = '-';
    *(undefined2 *)(local_625 + lVar6 + 5) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar4 + (uint)bVar23 * 2 & 0xff) * 2);
    local_625[lVar6 + 7] = '-';
    *(undefined2 *)((longlong)&uStack_61b + lVar6 + -2) =
         *(undefined2 *)
          (&DAT_140578200 + (ulonglong)((uVar12 - uVar9) - (uVar4 * 0xf4d + 0x70e6 >> 7) & 0xff) * 2
          );
    cVar3 = FUN_140013360(&local_658,local_625,uVar15 + lVar19 + 10);
    if (cVar3 != '\0') {
LAB_140182b0a:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_659,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_5d8 = local_608;
    uStack_5d0 = lStack_600;
    uVar22 = local_618;
    unaff_RBP = local_610;
    param_2 = local_638;
  }
  local_658 = (longlong *)CONCAT44(uStack_5bc,local_5c0);
  uStack_650 = (undefined **)CONCAT44(uStack_5b4,uStack_5b8);
  FUN_1400d09fd(&local_5b0);
  uVar7 = local_5c8;
LAB_140182a71:
  lVar6 = FUN_1400ae8c4(*(longlong *)(param_2 + 0x14b8) + 0x10);
  if (lVar6 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_1400ae536(&local_5b0,lVar6);
  param_1[2] = local_5e8;
  *param_1 = CONCAT44(uStack_5f4,local_5f8);
  param_1[1] = CONCAT44(uStack_5ec,uStack_5f0);
  param_1[3] = uVar7;
  param_1[4] = local_658;
  param_1[5] = uStack_650;
  param_1[6] = uVar22;
  param_1[7] = local_630;
  param_1[8] = uVar22;
  param_1[9] = unaff_RBP;
  *(undefined4 *)(param_1 + 10) = (undefined4)local_5d8;
  *(undefined4 *)((longlong)param_1 + 0x54) = local_5d8._4_4_;
  *(undefined4 *)(param_1 + 0xb) = (undefined4)uStack_5d0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uStack_5d0._4_4_;
  param_1[0xc] = local_510;
  FUN_1400ae81b(&local_5b0);
  return;
}


