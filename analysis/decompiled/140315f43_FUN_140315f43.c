// FUN_140315f43 @ 140315f43 size=2322

void FUN_140315f43(undefined8 *param_1,char *param_2,char *param_3)

{
  undefined8 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  ushort *puVar6;
  char **ppcVar7;
  byte bVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  longlong lVar12;
  undefined8 *puVar13;
  char *unaff_R12;
  char *pcVar14;
  char *pcVar15;
  ushort local_2b2;
  ushort local_2b0;
  ushort local_2ae;
  ushort local_2ac;
  ushort local_2aa;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  char *local_298;
  undefined4 local_290;
  undefined4 uStack_28c;
  ushort local_27a;
  byte local_278;
  byte local_277;
  ushort local_276;
  ushort local_274;
  ushort local_272;
  char *local_270;
  char *local_268;
  longlong local_260;
  char *local_258;
  char *local_250;
  longlong lStack_248;
  char *local_240;
  char *local_238;
  char *local_230;
  char *local_228;
  longlong local_220;
  ulonglong local_218;
  ulonglong local_210;
  char *local_208;
  char *pcStack_200;
  undefined8 local_1f8;
  char *local_1f0;
  longlong lStack_1e8;
  char *local_1e0;
  longlong local_1d8;
  longlong lStack_1d0;
  char *local_1c8;
  ushort uStack_1c0;
  ushort uStack_1be;
  ushort uStack_1bc;
  ushort uStack_1ba;
  longlong local_1b8;
  char *local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  char *local_198;
  char *local_190;
  char *local_188;
  char *local_180;
  ulonglong local_178;
  char *local_170;
  longlong local_168;
  char *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  char local_108;
  char cStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined2 uStack_f2;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  char *local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  longlong local_70;
  char *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_1403191a5(&local_108);
  if (CONCAT13(uStack_105,CONCAT12(uStack_106,CONCAT11(cStack_107,local_108))) == 1) {
    param_1[3] = CONCAT44(uStack_ec,local_f0);
    param_1[1] = CONCAT26(uStack_fa,CONCAT24(uStack_fc,uStack_100));
    param_1[2] = CONCAT26(uStack_f2,CONCAT24(uStack_f4,uStack_f8));
    goto LAB_14031669b;
  }
  uStack_134 = CONCAT22(uStack_fa,uStack_fc);
  uStack_12c = CONCAT22(uStack_f2,uStack_f4);
  local_138 = uStack_100;
  uStack_130 = uStack_f8;
  local_128 = local_f0;
  uStack_124 = uStack_ec;
  uStack_120 = uStack_e8;
  uStack_11c = uStack_e4;
  local_118 = local_e0;
  FUN_140319285(&local_108,param_2);
  uVar4 = uStack_104;
  if (local_108 != -1) {
    *(ulonglong *)((longlong)param_1 + 0xe) = CONCAT26(uStack_fc,CONCAT42(uStack_100,uStack_102));
    *(ulonglong *)((longlong)param_1 + 0x16) = CONCAT26(uStack_f4,CONCAT42(uStack_f8,uStack_fa));
    *(undefined2 *)((longlong)param_1 + 0x1e) = uStack_f2;
    *(char *)(param_1 + 1) = local_108;
    *(char *)((longlong)param_1 + 9) = cStack_107;
    *(uint *)((longlong)param_1 + 10) = CONCAT22(uStack_104,CONCAT11(uStack_105,uStack_106));
    goto LAB_14031669b;
  }
  uVar2 = CONCAT11(uStack_105,uStack_106);
  FUN_14031a07a(&local_108,param_2);
  if (local_108 != -1) {
    param_1[3] = CONCAT26(uStack_f2,CONCAT24(uStack_f4,uStack_f8));
    *(ulonglong *)((longlong)param_1 + 0xb) =
         CONCAT35((undefined3)uStack_100,CONCAT23(uStack_102,CONCAT21(uStack_104,uStack_105)));
    *(ulonglong *)((longlong)param_1 + 0x13) =
         CONCAT35((undefined3)uStack_f8,CONCAT23(uStack_fa,CONCAT21(uStack_fc,uStack_100._3_1_)));
    *(char *)(param_1 + 1) = local_108;
    *(char *)((longlong)param_1 + 9) = cStack_107;
    *(undefined1 *)((longlong)param_1 + 10) = uStack_106;
    goto LAB_14031669b;
  }
  if (cStack_107 != '\0') {
    *(undefined1 *)(param_1 + 1) = 0x12;
    goto LAB_14031669b;
  }
  uStack_1bc = 0xffff;
  local_208 = (char *)0xffffffffffffffff;
  uStack_1c0 = 0xffff;
  local_1d8 = -2;
  local_1f0 = (char *)0xffffffffffffffff;
  local_250 = (char *)0x0;
  lStack_248 = 2;
  local_240 = (char *)0x0;
  lVar12 = 2;
  lVar9 = 2;
  puVar6 = (ushort *)FUN_140312e79(param_2);
  if (puVar6 == (ushort *)0x0 || lVar9 != 2) {
    local_228 = (char *)CONCAT71(local_228._1_7_,0xc);
    unaff_R12 = (char *)0x3;
    local_170 = "u16";
    pcVar15 = (char *)0x0;
LAB_140316666:
    FUN_1400011d8(pcVar15,lVar12,2,4);
    FUN_1403047c5(&local_208);
    pcStack_200 = local_228;
  }
  else {
    uVar10 = (ulonglong)(ushort)(*puVar6 << 8 | *puVar6 >> 8);
    lVar12 = FUN_140312e79(param_2);
    if (lVar12 == 0) {
      pcVar11 = (char *)0xb;
      ppcVar7 = &local_228;
      lVar12 = 2;
      pcVar15 = (char *)0x0;
      unaff_R12 = (char *)0x0;
LAB_14031665b:
      *ppcVar7 = pcVar11;
      goto LAB_140316666;
    }
    local_210 = 0;
    local_220 = lVar12;
    local_218 = uVar10;
    if (uVar10 == 0) {
      local_298 = local_240;
      local_2a8 = local_250;
      uStack_2a0 = (char *)lStack_248;
    }
    else {
      local_260 = -2;
      local_2b0 = 0xffff;
      local_1a8 = 2;
      pcVar15 = (char *)0x0;
      local_2b2 = 0xffff;
      do {
        FUN_140318265(&local_2a8,&local_220);
        uVar3 = local_2a8._2_2_;
        if ((char)local_2a8 == -1) {
          local_178 = (ulonglong)local_2a8 >> 0x20 & 0xffff;
          lVar12 = 2;
          puVar6 = (ushort *)FUN_140312e79(&local_220);
          if (puVar6 == (ushort *)0x0 || lVar12 != 2) {
            param_2 = (char *)((ulonglong)param_2 & 0xffffffffffffff00 | 0xc);
            unaff_R12 = (char *)0x3;
            local_258 = "u16";
          }
          else {
            pcVar11 = (char *)(ulonglong)(ushort)(*puVar6 << 8 | *puVar6 >> 8);
            lVar12 = FUN_140312e79(&local_220);
            if (lVar12 == 0) {
              param_2 = (char *)0xb;
              unaff_R12 = (char *)0x0;
            }
            else {
              local_190 = (char *)0x0;
              local_1a0 = lVar12;
              local_198 = pcVar11;
              if (0x21 < uVar3) {
                if (uVar3 == 0x22) {
                  if (local_2b2 != 0xffff) {
                    uVar5 = 0x33;
LAB_1403162f7:
                    bVar8 = 0x18;
                    local_258 = local_230;
                    pcVar14 = local_238;
                    goto LAB_14031630f;
                  }
                  FUN_14031a179(&local_278,&local_1a0);
                  if (local_278 != 0xff) goto LAB_14031648a;
                  local_2b2 = local_276;
                  local_2ac = local_274;
                }
                else {
                  if (uVar3 != 0x29) goto LAB_1403162c5;
                  if (local_260 != -2) {
                    uVar5 = 0xfe0d;
                    goto LAB_1403162f7;
                  }
                  local_260 = -1;
                  local_1b8 = lVar12;
                  local_1b0 = pcVar11;
                  local_190 = pcVar11;
                }
                goto LAB_140316516;
              }
              pcVar11 = local_180;
              param_3 = local_188;
              if (uVar3 == 0x1a) {
                if (local_2b0 != 0xffff) {
                  uVar5 = 0x2b;
                  goto LAB_1403162f7;
                }
                FUN_1403149c5(&local_278,&local_1a0);
                if (local_278 == 0xff) {
                  local_2b0 = local_276;
                  local_2aa = local_274;
                  goto LAB_140316516;
                }
LAB_14031648a:
                pcVar11 = (char *)(ulonglong)local_277;
                uVar5 = (uint)local_276;
                param_3 = (char *)(ulonglong)local_274;
                local_258 = local_270;
                pcVar14 = local_268;
                local_2ae = local_272;
                bVar8 = local_278;
              }
              else {
                if (uVar3 != 0x1b) {
LAB_1403162c5:
                  param_2 = (char *)((ulonglong)param_2 & 0xffffffffffffff00 | 0x1a);
                  goto LAB_140316362;
                }
                if (local_208 == (char *)0xffffffffffffffff) {
                  FUN_140318c03(&local_2a8,&local_1a0);
                  pcVar11 = (char *)((ulonglong)uStack_2a0 >> 8 & 0xff);
                  uVar5 = (uint)uStack_2a0._2_2_;
                  if ((char)local_2a8 == '\0') {
                    local_208 = uStack_2a0;
                    pcStack_200 = local_298;
                    local_1f8 = (char *)CONCAT44(uStack_28c,local_290);
                  }
                  else {
                    pcVar14 = (char *)CONCAT44(uStack_28c,local_290);
                    local_188 = local_298;
                    local_27a = uStack_2a0._6_2_;
                    local_180 = pcVar14;
                    if ((byte)uStack_2a0 != 0xff) {
                      param_3 = (char *)((ulonglong)uStack_2a0 >> 0x20 & 0xffff);
                      local_258 = local_298;
                      local_2ae = uStack_2a0._6_2_;
                      bVar8 = (byte)uStack_2a0;
                      goto LAB_14031630f;
                    }
                  }
LAB_140316516:
                  if (local_190 < local_198) {
                    param_2 = (char *)((ulonglong)param_2 & 0xffffffffffffff00 | 0xf);
                    unaff_R12 = (char *)0x1b;
                    local_258 = &DAT_14054fddc;
                  }
                  else {
                    param_2 = (char *)(((ulonglong)param_2 & 0xffff00000000ff00 |
                                       (ulonglong)uVar3 << 0x10) + (local_178 << 0x20) + 0xff);
                  }
                  goto LAB_140316362;
                }
                uVar5 = 0x2c;
                local_258 = local_188;
                pcVar14 = local_180;
                local_2ae = local_27a;
                bVar8 = 0x18;
              }
LAB_14031630f:
              param_2 = (char *)((ulonglong)local_2ae << 0x30 |
                                ((ulonglong)param_3 & 0xffff) << 0x20 |
                                (ulonglong)(uVar5 << 0x10) |
                                (ulonglong)(((uint)pcVar11 & 0xff) << 8) | (ulonglong)bVar8);
              unaff_R12 = pcVar14;
              local_238 = pcVar14;
              local_230 = local_258;
            }
          }
        }
        else {
          local_258 = uStack_2a0;
          param_3 = (char *)0x0;
          param_2 = local_2a8;
          unaff_R12 = local_298;
        }
LAB_140316362:
        if ((char)param_2 != -1) {
          local_1d8 = local_260;
          lStack_1d0 = local_1b8;
          local_1c8 = local_1b0;
          uStack_1bc = local_2b2;
          uStack_1ba = local_2ac;
          uStack_1c0 = local_2b0;
          uStack_1be = local_2aa;
          ppcVar7 = &local_170;
          pcVar15 = local_250;
          pcVar11 = local_258;
          lVar12 = lStack_248;
          local_228 = param_2;
          goto LAB_14031665b;
        }
        if (pcVar15 == local_250) {
          FUN_14031d808(&local_250);
          local_1a8 = lStack_248;
        }
        *(int *)(local_1a8 + (longlong)pcVar15 * 4) = (int)((ulonglong)param_2 >> 0x10);
        pcVar15 = pcVar15 + 1;
        local_240 = pcVar15;
      } while (local_210 < local_218);
      local_1d8 = local_260;
      lStack_1d0 = local_1b8;
      local_1c8 = local_1b0;
      uStack_1bc = local_2b2;
      uStack_1ba = local_2ac;
      uStack_1c0 = local_2b0;
      uStack_1be = local_2aa;
      local_2a8 = local_250;
      uStack_2a0 = (char *)lStack_248;
      local_298 = pcVar15;
      if (local_1f0 != (char *)0xffffffffffffffff) {
        FUN_1400011d8(local_1f0,lStack_1e8,2,4);
      }
    }
    local_1e0 = local_298;
    local_1f0 = local_2a8;
    lStack_1e8 = (longlong)uStack_2a0;
    local_168 = (longlong)uStack_2a0;
    local_160 = local_298;
    local_158 = local_1d8;
    lVar12 = local_158;
    uStack_150 = lStack_1d0;
    lVar9 = uStack_150;
    uStack_48 = CONCAT22(uStack_1be,uStack_1c0);
    uVar1 = CONCAT26(uStack_1ba,CONCAT24(uStack_1bc,uStack_48));
    local_148 = local_1c8;
    pcVar15 = local_148;
    local_170 = local_1f8;
    unaff_R12 = local_2a8;
    if (local_208 != (char *)0xfffffffffffffffe) {
      local_158._0_4_ = (undefined4)local_1d8;
      local_158._4_4_ = (undefined4)((ulonglong)local_1d8 >> 0x20);
      uStack_150._0_4_ = (undefined4)lStack_1d0;
      uStack_150._4_4_ = (undefined4)((ulonglong)lStack_1d0 >> 0x20);
      local_148._0_4_ = SUB84(local_1c8,0);
      local_148._4_4_ = (undefined4)((ulonglong)local_1c8 >> 0x20);
      uStack_140._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
      local_50 = (undefined4)local_148;
      uStack_4c = local_148._4_4_;
      uStack_44 = uStack_140._4_4_;
      local_60 = (undefined4)local_158;
      uStack_5c = local_158._4_4_;
      uStack_58 = (undefined4)uStack_150;
      uStack_54 = uStack_150._4_4_;
      local_70 = (longlong)uStack_2a0;
      local_68 = local_298;
      local_90 = local_208;
      local_88 = pcStack_200;
      local_80 = local_1f8;
      local_78 = local_2a8;
      local_158 = lVar12;
      uStack_150 = lVar9;
      local_148 = pcVar15;
      uStack_140 = uVar1;
      FUN_14031a0dd(&local_108);
      local_98 = local_118;
      local_a8 = CONCAT44(uStack_124,local_128);
      uStack_a0 = CONCAT44(uStack_11c,uStack_120);
      local_b8 = CONCAT44(uStack_134,local_138);
      uStack_b0 = CONCAT44(uStack_12c,uStack_130);
      pcVar15 = &local_108;
      puVar13 = param_1;
      for (lVar12 = 0xf; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar13 = *(undefined8 *)pcVar15;
        pcVar15 = pcVar15 + 8;
        puVar13 = puVar13 + 1;
      }
      *(undefined4 *)(param_1 + 0xf) = 9;
      *(undefined2 *)((longlong)param_1 + 0x7c) = uVar2;
      *(undefined2 *)((longlong)param_1 + 0x7e) = uVar4;
      return;
    }
  }
  param_1[1] = pcStack_200;
  param_1[2] = local_170;
  param_1[3] = unaff_R12;
LAB_14031669b:
  *param_1 = 0xfffffffffffffffe;
  return;
}


