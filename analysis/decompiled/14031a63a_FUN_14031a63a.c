// FUN_14031a63a @ 14031a63a size=3970

void FUN_14031a63a(undefined8 *param_1,char *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  ushort uVar5;
  char cVar6;
  ulonglong uVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  longlong *plVar10;
  undefined6 uVar11;
  longlong lVar12;
  char *pcVar13;
  longlong lVar14;
  char *pcVar15;
  ushort uVar16;
  uint uVar17;
  byte bVar18;
  char *pcVar19;
  ulonglong uVar20;
  uint uVar21;
  char *pcVar22;
  char *unaff_R12;
  longlong lVar23;
  char *unaff_R13;
  char *unaff_R14;
  char *unaff_R15;
  ushort local_23c;
  undefined1 local_23a;
  undefined1 local_239;
  char *local_238;
  ulonglong local_230;
  char *local_228;
  undefined8 uStack_220;
  ushort local_218;
  ushort uStack_216;
  undefined4 uStack_214;
  char *local_210;
  uint local_204;
  char *local_200;
  char *local_1f8;
  uint local_1ec;
  byte local_1e8;
  byte bStack_1e7;
  ushort uStack_1e6;
  ushort uStack_1e4;
  ushort uStack_1e2;
  undefined2 uStack_1e0;
  undefined2 uStack_1de;
  undefined4 uStack_1dc;
  char *local_1d8;
  undefined8 local_1c8;
  char *local_1c0;
  char *local_1b8;
  char *local_1b0;
  char *local_1a8;
  char *local_1a0;
  char *local_198;
  char *local_190;
  char *local_188;
  char *local_180;
  char *local_178;
  char *local_170;
  longlong local_168;
  longlong lStack_160;
  longlong local_158;
  char *local_150;
  longlong local_148;
  char *local_140;
  ulonglong local_138;
  char *local_130;
  char *local_128;
  longlong local_120;
  undefined1 local_118;
  undefined4 uStack_117;
  undefined2 uStack_113;
  undefined1 uStack_111;
  char *local_110;
  char *local_108;
  char *local_100;
  char *local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  char *local_d0;
  char *local_c8;
  char *local_c0;
  longlong local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_168 = 0;
  lStack_160 = 8;
  local_158 = 0;
  pcVar22 = param_2;
  FUN_140318cf0(&local_230,&DAT_140551cd0);
  if ((local_230 & 0xff) == 0xff) {
    pcVar19 = local_228;
    local_238 = (char *)FUN_140312e79(param_2);
    if (local_238 != (char *)0x0) {
      local_f0 = (char *)0x0;
      if (pcVar19 == (char *)0x0) {
LAB_14031b068:
        param_1[3] = local_158;
        param_1[1] = local_168;
        param_1[2] = lStack_160;
        *param_1 = 0;
        return;
      }
      local_204 = (uint)local_238;
      local_1c8 = (char *)CONCAT44(local_1c8._4_4_,local_204);
      local_1ec = local_204;
      local_1c0 = local_238;
      local_1b0 = local_238;
      local_1a0 = local_238;
      local_180 = local_238;
      local_178 = local_238;
      local_170 = local_238;
      local_100 = local_238;
      local_f8 = pcVar19;
LAB_14031a783:
      lVar12 = 2;
      puVar8 = (ushort *)FUN_140312e79(&local_100);
      if ((puVar8 == (ushort *)0x0) || (lVar12 != 2)) {
        unaff_R12 = (char *)((ulonglong)unaff_R12 & 0xffffffffffffff00 | 0xc);
        unaff_R14 = &DAT_140554996;
        pcVar22 = (char *)0xa;
LAB_14031b416:
        param_1[1] = unaff_R12;
        param_1[2] = unaff_R14;
        param_1[3] = pcVar22;
        goto LAB_14031a6cb;
      }
      uVar16 = *puVar8;
      lVar12 = 2;
      puVar8 = (ushort *)FUN_140312e79(&local_100);
      if ((puVar8 == (ushort *)0x0) || (lVar12 != 2)) {
        unaff_R12 = (char *)((ulonglong)unaff_R12 & 0xffffffffffffff00 | 0xc);
        unaff_R14 = "u16";
        pcVar22 = (char *)0x3;
        goto LAB_14031b416;
      }
      uVar7 = (ulonglong)(ushort)(*puVar8 << 8 | *puVar8 >> 8);
      lVar12 = FUN_140312e79(&local_100);
      if (lVar12 == 0) {
        unaff_R12 = (char *)0xb;
        pcVar22 = (char *)0x0;
        goto LAB_14031b416;
      }
      local_a8 = 0;
      local_b8 = lVar12;
      local_b0 = uVar7;
      if (uVar16 != 0xdfe) {
        uVar16 = uVar16 << 8 | uVar16 >> 8;
        FUN_1402ae1b7(&local_70,lVar12,uVar7);
        local_e8 = local_58;
        uStack_e4 = uStack_54;
        uStack_e0 = uStack_50;
        uStack_dc = uStack_4c;
        local_d8 = local_48;
        pcVar19 = (char *)0x1;
        local_1f8 = (char *)0xffffffffffffffff;
        unaff_R14 = local_68;
        pcVar22 = local_60;
        unaff_R12 = local_70;
LAB_14031af4e:
        lVar12 = local_158;
        if (local_158 == local_168) {
          local_210 = unaff_R13;
          FUN_14031b5bc(&local_168);
          unaff_R13 = local_210;
        }
        lVar23 = lVar12 * 0x70;
        *(char **)(lStack_160 + lVar23) = local_1f8;
        *(char **)(lStack_160 + 8 + lVar23) = unaff_R12;
        *(char **)(lStack_160 + 0x10 + lVar23) = unaff_R14;
        *(char **)(lStack_160 + 0x18 + lVar23) = pcVar22;
        *(short *)(lStack_160 + 0x20 + lVar23) = (short)pcVar19;
        *(ushort *)(lStack_160 + 0x22 + lVar23) = uVar16;
        *(int *)(lStack_160 + 0x24 + lVar23) = (int)local_1a0;
        *(char **)(lStack_160 + 0x28 + lVar23) = unaff_R15;
        *(short *)(lStack_160 + 0x30 + lVar23) = (short)local_204;
        *(ushort *)(lStack_160 + 0x32 + lVar23) = local_23c;
        *(undefined1 *)(lStack_160 + 0x34 + lVar23) = local_239;
        *(char **)(lStack_160 + 0x38 + lVar23) = local_128;
        *(longlong *)(lStack_160 + 0x40 + lVar23) = local_120;
        *(char **)(lStack_160 + 0x48 + lVar23) = unaff_R13;
        puVar1 = (undefined4 *)(lStack_160 + 0x50 + lVar23);
        *puVar1 = local_e8;
        puVar1[1] = uStack_e4;
        puVar1[2] = uStack_e0;
        puVar1[3] = uStack_dc;
        *(undefined8 *)(lStack_160 + 0x60 + lVar23) = local_d8;
        *(undefined1 *)(lStack_160 + 0x68 + lVar23) = local_23a;
        local_158 = lVar12 + 1;
        if (local_f8 <= local_f0) goto LAB_14031b068;
        goto LAB_14031a783;
      }
      lVar12 = 1;
      puVar9 = (undefined1 *)FUN_140312e79(&local_b8);
      pcVar22 = (char *)0x2;
      uVar7 = 0xc;
      if ((puVar9 == (undefined1 *)0x0) || (lVar12 != 1)) {
        unaff_R14 = "u8";
        local_23c = (ushort)local_1b0;
        pcVar19 = local_1c0;
        uVar17 = (uint)local_1c8;
      }
      else {
        local_239 = *puVar9;
        lVar12 = 2;
        plVar10 = &local_b8;
        puVar8 = (ushort *)FUN_140312e79(&local_b8);
        pcVar22 = (char *)0x7;
        if ((puVar8 == (ushort *)0x0) || (lVar12 != 2)) {
          unaff_R14 = &DAT_1405543a3;
          pcVar19 = (char *)(ulonglong)local_204;
          local_238 = unaff_R13;
          uVar17 = 0xdfe;
        }
        else {
          local_23c = *puVar8 << 8 | *puVar8 >> 8;
          uVar11 = (undefined6)((ulonglong)plVar10 >> 0x10);
          local_204 = (uint)CONCAT62(uVar11,5);
          if (local_23c < 0x12) {
            if (local_23c == 0x10) {
              local_204 = 0;
            }
            else if (local_23c == 0x11) {
              local_204 = (uint)CONCAT62(uVar11,1);
            }
          }
          else if (local_23c == 0x12) {
            local_204 = (uint)CONCAT62(uVar11,2);
          }
          else if (local_23c == 0x20) {
            local_204 = (uint)CONCAT62(uVar11,3);
          }
          else if (local_23c == 0x21) {
            local_204 = (uint)CONCAT62(uVar11,4);
          }
          FUN_140318c03(&local_230,&local_b8);
          pcVar4 = uStack_220;
          pcVar13 = local_228;
          pcVar22 = (char *)CONCAT44(uStack_214,CONCAT22(uStack_216,local_218));
          if ((int)local_230 == 1) {
            local_23c = (ushort)((ulonglong)local_228 >> 0x20);
            uVar7 = (ulonglong)local_228 & 0xffffffff;
            unaff_R14 = uStack_220;
            pcVar19 = (char *)((ulonglong)local_228 >> 0x10 & 0xffff);
            local_238 = (char *)((ulonglong)local_228 >> 0x30);
            uVar17 = (uint)local_228 >> 8;
          }
          else {
            local_198 = (char *)0x0;
            local_190 = (char *)0x2;
            local_188 = (char *)0x0;
            local_210 = pcVar22;
            FUN_140318cf0(&local_230,&DAT_140551da0,&local_b8);
            if ((local_230 & 0xff) == 0xff) {
              uVar7 = FUN_140312e79();
              if (uVar7 != 0) {
                uStack_220 = (char *)0x0;
                local_230 = uVar7;
                local_c8 = local_228;
                if (local_228 == (char *)0x0) {
                  pcVar19 = (char *)0x2;
                  unaff_R15 = (char *)0x0;
                  pcVar22 = (char *)0x0;
                }
                else {
                  pcVar22 = (char *)0x2;
                  unaff_R15 = (char *)0x0;
                  do {
                    FUN_14031b5f2(&local_1e8,&local_230);
                    uVar7 = (ulonglong)local_1e8;
                    if (local_1e8 == 0xfe) break;
                    if (local_1e8 != 0xff) {
                      pcVar19 = (char *)(ulonglong)
                                        CONCAT24(uStack_1e2,CONCAT22(uStack_1e4,uStack_1e6));
                      uVar17 = (uint)bStack_1e7;
                      local_210 = local_1d8;
                      unaff_R14 = (char *)CONCAT44(uStack_1dc,CONCAT22(uStack_1de,uStack_1e0));
                      pcVar22 = local_198;
                      pcVar15 = local_190;
                      goto LAB_14031b3ae;
                    }
                    uVar3 = CONCAT26(uStack_1e0,CONCAT24(uStack_1e2,CONCAT22(uStack_1e4,uStack_1e6))
                                    );
                    if (unaff_R15 == local_198) {
                      FUN_14031b6cf(&local_198);
                      pcVar22 = local_190;
                    }
                    *(undefined8 *)(pcVar22 + (longlong)unaff_R15 * 8) = uVar3;
                    unaff_R15 = unaff_R15 + 1;
                    local_188 = unaff_R15;
                  } while (uStack_220 < local_228);
                  pcVar22 = local_198;
                  pcVar19 = local_190;
                }
                pcVar22 = (char *)((ulonglong)pcVar22 & 0xff | (ulonglong)((uint)pcVar22 & 0xff00) |
                                  (ulonglong)pcVar22 & 0xffffffffffff0000);
                if (pcVar13 != (char *)0xffffffffffffffff) {
                  lVar12 = 1;
                  local_1b8 = pcVar22;
                  local_1a8 = pcVar19;
                  puVar9 = (undefined1 *)FUN_140312e79(&local_b8);
                  if ((puVar9 == (undefined1 *)0x0) || (lVar12 != 1)) {
                    FUN_1400011d8(pcVar13,pcVar4,1,1);
                    pcVar22 = (char *)0x2;
                    FUN_1400011d8(local_1b8,local_1a8,2,8);
                    unaff_R14 = "u8";
                    bVar18 = 0xc;
                    uVar7 = local_138;
                  }
                  else {
                    local_1f8 = pcVar13;
                    local_23a = *puVar9;
                    FUN_140318186(&local_230,&local_b8);
                    unaff_R14 = uStack_220;
                    pcVar22 = (char *)CONCAT44(uStack_214,CONCAT22(uStack_216,local_218));
                    if ((int)local_230 == 1) {
                      FUN_1400011d8(local_1f8,pcVar4,1,1);
                      FUN_1400011d8(local_1b8,local_1a8,2,8);
                      bVar18 = (byte)local_228;
                      uVar7 = (ulonglong)local_228 >> 8;
                    }
                    else {
                      local_1c0 = local_228;
                      cVar6 = FUN_140348deb(uStack_220,pcVar22);
                      local_1a0 = unaff_R14;
                      if (cVar6 == '\0') {
                        FUN_140014410(&local_230,unaff_R14,pcVar22);
                        if ((int)local_230 == 1) {
                          local_1e8 = (byte)local_228;
                          bStack_1e7 = (byte)((ulonglong)local_228 >> 8);
                          uStack_1e6 = (ushort)((ulonglong)local_228 >> 0x10);
                          uStack_1e4 = (ushort)((ulonglong)local_228 >> 0x20);
                          uStack_1e2 = (ushort)((ulonglong)local_228 >> 0x30);
                          uStack_1e0 = SUB82(uStack_220,0);
                          uStack_1de = (undefined2)((ulonglong)uStack_220 >> 0x10);
                          uStack_1dc = uStack_220._4_4_;
                          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,
                                        &local_1e8,&DAT_1405571e8,
                                        &PTR_s____cargo_registry_src_index_crat_140557468);
                    /* WARNING: Does not return */
                          pcVar2 = (code *)invalidInstructionException();
                          (*pcVar2)();
                        }
                        local_108 = uStack_220;
                        if ((uStack_220 != (char *)0x0) &&
                           ((local_228 + -1)[(longlong)uStack_220] == '.')) {
                          local_108 = uStack_220 + -1;
                        }
                        uStack_111 = 0xff;
                        uStack_113 = 0xffff;
                        uStack_117 = 0xffffffff;
                        local_1c8 = local_228;
                        local_110 = local_228;
                        local_118 = 0xff;
                        FUN_140348b5c(&local_a0,&local_118);
                        local_150 = (char *)0x0;
                        local_148 = 8;
                        local_140 = (char *)0x0;
                        FUN_140318cf0(&local_230,&DAT_140551cd0);
                        pcVar19 = local_1f8;
                        uVar7 = local_230 & 0xff;
                        if (uVar7 == 0xff) {
                          pcVar13 = local_228;
                          pcVar22 = (char *)FUN_140312e79(&local_b8);
                          if (pcVar22 != (char *)0x0) {
                            local_188 = (char *)0x0;
                            local_198 = pcVar22;
                            local_190 = pcVar13;
                            if (pcVar13 == (char *)0x0) {
                              local_120 = 8;
                              unaff_R13 = (char *)0x0;
                              local_128 = (char *)0x0;
                            }
                            else {
                              lVar12 = 8;
                              lVar23 = 0;
                              unaff_R13 = (char *)0x0;
                              local_1b0 = pcVar13;
                              do {
                                FUN_140318265(&local_1e8,&local_198);
                                uVar5 = uStack_1e4;
                                uVar16 = uStack_1e6;
                                if (local_1e8 != 0xff) {
                                  uVar21 = (uint)bStack_1e7;
                                  uVar17 = (uint)uStack_1e6;
                                  local_178 = (char *)(ulonglong)uStack_1e4;
                                  pcVar22 = (char *)CONCAT44(uStack_1dc,
                                                             CONCAT22(uStack_1de,uStack_1e0));
                                  local_200 = local_1d8;
                                  local_228 = (char *)(ulonglong)local_1e8;
                                  uVar16 = uStack_1e2;
LAB_14031b1d5:
                                  uVar7 = (ulonglong)((uVar21 & 0xff) << 8) |
                                          (ulonglong)(uVar17 << 0x10) |
                                          ((ulonglong)local_178 & 0xffff) << 0x20 |
                                          (ulonglong)uVar16 << 0x30;
                                  uVar20 = (ulonglong)local_228 & 0xff;
                                  local_228 = pcVar22;
                                  goto LAB_14031b1ff;
                                }
                                lVar14 = 2;
                                puVar8 = (ushort *)FUN_140312e79(&local_198);
                                if ((puVar8 == (ushort *)0x0) || (lVar14 != 2)) {
                                  local_200 = (char *)0x3;
                                  pcVar22 = "u16";
                                  uVar17 = (uint)local_170;
                                  local_228 = (char *)0xc;
                                  uVar16 = (ushort)local_180;
                                  uVar21 = local_1ec;
                                  goto LAB_14031b1d5;
                                }
                                pcVar22 = (char *)(ulonglong)(ushort)(*puVar8 << 8 | *puVar8 >> 8);
                                lVar14 = FUN_140312e79(&local_198);
                                if (lVar14 == 0) {
                                  local_200 = (char *)0x0;
                                  uVar17 = 0;
                                  local_178 = (char *)0x0;
                                  pcVar22 = local_c0;
                                  local_228 = (char *)0xb;
                                  uVar16 = 0;
                                  uVar21 = 0;
                                  goto LAB_14031b1d5;
                                }
                                uStack_1e0 = (undefined2)lVar14;
                                uStack_1de = (undefined2)((ulonglong)lVar14 >> 0x10);
                                uStack_1dc = (undefined4)((ulonglong)lVar14 >> 0x20);
                                local_1e8 = 0xff;
                                bStack_1e7 = 0xff;
                                uStack_1e6 = 0xffff;
                                uStack_1e4 = 0xffff;
                                uStack_1e2 = 0xffff;
                                local_1d8 = pcVar22;
                                FUN_140304445(&local_230,&local_1e8);
                                pcVar13 = uStack_220;
                                pcVar22 = local_228;
                                uVar7 = local_230;
                                local_218 = uVar16;
                                uStack_216 = uVar5;
                                uVar21 = (uint)((ulonglong)local_228 >> 8) & 0xffffff;
                                pcVar15 = (char *)((ulonglong)local_228 >> 0x10 & 0xffff);
                                uVar17 = (uint)pcVar15;
                                local_178 = (char *)((ulonglong)local_228 >> 0x20);
                                local_180 = (char *)((ulonglong)local_228 >> 0x30);
                                pcVar19 = (char *)CONCAT44(uStack_214,CONCAT22(uVar5,uVar16));
                                if (local_230 == 0xfffffffffffffffe) {
                                  uVar16 = (ushort)((ulonglong)local_228 >> 0x30);
                                  pcVar22 = uStack_220;
                                  local_200 = pcVar19;
                                  goto LAB_14031b1d5;
                                }
                                local_c0 = uStack_220;
                                local_1ec = uVar21;
                                local_170 = pcVar15;
                                if (local_230 == 0xfffffffffffffffd) break;
                                if (unaff_R13 == local_150) {
                                  FUN_140023bcf(&local_150);
                                  lVar12 = local_148;
                                }
                                *(ulonglong *)(lVar12 + lVar23) = uVar7;
                                *(char **)(lVar12 + 8 + lVar23) = pcVar22;
                                *(char **)(lVar12 + 0x10 + lVar23) = pcVar13;
                                *(char **)(lVar12 + 0x18 + lVar23) = pcVar19;
                                unaff_R13 = unaff_R13 + 1;
                                lVar23 = lVar23 + 0x20;
                                local_140 = unaff_R13;
                              } while (local_188 < local_190);
                              local_128 = local_150;
                              local_120 = local_148;
                              pcVar13 = local_1b0;
                              pcVar19 = local_1f8;
                            }
                            local_88 = local_a0;
                            uStack_84 = uStack_9c;
                            uStack_80 = uStack_98;
                            uStack_7c = uStack_94;
                            local_78 = local_90;
                            lVar12 = CONCAT17(uStack_111,
                                              CONCAT25(uStack_113,CONCAT41(uStack_117,local_118)));
                            if (lVar12 != -1) {
                              FUN_1400011d8(lVar12,local_1c8,1,1);
                            }
                            FUN_1400011d8(local_1c0,local_1a0,1,1);
                            unaff_R12 = (char *)((ulonglong)pcVar4 & 0xff |
                                                ((ulonglong)pcVar4 >> 8) << 8);
                            unaff_R14 = local_210;
                            pcVar22 = local_1b8;
                            if (pcVar19 == (char *)0xffffffffffffffff) goto LAB_14031b416;
                            local_e8 = local_88;
                            uStack_e4 = uStack_84;
                            uStack_e0 = uStack_80;
                            uStack_dc = uStack_7c;
                            local_d8 = local_78;
                            if (pcVar19 == (char *)0xfffffffffffffffe) goto LAB_14031b42a;
                            if (pcVar19 != (char *)0xfffffffffffffffd) {
                              local_1c8 = (char *)(CONCAT44(local_1c8._4_4_,
                                                            (int)((ulonglong)pcVar4 >> 8)) &
                                                  0xffffffff00ffffff);
                              local_1c0 = (char *)((ulonglong)pcVar4 >> 0x10 & 0xffff);
                              local_1b0 = (char *)((ulonglong)pcVar4 >> 0x20);
                              local_238 = (char *)((ulonglong)pcVar4 >> 0x30);
                              uVar16 = (ushort)((ulonglong)local_1a8 >> 0x10);
                              local_1a0 = (char *)((ulonglong)local_1a8 >> 0x20);
                              local_130 = local_210;
                              local_200 = local_1b8;
                              pcVar19 = local_1a8;
                              local_138 = (ulonglong)pcVar4 >> 8;
                              local_d0 = pcVar13;
                              goto LAB_14031af4e;
                            }
                            goto LAB_14031b068;
                          }
                          uVar20 = 0xb;
                          local_200 = (char *)0x0;
                          local_228 = local_d0;
                        }
                        else {
                          uVar20 = (local_230 >> 8 & 0xffffffff) << 8 |
                                   local_230 & 0xffffff0000000000;
                          local_200 = uStack_220;
LAB_14031b1ff:
                          uVar20 = uVar20 | uVar7;
                        }
                        local_130 = local_228;
                        FUN_140304390(&local_150);
                        if (CONCAT44(uStack_9c,local_a0) != -1) {
                          FUN_1400011d8(CONCAT44(uStack_9c,local_a0),CONCAT44(uStack_94,uStack_98),1
                                        ,1);
                        }
                        FUN_1400011d8(local_1f8,pcVar4,1,1);
                        FUN_1400011d8(local_1b8,local_1a8,2,8);
                        lVar12 = CONCAT17(uStack_111,
                                          CONCAT25(uStack_113,CONCAT41(uStack_117,local_118)));
                        uVar7 = uVar20 >> 8;
                        if (lVar12 != -1) {
                          FUN_1400011d8(lVar12,local_1c8,1,1);
                        }
                      }
                      else {
                        FUN_1400011d8(local_1f8,pcVar4,1,1);
                        FUN_1400011d8(local_1b8,local_1a8,2,8);
                        uVar20 = 9;
                        uVar7 = local_138;
                      }
                      bVar18 = (byte)uVar20;
                      FUN_1400011d8(local_1c0,local_1a0,1,1);
                      unaff_R14 = local_130;
                      pcVar22 = local_200;
                    }
                  }
                  unaff_R12 = (char *)((ulonglong)bVar18 | uVar7 << 8);
                  goto LAB_14031b416;
                }
                unaff_R12 = pcVar4;
LAB_14031b42a:
                unaff_R14 = local_210;
                goto LAB_14031b416;
              }
              uVar7 = 0xb;
              local_210 = (char *)0x0;
              unaff_R14 = local_c8;
            }
            else {
              uVar7 = (local_230 >> 8 & 0xffffffff) << 8 | local_230 & 0xffffff0000000000 |
                      local_230 & 0xff;
              local_210 = uStack_220;
              unaff_R14 = local_228;
            }
            uVar17 = (uint)uVar7 >> 8;
            pcVar19 = (char *)(uVar7 >> 0x10);
            pcVar15 = (char *)0x2;
            pcVar22 = (char *)0x0;
LAB_14031b3ae:
            FUN_1400011d8(pcVar22,pcVar15,2,8);
            local_23c = (ushort)((ulonglong)pcVar19 >> 0x10);
            FUN_1400011d8(pcVar13,pcVar4,1,1);
            pcVar22 = local_210;
            local_238 = (char *)((ulonglong)pcVar19 >> 0x20);
          }
        }
      }
      unaff_R12 = (char *)(uVar7 & 0xff |
                          (ulonglong)((uVar17 & 0xff) << 8) |
                          (ulonglong)(uint)((int)pcVar19 << 0x10) |
                          (ulonglong)local_23c << 0x20 | (longlong)local_238 << 0x30);
      goto LAB_14031b416;
    }
    uVar7 = 0xb;
    pcVar19 = (char *)0x0;
  }
  else {
    uVar7 = (local_230 >> 8 & 0xffffffff) << 8 | local_230 & 0xffffff0000000000 | local_230 & 0xff;
    pcVar19 = uStack_220;
    pcVar22 = local_228;
  }
  param_1[1] = uVar7;
  param_1[2] = pcVar22;
  param_1[3] = pcVar19;
LAB_14031a6cb:
  *param_1 = 1;
  FUN_140304144(&local_168);
  return;
}


