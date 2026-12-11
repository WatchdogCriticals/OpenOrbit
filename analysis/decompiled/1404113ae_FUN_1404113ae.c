// FUN_1404113ae @ 1404113ae size=1820

void FUN_1404113ae(longlong *param_1,longlong *param_2,undefined8 param_3,uint *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  byte bVar8;
  longlong *plVar9;
  byte bVar10;
  uint *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong unaff_R12;
  uint *unaff_R13;
  longlong local_218;
  undefined1 local_210;
  undefined4 uStack_20f;
  undefined2 uStack_20b;
  undefined1 uStack_209;
  uint *local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  longlong local_1e0;
  uint *local_1d8;
  uint *local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  longlong local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  longlong local_180;
  longlong lStack_178;
  longlong local_170;
  longlong local_168;
  longlong *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uStack_198 = CONCAT31(uStack_198._1_3_,0x18);
  local_1a0 = -0x7fffffffffffffe1;
  uVar4 = param_2[1];
  uVar16 = param_2[2];
  if (uVar16 < uVar4) {
    lVar7 = *param_2;
    param_2[2] = uVar16 + 1;
    bVar8 = *(byte *)(lVar7 + uVar16);
    if (((~bVar8 & 0x1f) == 0) || (uVar4 <= uVar16 + 1)) goto LAB_1404115fd;
    uVar18 = uVar16 + 2;
    param_2[2] = uVar18;
    bVar10 = *(byte *)(lVar7 + 1 + uVar16);
    if ((char)bVar10 < '\0') {
      puVar15 = (uint *)(ulonglong)(bVar10 - 0x81);
      param_4 = puVar15;
      if (bVar10 - 0x81 < 4) {
        param_4 = (uint *)((longlong)&switchD_1404114c5::switchdataD_140587dbc +
                          (longlong)
                          (int)(&switchD_1404114c5::switchdataD_140587dbc)[(longlong)puVar15]);
        switch(puVar15) {
        case (uint *)0x0:
          if (uVar18 < uVar4) {
            uVar18 = uVar16 + 3;
            param_2[2] = uVar18;
            bVar10 = *(byte *)(lVar7 + 2 + uVar16);
            if ((char)bVar10 < '\0') goto LAB_14041142a;
          }
          break;
        case (uint *)0x1:
          if ((uVar18 < uVar4) && (param_2[2] = uVar16 + 3, uVar16 + 3 < uVar4)) {
            bVar10 = *(byte *)(lVar7 + 2 + uVar16);
            uVar18 = uVar16 + 4;
            param_2[2] = uVar18;
            param_4 = (uint *)0x0;
            if (bVar10 != 0) {
              uVar17 = (ulonglong)*(byte *)(lVar7 + 3 + uVar16);
              uVar16 = (ulonglong)bVar10 << 8;
LAB_1404115eb:
              param_4 = (uint *)(uVar16 | uVar17);
              if ((uint)param_4 < 0xffff) goto LAB_14041142e;
            }
          }
          break;
        case (uint *)0x2:
          if ((uVar18 < uVar4) && (param_2[2] = uVar16 + 3, uVar16 + 3 < uVar4)) {
            bVar10 = *(byte *)(lVar7 + 2 + uVar16);
            param_2[2] = uVar16 + 4;
            if (uVar16 + 4 < uVar4) {
              bVar2 = *(byte *)(lVar7 + 3 + uVar16);
              param_4 = (uint *)(ulonglong)bVar2;
              uVar18 = uVar16 + 5;
              param_2[2] = uVar18;
              if (bVar10 != 0) {
                uVar17 = (ulonglong)*(byte *)(lVar7 + 4 + uVar16);
                uVar16 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar10 << 0x10);
                goto LAB_1404115eb;
              }
            }
          }
          break;
        case (uint *)0x3:
          if ((uVar18 < uVar4) && (param_2[2] = uVar16 + 3, uVar16 + 3 < uVar4)) {
            bVar10 = *(byte *)(lVar7 + 2 + uVar16);
            param_2[2] = uVar16 + 4;
            if (uVar16 + 4 < uVar4) {
              bVar2 = *(byte *)(lVar7 + 3 + uVar16);
              param_2[2] = uVar16 + 5;
              if (uVar16 + 5 < uVar4) {
                bVar3 = *(byte *)(lVar7 + 4 + uVar16);
                param_4 = (uint *)(ulonglong)bVar3;
                uVar18 = uVar16 + 6;
                param_2[2] = uVar18;
                if (bVar10 != 0) {
                  uVar17 = (ulonglong)*(byte *)(lVar7 + 5 + uVar16);
                  uVar16 = (ulonglong)
                           ((uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar10 << 0x18);
                  goto LAB_1404115eb;
                }
              }
            }
          }
        }
      }
      goto LAB_1404115fd;
    }
LAB_14041142a:
    param_4 = (uint *)(ulonglong)bVar10;
LAB_14041142e:
    if (!(bool)(~CARRY8((ulonglong)param_4,uVar18) & (longlong)param_4 + uVar18 <= uVar4))
    goto LAB_1404115fd;
    param_2[2] = (longlong)param_4 + uVar18;
    if (bVar8 == 0x30) {
      local_1e0 = lVar7 + uVar18;
      local_1d0 = (uint *)0x0;
      uVar13 = CONCAT71((int7)((ulonglong)param_3 >> 8),2);
      local_1d8 = param_4;
      FUN_14040bb1f(&local_a0,&local_1e0,uVar13);
      if (local_a0 == -1) {
        plVar9 = &local_218;
        FUN_14040da3d(plVar9,&local_1e0);
        unaff_R12 = CONCAT17(uStack_209,CONCAT25(uStack_20b,CONCAT41(uStack_20f,local_210)));
        if (local_218 != -1) {
          local_1c8 = local_200;
          uStack_1c0 = uStack_1f8;
          lVar7 = local_218;
          unaff_R13 = local_208;
LAB_1404116b4:
          local_1b8 = CONCAT44(uStack_1ec,local_1f0);
          uStack_1b0 = CONCAT44(uStack_1e4,uStack_1e8);
          goto LAB_1404116bc;
        }
        local_158 = local_98;
        uStack_150 = local_90;
        uStack_140 = 0xff;
        local_168 = 0;
        local_148 = unaff_R12;
        if (local_1d0 == local_1d8) {
LAB_140411734:
          local_160 = plVar9;
          lVar7 = 0;
        }
        else {
          plVar9 = &local_218;
          puVar14 = (uint *)CONCAT71((int7)((ulonglong)uVar13 >> 8),0x30);
          FUN_14040bb1f(plVar9,&local_1e0);
          puVar15 = local_208;
          unaff_R12 = CONCAT17(uStack_209,CONCAT25(uStack_20b,CONCAT41(uStack_20f,local_210)));
          if (local_218 != -1) {
            local_1b8 = CONCAT44(uStack_1ec,local_1f0);
            uStack_1b0 = CONCAT44(uStack_1e4,uStack_1e8);
            local_1c8 = local_200;
            uStack_1c0 = uStack_1f8;
            lVar7 = local_218;
            unaff_R13 = local_208;
            goto LAB_1404116bc;
          }
          if (local_208 == (uint *)0x0) goto LAB_140411734;
          puVar11 = (uint *)0x0;
          do {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,0x17);
            local_d8 = 0x800000000000001f;
            if (puVar11 < puVar15) {
              puVar12 = (uint *)((longlong)puVar11 + 1);
              pbVar1 = (byte *)(unaff_R12 + (longlong)puVar11);
              if (((~*pbVar1 & 0x1f) == 0) || (puVar15 <= puVar12)) goto switchD_140411953_default;
              puVar12 = (uint *)((longlong)puVar11 + 2);
              bVar8 = *(byte *)(unaff_R12 + 1 + (longlong)puVar11);
              if ((char)bVar8 < '\0') {
                switch(bVar8) {
                case 0x81:
                  puVar14 = &switchD_140411953::switchdataD_140587dcc;
                  if (puVar12 < puVar15) {
                    bVar8 = *(byte *)(unaff_R12 + 2 + (longlong)puVar11);
                    puVar12 = (uint *)((longlong)puVar11 + 3);
                    if ((char)bVar8 < '\0') goto LAB_140411858;
                  }
                  break;
                case 0x82:
                  puVar14 = &switchD_140411953::switchdataD_140587dcc;
                  if ((puVar12 < puVar15) &&
                     (puVar12 = (uint *)((longlong)puVar11 + 3), puVar12 < puVar15)) {
                    bVar8 = *(byte *)(unaff_R12 + 2 + (longlong)puVar11);
                    puVar12 = puVar11 + 1;
                    puVar14 = (uint *)(ulonglong)bVar8;
                    if (bVar8 != 0) {
                      puVar14 = (uint *)(ulonglong)
                                        CONCAT11(bVar8,*(undefined1 *)
                                                        (unaff_R12 + 3 + (longlong)puVar11));
LAB_140411a76:
                      if ((uint)puVar14 < 0xffff) goto LAB_14041185c;
                    }
                  }
                  break;
                case 0x83:
                  puVar14 = &switchD_140411953::switchdataD_140587dcc;
                  if (((puVar12 < puVar15) &&
                      (puVar12 = (uint *)((longlong)puVar11 + 3), puVar12 < puVar15)) &&
                     (puVar12 = puVar11 + 1, puVar12 < puVar15)) {
                    bVar8 = *(byte *)(unaff_R12 + 2 + (longlong)puVar11);
                    puVar12 = (uint *)((longlong)puVar11 + 5);
                    if (bVar8 != 0) {
                      puVar14 = (uint *)((ulonglong)
                                         ((uint)*(byte *)(unaff_R12 + 3 + (longlong)puVar11) << 8 |
                                         (uint)bVar8 << 0x10) |
                                        (ulonglong)*(byte *)(unaff_R12 + 4 + (longlong)puVar11));
                      goto LAB_140411a76;
                    }
                  }
                  break;
                case 0x84:
                  puVar14 = &switchD_140411953::switchdataD_140587dcc;
                  if ((((puVar12 < puVar15) &&
                       (puVar12 = (uint *)((longlong)puVar11 + 3), puVar12 < puVar15)) &&
                      (puVar12 = puVar11 + 1, puVar12 < puVar15)) &&
                     (puVar12 = (uint *)((longlong)puVar11 + 5), puVar12 < puVar15)) {
                    bVar8 = *(byte *)(unaff_R12 + 2 + (longlong)puVar11);
                    puVar12 = (uint *)((longlong)puVar11 + 6);
                    if (bVar8 != 0) {
                      puVar14 = (uint *)((ulonglong)
                                         ((uint)*(byte *)(unaff_R12 + 4 + (longlong)puVar11) << 8 |
                                         (uint)*(byte *)(unaff_R12 + 3 + (longlong)puVar11) << 0x10
                                         | (uint)bVar8 << 0x18) |
                                        (ulonglong)*(byte *)(unaff_R12 + 5 + (longlong)puVar11));
                      goto LAB_140411a76;
                    }
                  }
                }
                goto switchD_140411953_default;
              }
LAB_140411858:
              puVar14 = (uint *)(ulonglong)bVar8;
LAB_14041185c:
              puVar11 = (uint *)((longlong)puVar14 + (longlong)puVar12);
              if (!(bool)(~CARRY8((ulonglong)puVar14,(ulonglong)puVar12) & puVar11 <= puVar15))
              goto switchD_140411953_default;
              if (*pbVar1 != 0x30) goto LAB_1404118cb;
              FUN_14040d5ef(&local_138,(longlong)puVar12 + unaff_R12,puVar14,&local_d8,&local_168);
            }
            else {
              puVar12 = puVar11;
switchD_140411953_default:
              local_210 = 0;
              uStack_209 = 0;
              uStack_20b = 0;
              uStack_20f = 0;
              puVar11 = puVar12;
              local_208 = puVar14;
LAB_1404118cb:
              local_218 = -0x8000000000000000;
              local_108 = local_a8;
              local_118 = local_b8;
              uStack_114 = uStack_b4;
              uStack_110 = uStack_b0;
              uStack_10c = uStack_ac;
              local_128 = local_c8;
              uStack_124 = uStack_c4;
              uStack_120 = uStack_c0;
              uStack_11c = uStack_bc;
              local_138 = 0x1f;
              uStack_134 = 0x80000000;
              uStack_130 = uStack_d0;
              uStack_12c = uStack_cc;
              FUN_14040b347(&local_218);
            }
            lVar7 = CONCAT44(uStack_134,local_138);
            if (lVar7 != -1) {
              unaff_R12 = CONCAT44(uStack_12c,uStack_130);
              unaff_R13 = (uint *)CONCAT44(uStack_124,local_128);
              local_1c8 = CONCAT44(uStack_11c,uStack_120);
              uStack_1c0 = CONCAT44(uStack_114,local_118);
              local_1f0 = uStack_110;
              uStack_1ec = uStack_10c;
              uStack_1e8 = (undefined4)local_108;
              uStack_1e4 = local_108._4_4_;
              goto LAB_1404116b4;
            }
          } while (puVar11 != puVar15);
          lVar7 = local_168;
        }
        local_f8 = local_158;
        uVar13 = local_f8;
        uStack_f0 = uStack_150;
        uVar5 = uStack_f0;
        local_e8 = local_148;
        lVar6 = local_e8;
        if (local_1d0 != local_1d8) {
          param_1[6] = local_170;
          param_1[4] = local_180;
          param_1[5] = lStack_178;
          param_1[2] = CONCAT44(uStack_18c,local_190);
          param_1[3] = CONCAT44(uStack_184,uStack_188);
          *param_1 = local_1a0;
          param_1[1] = CONCAT44(uStack_194,uStack_198);
          return;
        }
        local_f8._0_4_ = (undefined4)local_158;
        local_f8._4_4_ = (undefined4)((ulonglong)local_158 >> 0x20);
        uStack_f0._0_4_ = (undefined4)uStack_150;
        uStack_f0._4_4_ = (undefined4)((ulonglong)uStack_150 >> 0x20);
        local_e8._0_4_ = (undefined4)local_148;
        local_e8._4_4_ = (undefined4)((ulonglong)local_148 >> 0x20);
        uStack_e0._0_4_ = (undefined4)CONCAT71(uStack_13f,uStack_140);
        uStack_e0._4_4_ = (undefined4)((uint7)uStack_13f >> 0x18);
        *(undefined4 *)(param_1 + 5) = (undefined4)local_e8;
        *(undefined4 *)((longlong)param_1 + 0x2c) = local_e8._4_4_;
        *(undefined4 *)(param_1 + 6) = (undefined4)uStack_e0;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_e0._4_4_;
        *(undefined4 *)(param_1 + 3) = (undefined4)local_f8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = local_f8._4_4_;
        *(undefined4 *)(param_1 + 4) = (undefined4)uStack_f0;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_f0._4_4_;
        param_1[1] = lVar7;
        param_1[2] = (longlong)local_160;
        *param_1 = -1;
        local_f8 = uVar13;
        uStack_f0 = uVar5;
        local_e8 = lVar6;
        uStack_e0 = CONCAT71(uStack_13f,uStack_140);
      }
      else {
        FUN_14040b347(&local_a0);
        lVar7 = -0x7ffffffffffffff1;
LAB_1404116bc:
        local_58 = (undefined4)local_1b8;
        uStack_54 = local_1b8._4_4_;
        uStack_50 = (undefined4)uStack_1b0;
        uStack_4c = uStack_1b0._4_4_;
        local_68 = (undefined4)local_1c8;
        uStack_64 = local_1c8._4_4_;
        uStack_60 = (undefined4)uStack_1c0;
        uStack_5c = uStack_1c0._4_4_;
        *(undefined4 *)(param_1 + 5) = (undefined4)local_1b8;
        *(undefined4 *)((longlong)param_1 + 0x2c) = local_1b8._4_4_;
        *(undefined4 *)(param_1 + 6) = (undefined4)uStack_1b0;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_1b0._4_4_;
        *(undefined4 *)(param_1 + 3) = (undefined4)local_1c8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = local_1c8._4_4_;
        *(undefined4 *)(param_1 + 4) = (undefined4)uStack_1c0;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_1c0._4_4_;
        *param_1 = lVar7;
        param_1[1] = unaff_R12;
        param_1[2] = (longlong)unaff_R13;
      }
      plVar9 = &local_1a0;
      goto LAB_140411654;
    }
  }
  else {
LAB_1404115fd:
    local_210 = 0;
    uStack_209 = 0;
    uStack_20b = 0;
    uStack_20f = 0;
    local_208 = param_4;
  }
  local_218 = -0x8000000000000000;
  param_1[6] = local_170;
  param_1[4] = local_180;
  param_1[5] = lStack_178;
  *(undefined4 *)(param_1 + 2) = local_190;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_18c;
  *(undefined4 *)(param_1 + 3) = uStack_188;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_184;
  *(undefined4 *)param_1 = 0x1f;
  *(undefined4 *)((longlong)param_1 + 4) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = uStack_198;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_194;
  plVar9 = &local_218;
LAB_140411654:
  FUN_14040b347(plVar9);
  return;
}


