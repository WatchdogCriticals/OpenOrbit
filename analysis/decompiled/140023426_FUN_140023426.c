// FUN_140023426 @ 140023426 size=1894

void FUN_140023426(ulonglong *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  code *pcVar6;
  bool bVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined *puVar15;
  undefined8 uVar16;
  undefined1 uVar17;
  longlong lVar18;
  byte *pbVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 uVar24;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 local_68;
  byte *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if (param_3 == 0) {
    uVar12 = 0;
    local_a8 = 0;
    local_a0 = 8;
    local_98 = 0;
    uVar11 = 1;
    puVar10 = (uint *)&DAT_00000004;
    uVar17 = 0;
    uVar24 = 0;
    uVar23 = 0;
    goto LAB_140023484;
  }
  pbVar2 = param_2 + param_3;
  bVar5 = *param_2;
  uVar21 = (uint)bVar5;
  if ((char)bVar5 < '\0') {
    uVar9 = bVar5 & 0x1f;
    if (bVar5 < 0xe0) {
      pbVar19 = param_2 + 2;
      uVar21 = uVar9 << 6 | param_2[1] & 0x3f;
    }
    else {
      uVar21 = param_2[2] & 0x3f | (param_2[1] & 0x3f) << 6;
      if (bVar5 < 0xf0) {
        pbVar19 = param_2 + 3;
        uVar21 = uVar21 | uVar9 << 0xc;
      }
      else {
        pbVar19 = param_2 + 4;
        uVar21 = param_2[3] & 0x3f | uVar21 << 6 | (bVar5 & 7) << 0x12;
      }
    }
  }
  else {
    pbVar19 = param_2 + 1;
  }
  uVar12 = (((ulonglong)((longlong)pbVar2 - (longlong)pbVar19) >> 2) + 1) -
           (ulonglong)(((longlong)pbVar2 - (longlong)pbVar19 & 3U) == 0);
  uVar23 = 3;
  if (3 < uVar12) {
    uVar23 = uVar12;
  }
  uVar11 = uVar23 * 4 + 4;
  if (uVar11 < 0x7ffffffffffffffd && uVar12 < 0x3fffffffffffffff) {
    local_60 = param_2;
    if (uVar11 == 0) {
      puVar10 = (uint *)&DAT_00000004;
      local_88 = 0;
    }
    else {
      puVar10 = (uint *)FUN_140361f10(0);
      if (puVar10 == (uint *)0x0) {
        uVar16 = 4;
        goto LAB_140023564;
      }
      local_88 = uVar23 + 1;
    }
    *puVar10 = uVar21;
    uStack_80 = SUB84(puVar10,0);
    uStack_7c = (undefined4)((ulonglong)puVar10 >> 0x20);
    uVar23 = 1;
    local_90 = param_3;
    if (pbVar19 != pbVar2) {
      do {
        bVar5 = *pbVar19;
        uVar21 = (uint)bVar5;
        if ((char)bVar5 < '\0') {
          uVar9 = bVar5 & 0x1f;
          pbVar1 = pbVar19 + 1;
          if (bVar5 < 0xe0) {
            pbVar19 = pbVar19 + 2;
            uVar21 = uVar9 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar21 = pbVar19[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar5 < 0xf0) {
              pbVar19 = pbVar19 + 3;
              uVar21 = uVar21 | uVar9 << 0xc;
            }
            else {
              pbVar1 = pbVar19 + 3;
              pbVar19 = pbVar19 + 4;
              uVar21 = *pbVar1 & 0x3f | uVar21 << 6 | (bVar5 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar19 = pbVar19 + 1;
        }
        if (uVar23 == local_88) {
          uStack_78 = uVar23;
          FUN_14046c962(&local_88,uVar23,
                        (((ulonglong)((longlong)pbVar2 - (longlong)pbVar19) >> 2) -
                        (ulonglong)(((longlong)pbVar2 - (longlong)pbVar19 & 3U) == 0)) + 2,4,4);
          puVar10 = (uint *)CONCAT44(uStack_7c,uStack_80);
        }
        puVar10[uVar23] = uVar21;
        uVar23 = uVar23 + 1;
      } while (pbVar19 != pbVar2);
      puVar10 = (uint *)CONCAT44(uStack_7c,uStack_80);
    }
    uVar12 = local_88;
    uVar22 = 0;
    local_a8 = 0;
    local_a0 = 8;
    local_98 = 0;
    local_68 = 0;
    uVar24 = 0;
    uVar11 = 0;
    uStack_78 = uVar23;
    do {
      uVar20 = uVar11;
      uVar14 = local_a0;
      while( true ) {
        uVar8 = local_a0;
        uVar21 = puVar10[uVar20];
        uVar11 = uVar20;
        if (uVar21 != 0x5b) break;
        if ((uVar23 < uVar20 + 4) || (puVar10[uVar20 + 1] != 0x21)) {
          if ((uVar23 < uVar20 + 3) || (puVar10[uVar20 + 1] == 0x21)) {
LAB_140023a6f:
            uVar23 = 0x15;
            puVar15 = &DAT_1404bf43f;
            goto LAB_140023a79;
          }
          lVar13 = uVar23 * 4 + -8 + uVar20 * -4;
          lVar18 = 0;
          while (puVar10[uVar20 + lVar18 + 2] != 0x5d) {
            lVar18 = lVar18 + 1;
            lVar13 = lVar13 + -4;
            if (lVar13 == 0) goto LAB_140023a6f;
          }
          FUN_140023c05(&local_58,puVar10 + uVar20 + 1,lVar18 + 1);
          uStack_78._4_4_ = (undefined4)local_48;
          uStack_70 = (undefined4)((ulonglong)local_48 >> 0x20);
          local_88 = CONCAT44(local_58,(undefined4)local_88);
          uStack_80 = uStack_54;
          uStack_7c = uStack_50;
          uStack_78._0_4_ = uStack_4c;
          if (uVar22 == local_a8) {
            FUN_140023bcf(&local_a8);
          }
          lVar13 = uVar22 * 0x20;
          *(undefined4 *)(local_a0 + lVar13) = 4;
          puVar3 = (undefined4 *)(local_a0 + 4 + lVar13);
          *puVar3 = (undefined4)local_88;
          puVar3[1] = local_88._4_4_;
          puVar3[2] = uStack_80;
          puVar3[3] = uStack_7c;
          puVar4 = (undefined8 *)(local_a0 + 0x10 + lVar13);
          *puVar4 = CONCAT44((undefined4)uStack_78,uStack_7c);
          puVar4[1] = CONCAT44(uStack_70,uStack_78._4_4_);
          lVar18 = lVar18 + 3;
          uVar14 = local_a0;
        }
        else {
          lVar13 = uVar23 * 4 + -0xc + uVar20 * -4;
          lVar18 = 0;
          while (puVar10[uVar20 + lVar18 + 3] != 0x5d) {
            lVar18 = lVar18 + 1;
            lVar13 = lVar13 + -4;
            if (lVar13 == 0) goto LAB_140023a6f;
          }
          FUN_140023c05(&local_58,puVar10 + uVar20 + 2,lVar18 + 1);
          uStack_78._4_4_ = (undefined4)local_48;
          uStack_70 = (undefined4)((ulonglong)local_48 >> 0x20);
          local_88 = CONCAT44(local_58,(undefined4)local_88);
          uStack_80 = uStack_54;
          uStack_7c = uStack_50;
          uStack_78._0_4_ = uStack_4c;
          if (uVar22 == local_a8) {
            FUN_140023bcf(&local_a8);
            uVar14 = local_a0;
          }
          lVar13 = uVar22 * 0x20;
          *(undefined4 *)(uVar14 + lVar13) = 5;
          puVar3 = (undefined4 *)(uVar14 + 4 + lVar13);
          *puVar3 = (undefined4)local_88;
          puVar3[1] = local_88._4_4_;
          puVar3[2] = uStack_80;
          puVar3[3] = uStack_7c;
          puVar4 = (undefined8 *)(uVar14 + 0x10 + lVar13);
          *puVar4 = CONCAT44((undefined4)uStack_78,uStack_7c);
          puVar4[1] = CONCAT44(uStack_70,uStack_78._4_4_);
          lVar18 = lVar18 + 4;
        }
        uVar22 = uVar22 + 1;
        uVar20 = uVar20 + lVar18;
        uVar24 = 1;
        local_98 = uVar22;
        if (uVar23 <= uVar20) goto LAB_140023adf;
      }
      if (uVar21 == 0x3f) {
        if (uVar22 == local_a8) {
          FUN_140023bcf(&local_a8);
        }
        *(undefined4 *)(local_a0 + uVar22 * 0x20) = 1;
        uVar22 = uVar22 + 1;
        uVar11 = uVar20 + 1;
        uVar24 = 1;
        local_98 = uVar22;
      }
      else {
        if (uVar21 == 0x2a) {
          if (uVar20 < uVar23) {
            do {
              if (puVar10[uVar11] != 0x2a) {
                bVar7 = true;
                goto LAB_14002394a;
              }
              uVar11 = uVar11 + 1;
            } while (uVar23 != uVar11);
            bVar7 = false;
            uVar11 = uVar23;
          }
          else {
            bVar7 = false;
          }
LAB_14002394a:
          uVar14 = uVar11 - uVar20;
          if (2 < uVar14 == uVar14 < 2) {
            if (uVar11 == 2) {
LAB_1400239db:
              if (((!bVar7) || (uVar21 = puVar10[uVar11], 0x7f < uVar21)) ||
                 ((uVar21 != 0x2f && (uVar21 != 0x5c)))) {
                uVar20 = uVar23;
                if (uVar11 != uVar23) goto LAB_140023b0f;
              }
              else {
                uVar20 = uVar11 + 1;
              }
              uVar11 = uVar20;
              if (1 < uVar22) {
                uVar24 = 1;
                if (*(int *)((local_a0 - 0x20) + uVar22 * 0x20) == 3) goto LAB_140023933;
              }
              if (uVar22 == local_a8) {
                FUN_140023bcf(&local_a8);
              }
              lVar18 = uVar22 * 0x20;
              *(undefined4 *)(local_a0 + lVar18) = 3;
              uVar22 = uVar22 + 1;
              uVar24 = 1;
              local_68 = CONCAT71((int7)((ulonglong)lVar18 >> 8),1);
              local_98 = uVar22;
              goto LAB_140023933;
            }
            uVar14 = uVar20 - 1;
            if (uVar23 <= uVar14) {
              FUN_14046c139(uVar14,uVar23,&PTR_s____cargo_registry_src_index_crat_1404bf3c0);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            uVar21 = puVar10[uVar20 - 1];
            if ((uVar21 < 0x80) && ((uVar21 == 0x5c || (uVar21 == 0x2f)))) goto LAB_1400239db;
            uVar11 = uVar14;
LAB_140023b0f:
            uVar23 = 0x35;
            puVar15 = &DAT_1404bf3d8;
          }
          else {
            if ((char)((2 < uVar14) - (uVar14 < 2)) == -1) {
              if (uVar22 == local_a8) {
                FUN_140023bcf(&local_a8);
              }
              *(undefined4 *)(local_a0 + uVar22 * 0x20) = 2;
              uVar22 = uVar22 + 1;
              uVar24 = 1;
              local_98 = uVar22;
              goto LAB_140023933;
            }
            uVar11 = uVar20 + 2;
            uVar23 = 0x32;
            puVar15 = &DAT_1404bf40d;
          }
LAB_140023a79:
          param_1[1] = (ulonglong)puVar15;
          param_1[2] = uVar23;
          param_1[3] = uVar11;
          *param_1 = 0xffffffffffffffff;
          FUN_140023b8c(local_a0,uVar22);
          FUN_1400011d8(local_a8,uVar8,8,0x20);
          goto LAB_140023ab5;
        }
        if (uVar22 == local_a8) {
          FUN_140023bcf(&local_a8);
        }
        *(undefined4 *)(local_a0 + uVar22 * 0x20) = 0;
        *(uint *)(local_a0 + 4 + uVar22 * 0x20) = uVar21;
        uVar22 = uVar22 + 1;
        uVar11 = uVar20 + 1;
        local_98 = uVar22;
      }
LAB_140023933:
    } while (uVar11 < uVar23);
LAB_140023adf:
    if (-1 < (longlong)local_90) {
      if (local_90 == 0) {
        uVar11 = 1;
        uVar23 = 0;
        param_3 = local_90;
      }
      else {
        uVar11 = FUN_140361f10(0,local_90);
        uVar23 = local_90;
        if (uVar11 == 0) {
          uVar16 = 1;
          uVar11 = local_90;
          goto LAB_140023567;
        }
        FUN_140469a10(uVar11,local_60,local_90);
        param_3 = uVar23;
      }
      uVar17 = (undefined1)local_68;
LAB_140023484:
      param_1[5] = local_98;
      param_1[3] = local_a8;
      param_1[4] = local_a0;
      *param_1 = uVar23;
      param_1[1] = uVar11;
      param_1[2] = param_3;
      *(undefined1 *)(param_1 + 6) = uVar17;
      *(undefined1 *)((longlong)param_1 + 0x31) = uVar24;
LAB_140023ab5:
      FUN_1400011d8(uVar12,puVar10,4,4);
      return;
    }
    uVar16 = 0;
    uVar11 = local_90;
  }
  else {
    uVar16 = 0;
LAB_140023564:
  }
LAB_140023567:
  FUN_14046a627(uVar16,uVar11);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


