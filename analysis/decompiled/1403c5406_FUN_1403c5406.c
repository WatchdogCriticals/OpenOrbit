// FUN_1403c5406 @ 1403c5406 size=3239

void FUN_1403c5406(undefined4 *param_1,longlong param_2,ulonglong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  undefined6 uVar2;
  undefined4 uVar3;
  bool bVar4;
  longlong lVar5;
  ushort uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  uint uVar12;
  longlong unaff_RBP;
  undefined7 uVar13;
  longlong lVar14;
  uint uVar15;
  ushort **ppuVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong in_R10;
  longlong lVar19;
  ulonglong uVar20;
  undefined7 uVar21;
  ulonglong unaff_R13;
  undefined7 uVar22;
  ulonglong unaff_R15;
  ushort **ppuVar23;
  uint local_1b0;
  ushort local_1ac;
  undefined1 local_1a9;
  char local_198;
  undefined1 uStack_197;
  undefined2 uStack_196;
  ushort uStack_194;
  ushort uStack_192;
  undefined4 uStack_190;
  uint uStack_18c;
  uint uStack_188;
  ushort uStack_184;
  byte bStack_182;
  byte bStack_181;
  ushort uStack_180;
  byte bStack_17e;
  byte bStack_17d;
  ushort uStack_17c;
  undefined1 uStack_17a;
  byte bStack_179;
  ushort local_178;
  byte local_176;
  undefined1 local_175;
  ushort local_174;
  undefined1 local_172;
  undefined1 local_171;
  undefined8 local_170;
  short local_168;
  undefined2 uStack_166;
  ushort uStack_164;
  ushort uStack_162;
  ushort uStack_160;
  undefined2 uStack_15e;
  uint uStack_15c;
  ulonglong local_150;
  undefined8 local_148;
  longlong local_140;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  longlong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined4 local_108;
  ushort uStack_104;
  ushort uStack_102;
  undefined4 uStack_100;
  ushort uStack_fc;
  undefined2 uStack_fa;
  ulonglong local_f8;
  ulonglong local_e8;
  ulonglong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  ushort local_c0;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  ulonglong local_b0;
  undefined4 local_a4;
  uint local_a0;
  uint local_9c;
  short local_98;
  undefined2 uStack_96;
  ushort uStack_94;
  ushort uStack_92;
  undefined8 uStack_90;
  undefined4 *local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  ushort *local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  
  local_118 = 0;
  local_d8 = 0;
  local_d0 = 8;
  local_c8 = 0;
  local_128 = param_2;
  local_120 = param_3;
  local_a4 = param_4;
  local_88 = param_1;
  if (param_3 != 0) {
    local_9c = 0x4056;
    local_a0 = 0x40;
    local_70 = 1;
    local_78 = 0;
    local_80 = 0;
    lVar18 = 8;
    lVar14 = 0;
    local_130 = 0;
    local_134 = 0;
    local_138 = 0;
    local_12c = 0;
    local_1b0 = 0;
    local_110 = 0;
    local_150 = param_3;
    do {
      param_2 = local_c8;
      uVar17 = local_118;
      uVar7 = local_120;
      lVar5 = local_128;
      uVar20 = local_120;
      if (local_118 < local_120) {
        uVar20 = local_118;
      }
      local_140 = unaff_RBP;
      if (local_120 - uVar20 < 2) {
        local_118 = local_120;
        bVar4 = false;
        lVar19 = -1;
        uVar7 = local_110;
      }
      else {
        local_1ac = *(ushort *)(local_128 + uVar20);
        uVar20 = local_118 + 2;
        local_e8 = unaff_R15;
        local_e0 = in_R10;
        uVar6 = FUN_1403c67a3();
        lVar19 = local_140;
        if (uVar6 == 0xb) {
          if (uVar7 <= uVar20) {
            uVar20 = uVar7;
          }
          if (1 < uVar7 - uVar20) {
            ppuVar23 = (ushort **)(ulonglong)*(ushort *)(lVar5 + uVar20);
LAB_1403c5588:
            uVar17 = uVar17 + 4;
            FUN_1400012cd(&local_108,ppuVar23);
            uVar20 = local_f8;
            ppuVar23 = (ushort **)CONCAT26(uStack_fa,CONCAT24(uStack_fc,uStack_100));
            uVar8 = uVar7;
            if (uVar17 < uVar7) {
              uVar8 = uVar17;
            }
            if (local_f8 <= uVar7 - uVar8) {
              ppuVar16 = (ushort **)(lVar5 + uVar8);
              if (local_f8 == 1) {
                *(undefined1 *)ppuVar23 = *(undefined1 *)ppuVar16;
                ppuVar16 = ppuVar23;
              }
              else {
                FUN_140469a10(ppuVar23,ppuVar16,local_f8);
              }
              local_118 = uVar17 + uVar20;
              uStack_188 = (uint)local_f8;
              uStack_184 = (ushort)(local_f8 >> 0x20);
              bStack_182 = (byte)(local_f8 >> 0x30);
              bStack_181 = (byte)(local_f8 >> 0x38);
              uStack_18c = CONCAT22(uStack_fa,uStack_fc);
              local_198 = (char)local_108;
              uStack_197 = (undefined1)((uint)local_108 >> 8);
              uStack_196 = (undefined2)((uint)local_108 >> 0x10);
              uStack_194 = uStack_104;
              uStack_192 = uStack_102;
              uStack_190 = uStack_100;
              pcVar10 = &local_198;
              uVar7 = FUN_140001321(pcVar10);
LAB_1403c5945:
              lVar19 = 8;
              local_1b0 = 0;
              ppuVar23 = ppuVar16;
LAB_1403c5953:
              local_12c = (uint)CONCAT71((int7)((ulonglong)pcVar10 >> 8),local_1a9);
              unaff_R13 = (ulonglong)local_134;
              goto LAB_1403c596d;
            }
            local_118 = uVar7;
            local_168 = 1;
            uStack_160 = 0xffff;
            uStack_15e = 0xffff;
            uStack_15c = 0xffffffff;
            FUN_1400011d8(CONCAT26(uStack_102,CONCAT24(uStack_104,local_108)),ppuVar23,1,1);
            local_148 = 0x1d;
            local_1b0 = local_9c;
            in_R10 = 0x40563fcf;
            uVar7 = local_80 & 0xffffffff;
            unaff_R13 = local_78 & 0xffffffff;
            unaff_R15 = local_70 & 0xffffffff;
            local_12c = local_a0;
            goto LAB_1403c5827;
          }
          local_118 = uVar7;
          lVar19 = -1;
          bVar4 = false;
          in_R10 = local_e0;
          uVar7 = local_110;
          unaff_R15 = local_e8;
        }
        else {
          if (uVar7 <= uVar20) {
            uVar20 = uVar7;
          }
          local_c0 = uVar6;
          if (uVar7 - uVar20 < 2) {
            local_118 = uVar7;
            local_108 = SUB84(&local_c0,0);
            uStack_104 = (ushort)((ulonglong)&local_c0 >> 0x20);
            uStack_102 = (ushort)((ulonglong)&local_c0 >> 0x30);
            uStack_100 = 0x40432990;
            uStack_fc = 1;
            uStack_fa = 0;
            FUN_140004220(&local_198,&DAT_140563fae,&local_108);
            uStack_160 = CONCAT11(uStack_197,local_198);
            uVar2 = CONCAT24(uStack_194,CONCAT22(uStack_196,uStack_160));
            in_R10 = CONCAT44(uStack_18c,uStack_190);
            uStack_100 = (undefined4)((uint6)uVar2 >> 0x10);
            uStack_fc = uStack_192;
            local_148 = CONCAT17(bStack_181,CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188)));
            uStack_15e = uStack_196;
            uStack_15c = (uint)(CONCAT26(uStack_192,uVar2) >> 0x20);
            uStack_166 = (undefined2)local_108;
            uStack_164 = (ushort)((uint)local_108 >> 0x10);
            uStack_162 = uStack_104;
            local_1b0 = (uint)(in_R10 >> 0x10) & 0xffff;
            local_12c = (uint)(in_R10 >> 0x18) & 0xff;
            unaff_R15 = (ulonglong)uStack_18c;
            unaff_R13 = (ulonglong)(uStack_18c >> 0x10);
            uVar7 = (ulonglong)(uStack_18c >> 0x18);
            local_168 = 1;
            uStack_102 = uStack_160;
LAB_1403c5827:
            lVar19 = local_140;
          }
          else {
            ppuVar23 = (ushort **)(ulonglong)*(ushort *)(lVar5 + uVar20);
            uVar20 = uVar17 + 4;
            uVar21 = (undefined7)(uVar20 >> 8);
            uVar13 = (undefined7)(uVar7 >> 8);
            local_118 = uVar20;
            if (0x7074 < uVar6) {
              if (0xa11d < uVar6) {
                FUN_1403c6b55(&local_198,&local_128,local_1ac,ppuVar23);
                local_168 = CONCAT11(uStack_197,local_198);
                pcVar10 = (char *)(ulonglong)CONCAT22(uStack_194,uStack_196);
                uVar7 = (ulonglong)CONCAT24(uStack_192,CONCAT22(uStack_194,uStack_196));
                if (local_168 == -1) {
                  lVar19 = 7;
                  local_1b0 = 0xffffffff;
                  goto LAB_1403c5953;
                }
                uVar13 = CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188));
                in_R10 = CONCAT17(bStack_181,uVar13);
                uStack_160 = (ushort)uStack_190;
                uStack_15e = (undefined2)((uint)uStack_190 >> 0x10);
                uStack_15c = uStack_18c;
                local_1b0 = (uint)(CONCAT24(uStack_184,uStack_188) >> 0x10) & 0xffff;
                local_12c = (uint)((uint7)uVar13 >> 0x18) & 0xff;
                unaff_R15 = in_R10 >> 0x20;
                unaff_R13 = in_R10 >> 0x30;
                uVar7 = (ulonglong)bStack_181;
                local_148 = CONCAT17(bStack_179,
                                     CONCAT16(uStack_17a,
                                              CONCAT24(uStack_17c,
                                                       CONCAT13(bStack_17d,
                                                                CONCAT12(bStack_17e,uStack_180)))));
                uStack_166 = uStack_196;
                uStack_164 = uStack_194;
                uStack_162 = uStack_192;
                goto LAB_1403c5d2f;
              }
              if (uVar6 != 0x7075) goto LAB_1403c5588;
              pcVar10 = &local_198;
              FUN_1403c69e5(pcVar10,&local_128,ppuVar23);
              local_168 = CONCAT11(uStack_197,local_198);
              if (local_168 == -1) {
                uVar7 = CONCAT44(uStack_18c,uStack_190);
                ppuVar23 = (ushort **)
                           CONCAT17(bStack_181,CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188)))
                ;
                local_1ac = uStack_180;
                local_1b0 = (uint)bStack_17e;
                local_12c = (uint)CONCAT71((int7)((ulonglong)pcVar10 >> 8),bStack_17d);
                local_130 = (uint)uStack_17c;
                unaff_R13 = CONCAT71(uVar21,uStack_17a);
                local_138 = (uint)CONCAT71(uVar13,bStack_179);
                lVar19 = 6;
                goto LAB_1403c596d;
              }
              uStack_162 = uStack_192;
              uStack_166 = uStack_196;
              uStack_164 = uStack_194;
              uVar13 = CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188));
              in_R10 = CONCAT17(bStack_181,uVar13);
              local_148 = CONCAT17(bStack_179,
                                   CONCAT16(uStack_17a,
                                            CONCAT24(uStack_17c,
                                                     CONCAT13(bStack_17d,
                                                              CONCAT12(bStack_17e,uStack_180)))));
              uStack_160 = (ushort)uStack_190;
              uStack_15e = (undefined2)((uint)uStack_190 >> 0x10);
              uStack_15c = uStack_18c;
              local_1b0 = (uint)(CONCAT24(uStack_184,uStack_188) >> 0x10) & 0xffff;
              local_12c = (uint)((uint7)uVar13 >> 0x18) & 0xff;
              unaff_R15 = in_R10 >> 0x20;
              unaff_R13 = in_R10 >> 0x30;
              uVar7 = (ulonglong)bStack_181;
              goto LAB_1403c5827;
            }
            uVar22 = (undefined7)(unaff_R13 >> 8);
            if (uVar6 < 0x5455) {
              if (uVar6 != 1) {
                FUN_1400012cd(&local_c0,ppuVar23);
                uVar17 = local_b0;
                puVar11 = (undefined1 *)CONCAT44(uStack_b4,uStack_b8);
                uVar8 = uVar7;
                if (uVar20 < uVar7) {
                  uVar8 = uVar20;
                }
                if (uVar7 - uVar8 < local_b0) {
                  local_118 = uVar7;
                  local_168 = 0;
                  uStack_160 = 0x7e98;
                  uStack_15e = 0x4057;
                  uStack_15c = 1;
                  lVar19 = local_140;
                  uVar7 = local_110;
                  uVar15 = local_12c;
                }
                else {
                  if (local_b0 == 1) {
                    *puVar11 = *(undefined1 *)(lVar5 + uVar8);
                  }
                  else {
                    FUN_140469a10(puVar11,(undefined1 *)(lVar5 + uVar8),local_b0);
                  }
                  lVar19 = local_140;
                  local_118 = uVar20 + uVar17;
                  local_68 = &local_c0;
                  local_60 = 0;
                  ppuVar16 = &local_68;
                  FUN_140430fb3(&local_198,ppuVar16,ppuVar23);
                  if (CONCAT11(uStack_197,local_198) == 2) {
                    local_f8 = local_b0;
                    local_108 = CONCAT22(uStack_be,local_c0);
                    uStack_104 = (ushort)uStack_bc;
                    uStack_102 = (ushort)((uint)uStack_bc >> 0x10);
                    uStack_100 = uStack_b8;
                    uStack_fc = (ushort)uStack_b4;
                    uStack_fa = (undefined2)((uint)uStack_b4 >> 0x10);
                    uVar7 = FUN_140001321(&local_108);
                    pcVar10 = &local_198;
                    FUN_1403c4d7f(pcVar10);
                    goto LAB_1403c5945;
                  }
                  if (CONCAT11(uStack_197,local_198) == -1) {
                    uVar7 = CONCAT44(uStack_18c,uStack_190);
                    ppuVar23 = (ushort **)
                               CONCAT17(bStack_181,
                                        CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188)));
                    local_1ac = uStack_180;
                    local_1b0 = (uint)bStack_17e;
                    uVar9 = CONCAT71((int7)(param_3 >> 8),bStack_17d);
                    uVar15 = CONCAT13(bStack_179,CONCAT12(uStack_17a,uStack_17c));
                    unaff_R13 = (ulonglong)(uVar15 >> 0x10);
                    uVar12 = (uint)bStack_179;
                    FUN_1400011d8(CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0)),
                                  CONCAT44(uStack_b4,uStack_b8),1,1);
                    local_12c = (uint)uVar9;
                    lVar19 = 2;
                    local_130 = uVar15;
                    local_138 = uVar12;
                    goto LAB_1403c596d;
                  }
                  local_168 = CONCAT11(uStack_197,local_198);
                  uStack_166 = uStack_196;
                  uStack_164 = uStack_194;
                  uStack_162 = uStack_192;
                  uStack_160 = (ushort)uStack_190;
                  uStack_15e = (undefined2)((uint)uStack_190 >> 0x10);
                  uStack_15c = uStack_18c;
                  uVar13 = CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188));
                  local_e0 = CONCAT17(bStack_181,uVar13);
                  local_1b0 = (uint)(CONCAT24(uStack_184,uStack_188) >> 0x10) & 0xffff;
                  uVar15 = (uint)((uint7)uVar13 >> 0x18) & 0xff;
                  local_e8 = local_e0 >> 0x20;
                  unaff_R13 = local_e0 >> 0x30;
                  uVar7 = (ulonglong)bStack_181;
                  local_148 = CONCAT17(bStack_179,
                                       CONCAT16(uStack_17a,
                                                CONCAT24(uStack_17c,
                                                         CONCAT13(bStack_17d,
                                                                  CONCAT12(bStack_17e,uStack_180))))
                                      );
                  puVar11 = (undefined1 *)CONCAT44(uStack_b4,uStack_b8);
                }
                FUN_1400011d8(CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0)),puVar11,1,1);
                bVar4 = true;
                in_R10 = local_e0;
                unaff_R15 = local_e8;
                local_12c = uVar15;
                goto LAB_1403c583c;
              }
              pcVar10 = &local_198;
              FUN_1403c6804(pcVar10,&local_128,ppuVar23,param_5,local_a4,0);
              if (local_198 != '\0') {
                uStack_162 = CONCAT11(bStack_181,bStack_182);
                uVar3 = CONCAT13(bStack_17d,CONCAT12(bStack_17e,uStack_180));
                in_R10 = (ulonglong)local_178;
                local_1b0 = (uint)local_176;
                local_12c = (uint)CONCAT71((int7)((ulonglong)lVar5 >> 8),local_175);
                unaff_R15 = (ulonglong)local_174;
                unaff_R13 = CONCAT71(uVar21,local_172);
                uVar7 = CONCAT71(uVar22,local_171);
                local_148 = local_170;
                local_168 = (short)uStack_188;
                uStack_166 = (undefined2)(uStack_188 >> 0x10);
                uStack_164 = uStack_184;
                uStack_160 = uStack_180;
                uStack_15e = (undefined2)((uint)uVar3 >> 0x10);
                uStack_15c = (uint)(CONCAT17(bStack_179,
                                             CONCAT16(uStack_17a,CONCAT24(uStack_17c,uVar3))) >>
                                   0x20);
                goto LAB_1403c5827;
              }
              lVar19 = CONCAT44(uStack_18c,uStack_190);
              uVar7 = CONCAT17(bStack_181,CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188)));
              ppuVar23 = (ushort **)
                         CONCAT17(bStack_179,
                                  CONCAT16(uStack_17a,
                                           CONCAT24(uStack_17c,
                                                    CONCAT13(bStack_17d,
                                                             CONCAT12(bStack_17e,uStack_180)))));
              local_1ac = local_178;
              local_1b0 = (uint)local_176;
              local_12c = (uint)CONCAT71((int7)((ulonglong)pcVar10 >> 8),local_175);
              local_130 = (uint)local_174;
              unaff_R13 = CONCAT71(uVar21,local_172);
              local_138 = (uint)CONCAT71(uVar13,local_171);
              local_148 = local_170;
LAB_1403c596d:
              local_168 = (short)uVar7;
              uStack_166 = (undefined2)(uVar7 >> 0x10);
              uStack_164 = (ushort)(uVar7 >> 0x20);
              uStack_162 = (ushort)(uVar7 >> 0x30);
              uStack_160 = (ushort)ppuVar23;
              uStack_15e = (undefined2)((ulonglong)ppuVar23 >> 0x10);
              uStack_15c = (uint)((ulonglong)ppuVar23 >> 0x20);
              bVar4 = false;
              local_1a9 = (undefined1)local_12c;
              in_R10 = (ulonglong)local_1ac;
              local_134 = (uint)unaff_R13;
              unaff_R15 = (ulonglong)local_130;
              uVar7 = (ulonglong)local_138;
              param_3 = local_150;
              goto LAB_1403c59be;
            }
            pcVar10 = &local_198;
            if (uVar6 == 0x5455) {
              FUN_140431c04();
              local_168 = CONCAT11(uStack_197,local_198);
              if (local_168 == -1) {
                uVar7 = CONCAT44(uStack_190,CONCAT22(uStack_192,uStack_194));
                ppuVar23 = (ushort **)CONCAT44(uStack_188,uStack_18c);
                local_1ac = uStack_184;
                local_1b0 = (uint)bStack_182;
                local_12c = (uint)CONCAT71((int7)((ulonglong)pcVar10 >> 8),bStack_181);
                local_130 = CONCAT13(bStack_17d,CONCAT12(bStack_17e,uStack_180));
                unaff_R13 = (ulonglong)(local_130 >> 0x10);
                local_138 = (uint)bStack_17d;
                lVar19 = 3;
                goto LAB_1403c596d;
              }
              in_R10 = (ulonglong)uStack_188;
              unaff_R15 = (ulonglong)uStack_184;
              unaff_R13 = CONCAT71(uVar21,bStack_182);
              uVar7 = CONCAT71(uVar22,bStack_181);
              local_148 = CONCAT17(bStack_179,
                                   CONCAT16(uStack_17a,
                                            CONCAT24(uStack_17c,
                                                     CONCAT13(bStack_17d,
                                                              CONCAT12(bStack_17e,uStack_180)))));
              uStack_166 = uStack_196;
              uStack_164 = uStack_194;
              uStack_162 = uStack_192;
              uStack_160 = (ushort)uStack_190;
              uStack_15e = (undefined2)((uint)uStack_190 >> 0x10);
              uStack_15c = uStack_18c;
              local_1b0 = uStack_188 >> 0x10;
              local_12c = uStack_188 >> 0x18;
            }
            else {
              FUN_1403c69e5(pcVar10,&local_128,ppuVar23);
              local_168 = CONCAT11(uStack_197,local_198);
              if (local_168 == -1) {
                uVar7 = CONCAT44(uStack_18c,uStack_190);
                ppuVar23 = (ushort **)
                           CONCAT17(bStack_181,CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188)))
                ;
                local_1ac = uStack_180;
                local_1b0 = (uint)bStack_17e;
                local_12c = (uint)CONCAT71((int7)((ulonglong)pcVar10 >> 8),bStack_17d);
                local_130 = (uint)uStack_17c;
                unaff_R13 = CONCAT71(uVar21,uStack_17a);
                local_138 = (uint)CONCAT71((int7)((ulonglong)lVar19 >> 8),bStack_179);
                lVar19 = 5;
                goto LAB_1403c596d;
              }
              uStack_162 = uStack_192;
              uStack_166 = uStack_196;
              uStack_164 = uStack_194;
              uVar13 = CONCAT16(bStack_182,CONCAT24(uStack_184,uStack_188));
              in_R10 = CONCAT17(bStack_181,uVar13);
              local_148 = CONCAT17(bStack_179,
                                   CONCAT16(uStack_17a,
                                            CONCAT24(uStack_17c,
                                                     CONCAT13(bStack_17d,
                                                              CONCAT12(bStack_17e,uStack_180)))));
              uStack_160 = (ushort)uStack_190;
              uStack_15e = (undefined2)((uint)uStack_190 >> 0x10);
              uStack_15c = uStack_18c;
              local_1b0 = (uint)(CONCAT24(uStack_184,uStack_188) >> 0x10) & 0xffff;
              local_12c = (uint)((uint7)uVar13 >> 0x18) & 0xff;
              unaff_R15 = in_R10 >> 0x20;
              unaff_R13 = in_R10 >> 0x30;
              uVar7 = (ulonglong)bStack_181;
            }
LAB_1403c5d2f:
            uStack_196 = uStack_166;
            uStack_194 = uStack_164;
            uStack_192 = uStack_162;
            uStack_18c = uStack_15c;
          }
          bVar4 = true;
        }
LAB_1403c583c:
        param_3 = local_150;
      }
LAB_1403c59be:
      unaff_RBP = lVar19;
      lVar5 = local_d0;
      local_98 = local_168;
      uStack_96 = uStack_166;
      uStack_94 = uStack_164;
      uStack_92 = uStack_162;
      uVar3 = CONCAT22(uStack_15e,uStack_160);
      uStack_90 = CONCAT44(uStack_15c,uVar3);
      uVar17 = (unaff_R15 & 0xffff) << 0x20 | (unaff_R13 & 0xff) << 0x30 | uVar7 << 0x38 |
               in_R10 & 0xffff | (ulonglong)((local_1b0 & 0xff) << 0x10 | local_12c << 0x18);
      if (bVar4) {
        *local_88 = CONCAT22(uStack_166,local_168);
        local_88[1] = CONCAT22(uStack_162,uStack_164);
        local_88[2] = uVar3;
        local_88[3] = uStack_15c;
        *(ulonglong *)(local_88 + 4) = uVar17;
        *(undefined8 *)(local_88 + 6) = local_148;
        FUN_140437c3b(local_d0);
        FUN_1400011d8(local_d8,lVar5,8,0x28);
        return;
      }
      local_58 = CONCAT22(uStack_166,local_168);
      uStack_54 = CONCAT22(uStack_162,uStack_164);
      uStack_4c = uStack_15c;
      local_110 = uVar7;
      uStack_50 = uVar3;
      if (unaff_RBP == -1) break;
      if (param_2 == local_d8) {
        FUN_1401f4b62(&local_d8);
        lVar18 = local_d0;
      }
      *(longlong *)(lVar18 + lVar14) = unaff_RBP;
      puVar1 = (undefined4 *)(lVar18 + 8 + lVar14);
      *puVar1 = local_58;
      puVar1[1] = uStack_54;
      puVar1[2] = uStack_50;
      puVar1[3] = uStack_4c;
      *(ulonglong *)(lVar18 + 0x18 + lVar14) = uVar17;
      *(undefined8 *)(lVar18 + 0x20 + lVar14) = local_148;
      param_2 = param_2 + 1;
      lVar14 = lVar14 + 0x28;
      local_c8 = param_2;
    } while (local_118 < param_3);
  }
  uStack_188 = (uint)local_c8;
  uStack_184 = (ushort)((ulonglong)local_c8 >> 0x20);
  bStack_182 = (byte)((ulonglong)local_c8 >> 0x30);
  bStack_181 = (byte)((ulonglong)local_c8 >> 0x38);
  local_198 = (char)local_d8;
  uStack_197 = (undefined1)((ulonglong)local_d8 >> 8);
  uStack_196 = (undefined2)((ulonglong)local_d8 >> 0x10);
  uStack_194 = (ushort)((ulonglong)local_d8 >> 0x20);
  uStack_192 = (ushort)((ulonglong)local_d8 >> 0x30);
  uStack_190 = (undefined4)local_d0;
  uStack_18c = (uint)((ulonglong)local_d0 >> 0x20);
  uVar9 = FUN_1404345c2();
  *(undefined8 *)(local_88 + 2) = uVar9;
  *(longlong *)(local_88 + 4) = param_2;
  *(undefined2 *)local_88 = 0xffff;
  return;
}


