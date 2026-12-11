// FUN_140314a99 @ 140314a99 size=2714

void FUN_140314a99(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined1 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 unaff_RBX;
  char *unaff_RBP;
  uint *puVar10;
  undefined *puVar11;
  undefined8 in_R10;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  ulonglong uVar15;
  byte local_1e0;
  byte local_1df;
  undefined4 local_1de;
  ushort local_1da;
  byte local_1d8;
  byte bStack_1d7;
  ushort uStack_1d6;
  ushort uStack_1d4;
  ushort uStack_1d2;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  ulonglong local_1c0;
  longlong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined8 local_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  longlong local_170;
  byte local_168;
  byte bStack_167;
  ushort uStack_166;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  longlong local_138;
  longlong local_130;
  ulonglong local_128;
  longlong local_120;
  longlong local_118;
  ulonglong local_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined2 local_f0;
  ushort local_ee;
  uint local_ec;
  char local_e8;
  undefined1 local_e7;
  undefined1 local_e6 [2];
  undefined1 local_e4 [2];
  undefined2 local_e2;
  undefined4 local_e0;
  char local_d8 [8];
  byte local_d0;
  byte local_cf;
  ushort local_ce;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  byte local_b0;
  byte local_af;
  ushort local_ae;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char local_98 [8];
  byte local_90;
  byte local_8f;
  ushort local_8e;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_e2 = 0;
  local_1a0 = -1;
  local_188 = -1;
  local_170 = -1;
  local_f0 = 0;
  local_e6[0] = 0xff;
  local_e4[0] = 0xff;
  local_e0 = 0x2000000;
  local_ec = CONCAT22(local_ec._2_2_,0xffff);
  local_138 = -2;
  local_120 = -2;
  local_e8 = '\0';
  local_150 = -1;
  local_108 = 0;
  local_f8 = 0;
  local_70 = 0;
  local_60 = 0;
  lVar7 = 2;
  puVar4 = (ushort *)FUN_140312e79(param_2);
  if (puVar4 == (ushort *)0x0 || lVar7 != 2) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = "u16";
    param_1[3] = 3;
  }
  else {
    uVar8 = (ulonglong)(ushort)(*puVar4 << 8 | *puVar4 >> 8);
    lVar7 = FUN_140312e79(param_2);
    if (lVar7 == 0) {
      pcVar6 = (char *)0xb;
      lVar7 = 8;
      unaff_RBX = 0;
    }
    else {
      local_48 = 0;
      local_58 = lVar7;
      local_50 = uVar8;
      do {
        if (local_50 <= local_48) {
          FUN_1403049eb(&local_108);
          local_f8 = local_60;
          local_108 = local_70;
          uStack_100 = uStack_68;
          uStack_fc = uStack_64;
          FUN_140469a10(param_1,&local_1a0,200);
          return;
        }
        FUN_140318265(&local_1e0,&local_58);
        uVar1 = (ushort)local_1de;
        if (local_1e0 != 0xff) {
          unaff_RBX = CONCAT44(uStack_1cc,uStack_1d0);
          param_2 = CONCAT26(local_1da,
                             CONCAT24(local_1de._2_2_,
                                      CONCAT22((ushort)local_1de,CONCAT11(local_1df,local_1e0))));
          pcVar6 = (char *)CONCAT26(uStack_1d2,
                                    CONCAT24(uStack_1d4,
                                             CONCAT22(uStack_1d6,CONCAT11(bStack_1d7,local_1d8))));
          goto LAB_140315090;
        }
        uVar8 = (ulonglong)(ushort)local_1de;
        uVar15 = (ulonglong)local_1de._2_2_;
        lVar7 = 2;
        puVar4 = (ushort *)FUN_140312e79(&local_58);
        if (puVar4 == (ushort *)0x0 || lVar7 != 2) {
          param_2 = param_2 & 0xffffffffffffff00 | 0xc;
          unaff_RBX = 3;
          pcVar6 = "u16";
          goto LAB_140315090;
        }
        uVar9 = (ulonglong)(ushort)(*puVar4 << 8 | *puVar4 >> 8);
        lVar7 = FUN_140312e79(&local_58);
        if (lVar7 == 0) {
          param_2 = 0xb;
          unaff_RBX = 0;
          pcVar6 = unaff_RBP;
          goto LAB_140315090;
        }
        local_1a8 = 0;
        local_1b8 = lVar7;
        local_1b0 = uVar9;
        if (0x29 < uVar1) {
switchD_140314c7f_caseD_1:
          local_1c0 = FUN_1403031bd(uVar1,uVar15);
          cVar3 = FUN_140318848(&local_70,local_1c0 & 0xffffffff);
          if (cVar3 != '\0') {
            param_2 = (param_2 & 0xffffffff0000ff00) + (ulonglong)(uint)((int)local_1c0 << 0x10) +
                      0x18;
            pcVar6 = unaff_RBP;
            goto LAB_140315090;
          }
          goto LAB_140315465;
        }
        puVar10 = &switchD_140314c7f::switchdataD_140583924;
        pcVar6 = (char *)((longlong)&switchD_140314c7f::switchdataD_140583924 +
                         (longlong)(int)(&switchD_140314c7f::switchdataD_140583924)[uVar8]);
        switch(uVar1) {
        case 0:
          in_R10 = 5;
          if ((char)local_e2 == '\0') {
            if (uVar9 == 0) {
              local_e2 = CONCAT11(local_e2._1_1_,1);
              goto LAB_140315438;
            }
            bVar12 = 0xf;
          }
          else {
            bVar12 = 0x18;
          }
          uVar14 = 0;
LAB_140315040:
          pcVar6 = &DAT_140575455;
          in_R10 = 5;
          break;
        default:
          goto switchD_140314c7f_caseD_1;
        case 5:
          bVar12 = 0x18;
          uVar14 = 5;
          in_R10 = 5;
          if (local_e0._1_1_ != '\0') goto LAB_140315040;
          bVar12 = 0xf;
          pcVar6 = &DAT_140575455;
          if (uVar9 == 0) {
            local_e0._0_2_ = CONCAT11(1,(char)local_e0);
            goto LAB_140315438;
          }
          break;
        case 0xb:
          if (local_e0._3_1_ != '\x02') {
            bVar12 = 0x18;
            uVar14 = 0xb;
            break;
          }
          FUN_14031a2e7(&local_1e0,&local_1b8);
          if (local_1e0 == 0xff) {
            local_e0 = CONCAT13(local_1df,(undefined3)local_e0);
            goto LAB_140315438;
          }
          goto LAB_140314dc1;
        case 0x10:
          if (local_188 != -1) {
            bVar12 = 0x18;
            uVar14 = 0x10;
            break;
          }
          FUN_14031a3f7(local_d8,&local_1b8);
          uVar2 = local_ce;
          bVar12 = local_cf;
          uVar9 = (ulonglong)local_cf;
          uVar14 = (uint)local_ce;
          if (local_d8[0] == '\0') {
            bVar13 = local_d0;
            if (local_188 != -1) {
              param_4 = (undefined1 *)0x1;
              local_1c0 = CONCAT71(local_1c0._1_7_,local_d0);
              FUN_1400011d8(local_188,CONCAT44(uStack_17c,uStack_180),1);
              bVar13 = (byte)local_1c0;
            }
            local_174 = uStack_bc;
            local_188 = CONCAT44(local_cc,CONCAT22(uVar2,CONCAT11(bVar12,bVar13)));
            uStack_180 = uStack_c8;
            uStack_17c = uStack_c4;
            uStack_178 = uStack_c0;
          }
          else if (local_d0 != 0xff) {
            param_4 = (undefined1 *)(ulonglong)(ushort)local_cc;
            puVar10 = (uint *)(ulonglong)local_cc._2_2_;
            pcVar6 = (char *)CONCAT44(uStack_c4,uStack_c8);
            in_R10 = CONCAT44(uStack_bc,uStack_c0);
            bVar12 = local_d0;
            break;
          }
          goto LAB_140315438;
        case 0x12:
          puVar11 = &DAT_140580012;
          param_4 = local_e6;
          goto LAB_140314da9;
        case 0x13:
          puVar11 = &DAT_140580013;
          param_4 = local_e4;
LAB_140314da9:
          FUN_14031a50b(&local_1e0,&local_1b8,puVar11);
          if (local_1e0 != 0xff) {
LAB_140314dc1:
            uVar9 = (ulonglong)local_1df;
            uVar14 = local_1de & 0xffff;
            param_4 = (undefined1 *)(ulonglong)local_1de._2_2_;
            puVar10 = (uint *)(ulonglong)local_1da;
            pcVar6 = (char *)CONCAT26(uStack_1d2,
                                      CONCAT24(uStack_1d4,
                                               CONCAT22(uStack_1d6,CONCAT11(bStack_1d7,local_1d8))))
            ;
            in_R10 = CONCAT44(uStack_1cc,uStack_1d0);
            bVar12 = local_1e0;
            break;
          }
LAB_140315438:
          if (local_1a8 < local_1b0) {
            param_2 = param_2 & 0xffffffffffffff00 | 0xf;
            unaff_RBX = 0x10;
            pcVar6 = &DAT_14054fdcc;
          }
          else {
LAB_140315465:
            param_2 = (param_2 & 0xffff00000000ff00 | (ulonglong)uVar1 << 0x10) + (uVar15 << 0x20) +
                      0xff;
            pcVar6 = unaff_RBP;
          }
          goto LAB_140315090;
        case 0x15:
          bVar12 = 0x18;
          uVar14 = 0x17;
          in_R10 = 5;
          if ((char)local_e0 != '\0') goto LAB_140315040;
          bVar12 = 0xf;
          pcVar6 = &DAT_140575455;
          if (uVar9 == 0) {
            local_e0 = CONCAT31(local_e0._1_3_,1);
            goto LAB_140315438;
          }
          break;
        case 0x17:
          bVar12 = 0x18;
          uVar14 = 0x23;
          in_R10 = 5;
          if (local_e2._1_1_ != '\0') goto LAB_140315040;
          bVar12 = 0xf;
          pcVar6 = &DAT_140575455;
          if (uVar9 == 0) {
            local_e2 = CONCAT11(1,(char)local_e2);
            goto LAB_140315438;
          }
          break;
        case 0x18:
          bVar12 = 0x18;
          uVar14 = 0x29;
          if ((char)local_f0 == '\0') {
            lVar7 = 2;
            puVar4 = (ushort *)FUN_140312e79(&local_1b8);
            uVar9 = (ulonglong)(lVar7 == 2);
            bVar12 = 0xc;
            pcVar6 = "u16";
            in_R10 = 3;
            if (puVar4 != (ushort *)0x0 && lVar7 == 2) {
              local_ee = *puVar4 << 8 | *puVar4 >> 8;
              local_f0 = 1;
              goto LAB_140315438;
            }
          }
          else {
            pcVar6 = "u16";
            in_R10 = 3;
          }
          break;
        case 0x19:
          bVar12 = 0x18;
          uVar14 = 0x2a;
          in_R10 = 5;
          if (local_e0._2_1_ != '\0') goto LAB_140315040;
          bVar12 = 0xf;
          pcVar6 = &DAT_140575455;
          if (uVar9 == 0) {
            local_e0._0_3_ = CONCAT12(1,(undefined2)local_e0);
            goto LAB_140315438;
          }
          break;
        case 0x1a:
          if ((short)local_ec == -1) {
            FUN_1403149c5(&local_1e0,&local_1b8);
            if (local_1e0 != 0xff) goto LAB_140314dc1;
            local_ec = local_1de;
            goto LAB_140315438;
          }
          bVar12 = 0x18;
          uVar14 = 0x2b;
          break;
        case 0x22:
          if (local_170 == -1) {
            FUN_14031a58b(&local_b8,&local_1b8);
            uVar2 = local_ae;
            bVar12 = local_af;
            uVar9 = (ulonglong)local_af;
            uVar14 = (uint)local_ae;
            if (local_b8 == -1) {
              if (local_b0 != 0xff) {
                param_4 = (undefined1 *)(ulonglong)(ushort)local_ac;
                puVar10 = (uint *)(ulonglong)local_ac._2_2_;
                pcVar6 = (char *)CONCAT44(uStack_a4,uStack_a8);
                in_R10 = CONCAT44(uStack_9c,uStack_a0);
                bVar12 = local_b0;
                break;
              }
            }
            else {
              lVar7 = local_b8;
              bVar13 = local_b0;
              if (local_170 != -1) {
                param_4 = (undefined1 *)0x1;
                local_1c0 = CONCAT71(local_1c0._1_7_,local_b0);
                local_78 = local_b8;
                FUN_1400011d8(local_170,
                              CONCAT44(uStack_164,
                                       CONCAT22(uStack_166,CONCAT11(bStack_167,local_168))),1);
                lVar7 = local_78;
                bVar13 = (byte)local_1c0;
              }
              uStack_166 = uVar2;
              local_154 = uStack_9c;
              uStack_164 = local_ac;
              uStack_160 = uStack_a8;
              uStack_15c = uStack_a4;
              uStack_158 = uStack_a0;
              local_170 = lVar7;
              local_168 = bVar13;
              bStack_167 = bVar12;
            }
            goto LAB_140315438;
          }
          bVar12 = 0x18;
          uVar14 = 0x33;
          break;
        case 0x23:
          if (local_138 == -2) {
            local_138 = -1;
            local_1a8 = uVar9;
            local_130 = lVar7;
            local_128 = uVar9;
            goto LAB_140315438;
          }
          bVar12 = 0x18;
          uVar14 = 0x39;
          break;
        case 0x24:
          bVar12 = 0x18;
          uVar14 = 0x3a;
          if (local_e8 == '\0') {
            lVar7 = 1;
            puVar5 = (undefined1 *)FUN_140312e79(&local_1b8);
            uVar9 = (ulonglong)(lVar7 == 1);
            bVar12 = 0xc;
            pcVar6 = "u8";
            in_R10 = 2;
            if (puVar5 != (undefined1 *)0x0 && lVar7 == 1) {
              local_e7 = *puVar5;
              local_e8 = '\x01';
              goto LAB_140315438;
            }
          }
          else {
            pcVar6 = "u8";
            in_R10 = 2;
          }
          break;
        case 0x27:
          if (local_1a0 == -1) {
            FUN_140318186(local_98,&local_1b8);
            uVar2 = local_8e;
            bVar12 = local_8f;
            uVar9 = (ulonglong)local_8f;
            uVar14 = (uint)local_8e;
            if (local_98[0] == '\0') {
              bVar13 = local_90;
              if (local_1a0 != -1) {
                param_4 = (undefined1 *)0x1;
                local_1c0 = CONCAT71(local_1c0._1_7_,local_90);
                FUN_1400011d8(local_1a0,CONCAT44(uStack_194,uStack_198),1);
                bVar13 = (byte)local_1c0;
              }
              local_18c = uStack_7c;
              local_1a0 = CONCAT44(local_8c,CONCAT22(uVar2,CONCAT11(bVar12,bVar13)));
              uStack_198 = uStack_88;
              uStack_194 = uStack_84;
              uStack_190 = uStack_80;
            }
            else if (local_90 != 0xff) {
              param_4 = (undefined1 *)(ulonglong)(ushort)local_8c;
              puVar10 = (uint *)(ulonglong)local_8c._2_2_;
              pcVar6 = (char *)CONCAT44(uStack_84,uStack_88);
              in_R10 = CONCAT44(uStack_7c,uStack_80);
              bVar12 = local_90;
              break;
            }
            goto LAB_140315438;
          }
          bVar12 = 0x18;
          uVar14 = 0xff01;
          break;
        case 0x28:
          if (local_120 == -2) {
            local_120 = -1;
            local_1a8 = uVar9;
            local_118 = lVar7;
            local_110 = uVar9;
            goto LAB_140315438;
          }
          bVar12 = 0x18;
          uVar14 = 0xffa5;
          break;
        case 0x29:
          if (local_150 == -1) {
            FUN_14031a63a(&local_1e0,&local_1b8);
            if (local_1e0 == 0) {
              local_140 = local_1c8;
              local_150 = CONCAT44(CONCAT22(uStack_1d2,uStack_1d4),
                                   CONCAT22(uStack_1d6,CONCAT11(bStack_1d7,local_1d8)));
              uStack_148 = uStack_1d0;
              uStack_144 = uStack_1cc;
            }
            else if (local_1d8 != 0xff) {
              uVar9 = (ulonglong)bStack_1d7;
              uVar14 = (uint)uStack_1d6;
              param_4 = (undefined1 *)(ulonglong)uStack_1d4;
              puVar10 = (uint *)(ulonglong)uStack_1d2;
              pcVar6 = (char *)CONCAT44(uStack_1cc,uStack_1d0);
              in_R10 = local_1c8;
              bVar12 = local_1d8;
              break;
            }
            goto LAB_140315438;
          }
          uVar14 = 0xfe0d;
          bVar12 = 0x18;
        }
        unaff_RBX = in_R10;
        param_2 = (longlong)puVar10 << 0x30 |
                  ((ulonglong)param_4 & 0xffff) << 0x20 |
                  (ulonglong)(uVar14 << 0x10) |
                  (ulonglong)(((uint)uVar9 & 0xff) << 8) | (ulonglong)bVar12;
        in_R10 = unaff_RBX;
LAB_140315090:
        unaff_RBP = pcVar6;
      } while ((char)param_2 == -1);
      param_1[1] = param_2;
      lVar7 = 0x10;
    }
    *(char **)((longlong)param_1 + lVar7) = pcVar6;
    param_1[3] = unaff_RBX;
  }
  *param_1 = 0xfffffffffffffffe;
  FUN_1403049eb(&local_70);
  FUN_1403046f9(&local_1a0);
  return;
}


