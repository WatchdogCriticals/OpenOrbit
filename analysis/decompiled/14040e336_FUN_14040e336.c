// FUN_14040e336 @ 14040e336 size=3406

void FUN_14040e336(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4,
                  byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  byte bVar16;
  byte bVar17;
  ulonglong uVar18;
  longlong *plVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong lVar22;
  uint uVar23;
  longlong *unaff_R12;
  ulonglong uVar24;
  byte *pbVar25;
  longlong *plVar26;
  longlong *plVar27;
  longlong *local_2a0;
  longlong *local_298;
  longlong local_290;
  longlong *local_280;
  longlong *local_278;
  longlong local_270;
  undefined1 local_268;
  undefined4 uStack_267;
  undefined2 uStack_263;
  undefined1 uStack_261;
  longlong *local_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  longlong local_248;
  longlong local_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  longlong local_228;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  longlong local_208;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  longlong local_1b8;
  longlong local_1b0;
  byte *local_1a8;
  longlong *local_1a0;
  longlong *local_198;
  undefined8 local_190;
  longlong local_188;
  longlong local_180;
  longlong local_178;
  longlong *local_170;
  longlong *local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  longlong *local_138;
  longlong *local_130;
  undefined8 local_128;
  longlong lStack_120;
  byte local_118;
  undefined7 uStack_117;
  longlong local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  longlong local_e8;
  longlong *local_e0;
  longlong *local_d8;
  undefined8 local_d0;
  longlong lStack_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined4 local_a7;
  undefined2 local_a3;
  undefined1 local_a1;
  longlong *local_a0;
  longlong local_78;
  undefined1 local_70;
  
  plVar15 = (longlong *)param_2[1];
  plVar21 = (longlong *)param_2[2];
  if (plVar21 < plVar15) {
    lVar22 = *param_2;
    param_2[2] = (longlong)plVar21 + 1;
    bVar16 = *(byte *)(lVar22 + (longlong)plVar21);
    if (((~bVar16 & 0x1f) != 0) && ((longlong *)((longlong)plVar21 + 1) < plVar15)) {
      plVar27 = (longlong *)((longlong)plVar21 + 2);
      param_2[2] = (longlong)plVar27;
      bVar17 = *(byte *)(lVar22 + 1 + (longlong)plVar21);
      if ((char)bVar17 < '\0') {
        switch(bVar17) {
        case 0x81:
          if (plVar27 < plVar15) {
            plVar27 = (longlong *)((longlong)plVar21 + 3);
            param_2[2] = (longlong)plVar27;
            bVar17 = *(byte *)(lVar22 + 2 + (longlong)plVar21);
            if ((char)bVar17 < '\0') goto LAB_14040e3aa;
          }
          break;
        case 0x82:
          if ((plVar27 < plVar15) &&
             (param_2[2] = (longlong)plVar21 + 3, (longlong *)((longlong)plVar21 + 3) < plVar15)) {
            bVar17 = *(byte *)(lVar22 + 2 + (longlong)plVar21);
            plVar27 = (longlong *)((longlong)plVar21 + 4);
            param_2[2] = (longlong)plVar27;
            unaff_R12 = (longlong *)0x0;
            if (bVar17 != 0) {
              uVar18 = (ulonglong)*(byte *)(lVar22 + 3 + (longlong)plVar21);
              uVar24 = (ulonglong)bVar17 << 8;
LAB_14040ecb7:
              unaff_R12 = (longlong *)(uVar24 | uVar18);
              if ((uint)unaff_R12 < 0xffff) goto LAB_14040e3ae;
            }
          }
          break;
        case 0x83:
          if ((plVar27 < plVar15) &&
             (param_2[2] = (longlong)plVar21 + 3, (longlong *)((longlong)plVar21 + 3) < plVar15)) {
            bVar17 = *(byte *)(lVar22 + 2 + (longlong)plVar21);
            param_2[2] = (longlong)plVar21 + 4;
            if ((longlong *)((longlong)plVar21 + 4) < plVar15) {
              bVar2 = *(byte *)(lVar22 + 3 + (longlong)plVar21);
              unaff_R12 = (longlong *)(ulonglong)bVar2;
              plVar27 = (longlong *)((longlong)plVar21 + 5);
              param_2[2] = (longlong)plVar27;
              if (bVar17 != 0) {
                uVar18 = (ulonglong)*(byte *)(lVar22 + 4 + (longlong)plVar21);
                uVar24 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar17 << 0x10);
                goto LAB_14040ecb7;
              }
            }
          }
          break;
        case 0x84:
          if ((plVar27 < plVar15) &&
             (param_2[2] = (longlong)plVar21 + 3, (longlong *)((longlong)plVar21 + 3) < plVar15)) {
            bVar17 = *(byte *)(lVar22 + 2 + (longlong)plVar21);
            param_2[2] = (longlong)plVar21 + 4;
            if ((longlong *)((longlong)plVar21 + 4) < plVar15) {
              bVar2 = *(byte *)(lVar22 + 3 + (longlong)plVar21);
              param_2[2] = (longlong)plVar21 + 5;
              if ((longlong *)((longlong)plVar21 + 5) < plVar15) {
                bVar3 = *(byte *)(lVar22 + 4 + (longlong)plVar21);
                unaff_R12 = (longlong *)(ulonglong)bVar3;
                plVar27 = (longlong *)((longlong)plVar21 + 6);
                param_2[2] = (longlong)plVar27;
                if (bVar17 != 0) {
                  uVar18 = (ulonglong)*(byte *)(lVar22 + 5 + (longlong)plVar21);
                  uVar24 = (ulonglong)
                           ((uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar17 << 0x18);
                  goto LAB_14040ecb7;
                }
              }
            }
          }
        }
      }
      else {
LAB_14040e3aa:
        unaff_R12 = (longlong *)(ulonglong)bVar17;
LAB_14040e3ae:
        if ((bool)(~CARRY8((ulonglong)unaff_R12,(ulonglong)plVar27) &
                  (longlong *)((longlong)unaff_R12 + (longlong)plVar27) <= plVar15)) {
          param_2[2] = (longlong)unaff_R12 + (longlong)plVar27;
          if (bVar16 != 0xa3) goto LAB_14040ecf6;
          local_70 = 0xb;
          local_78 = -0x7fffffffffffffe1;
          FUN_14040c46c();
          if (unaff_R12 == (longlong *)0x0) {
            plVar15 = (longlong *)0x0;
switchD_14040ee1d_default:
            local_a8 = 0;
            local_a1 = 0;
            local_a3 = 0;
            local_a7 = 0;
            plVar21 = plVar15;
            local_a0 = plVar27;
LAB_14040ed6d:
            local_b0 = 0x8000000000000000;
            local_238 = local_1c8;
            uStack_234 = uStack_1c4;
            uStack_230 = uStack_1c0;
            uStack_22c = uStack_1bc;
            local_228 = local_1b8;
            FUN_14040b347(&local_b0);
            lVar22 = local_1e0;
            local_280 = local_1d0;
            local_290 = local_1b0;
            local_278 = local_1d8;
LAB_14040edba:
            FUN_14040b347(&local_78);
            if (lVar22 != -1) {
LAB_14040edd1:
              param_1[1] = (longlong)local_278;
              param_1[2] = (longlong)local_280;
              *(undefined4 *)(param_1 + 3) = local_238;
              *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_234;
              *(undefined4 *)(param_1 + 4) = uStack_230;
              *(undefined4 *)((longlong)param_1 + 0x24) = uStack_22c;
              param_1[5] = local_228;
              param_1[6] = local_290;
              *param_1 = lVar22;
              goto LAB_14040ef66;
            }
          }
          else {
            plVar15 = (longlong *)0x1;
            uVar23 = (uint)unaff_R12;
            if (uVar23 == 1) goto switchD_14040ee1d_default;
            pbVar25 = (byte *)(lVar22 + (longlong)plVar27);
            if ((*pbVar25 & 0x1f) == 0x1f) goto switchD_14040ee1d_default;
            bVar16 = pbVar25[1];
            plVar15 = (longlong *)0x2;
            if ((char)bVar16 < '\0') {
              switch(bVar16) {
              case 0x81:
                if (2 < uVar23) {
                  bVar16 = pbVar25[2];
                  plVar15 = (longlong *)0x3;
                  if ((char)bVar16 < '\0') goto LAB_14040e43f;
                }
                break;
              case 0x82:
                if (2 < uVar23) {
                  if (uVar23 == 3) {
LAB_14040eedc:
                    plVar15 = (longlong *)0x3;
                  }
                  else {
                    bVar16 = pbVar25[2];
                    plVar27 = (longlong *)(ulonglong)bVar16;
                    plVar15 = (longlong *)&DAT_00000004;
                    if (bVar16 != 0) {
                      plVar27 = (longlong *)(ulonglong)CONCAT11(bVar16,pbVar25[3]);
LAB_14040f055:
                      if ((uint)plVar27 < 0xffff) goto LAB_14040e443;
                    }
                  }
                }
                break;
              case 0x83:
                if (2 < uVar23) {
                  if (uVar23 == 3) goto LAB_14040eedc;
                  if (uVar23 < 5) {
LAB_14040efee:
                    plVar15 = (longlong *)&DAT_00000004;
                  }
                  else {
                    plVar15 = (longlong *)&DAT_00000005;
                    if (pbVar25[2] != 0) {
                      plVar27 = (longlong *)
                                ((ulonglong)((uint)pbVar25[3] << 8 | (uint)pbVar25[2] << 0x10) |
                                (ulonglong)pbVar25[4]);
                      goto LAB_14040f055;
                    }
                  }
                }
                break;
              case 0x84:
                if (2 < uVar23) {
                  if (uVar23 == 3) goto LAB_14040eedc;
                  if (uVar23 < 5) goto LAB_14040efee;
                  if (uVar23 == 5) {
                    plVar15 = (longlong *)&DAT_00000005;
                  }
                  else {
                    plVar15 = (longlong *)&DAT_00000006;
                    if (pbVar25[2] != 0) {
                      plVar27 = (longlong *)
                                ((ulonglong)
                                 ((uint)pbVar25[4] << 8 |
                                 (uint)pbVar25[3] << 0x10 | (uint)pbVar25[2] << 0x18) |
                                (ulonglong)pbVar25[5]);
                      goto LAB_14040f055;
                    }
                  }
                }
              }
              goto switchD_14040ee1d_default;
            }
LAB_14040e43f:
            plVar27 = (longlong *)(ulonglong)bVar16;
LAB_14040e443:
            plVar21 = (longlong *)((longlong)plVar27 + (longlong)plVar15);
            if (unaff_R12 < plVar21) goto switchD_14040ee1d_default;
            if (*pbVar25 != 0x30) {
              goto LAB_14040ed6d;
            }
            if (plVar27 != (longlong *)0x0) {
              pbVar25 = pbVar25 + (longlong)plVar15;
              bVar16 = *param_5;
              local_298 = (longlong *)0x0;
              plVar15 = (longlong *)0x0;
              do {
                plVar26 = &local_178;
                plVar20 = &local_78;
                FUN_14040c46c();
                lVar22 = local_178;
                if (plVar15 < plVar27) {
                  local_298 = (longlong *)((longlong)plVar15 + 1);
                  pbVar1 = pbVar25 + (longlong)plVar15;
                  uVar18 = CONCAT71((int7)((ulonglong)plVar26 >> 8),*pbVar1) & 0xffffffff;
                  bVar17 = ~(byte)uVar18;
                  plVar20 = (longlong *)CONCAT71((int7)(uVar18 >> 8),bVar17);
                  if ((bVar17 & 0x1f) == 0) {
LAB_14040e5d6:
                    plVar26 = local_298;
                    goto LAB_14040e5d9;
                  }
                  plVar26 = local_298;
                  if (plVar27 <= local_298) goto LAB_14040e5d9;
                  local_298 = (longlong *)((longlong)plVar15 + 2);
                  bVar17 = (pbVar25 + 1)[(longlong)plVar15];
                  if ((char)bVar17 < '\0') {
                    plVar19 = (longlong *)(ulonglong)(bVar17 - 0x81);
                    plVar20 = plVar19;
                    if (3 < bVar17 - 0x81) goto LAB_14040e5d6;
                    plVar20 = (longlong *)
                              ((longlong)&switchD_14040e5b0::switchdataD_140587d14 +
                              (longlong)
                              (int)(&switchD_14040e5b0::switchdataD_140587d14)[(longlong)plVar19]);
                    plVar26 = local_298;
                    switch(plVar19) {
                    case (longlong *)0x0:
                      if (local_298 < plVar27) {
                        bVar17 = (pbVar25 + 2)[(longlong)plVar15];
                        local_298 = (longlong *)((longlong)plVar15 + 3);
                        plVar15 = local_298;
                        plVar26 = local_298;
                        if ((char)bVar17 < '\0') goto LAB_14040e4d6;
                      }
                      break;
                    case (longlong *)0x1:
                      if ((local_298 < plVar27) &&
                         (local_298 = (longlong *)((longlong)plVar15 + 3), plVar26 = local_298,
                         local_298 < plVar27)) {
                        bVar17 = (pbVar25 + 2)[(longlong)plVar15];
                        plVar20 = (longlong *)(ulonglong)bVar17;
                        local_298 = (longlong *)((longlong)plVar15 + 4);
                        if (bVar17 != 0) {
                          plVar20 = (longlong *)
                                    (ulonglong)CONCAT11(bVar17,(pbVar25 + 3)[(longlong)plVar15]);
                          goto LAB_14040e7b5;
                        }
LAB_14040e92e:
                        plVar26 = local_298;
                      }
                      break;
                    case (longlong *)0x2:
                      if (((local_298 < plVar27) &&
                          (local_298 = (longlong *)((longlong)plVar15 + 3), plVar26 = local_298,
                          local_298 < plVar27)) &&
                         (local_298 = (longlong *)((longlong)plVar15 + 4), plVar26 = local_298,
                         local_298 < plVar27)) {
                        local_298 = (longlong *)((longlong)plVar15 + 5);
                        if ((pbVar25 + 2)[(longlong)plVar15] == 0) goto LAB_14040e92e;
                        plVar20 = (longlong *)
                                  ((ulonglong)
                                   ((uint)(pbVar25 + 3)[(longlong)plVar15] << 8 |
                                   (uint)(pbVar25 + 2)[(longlong)plVar15] << 0x10) |
                                  (ulonglong)(pbVar25 + 4)[(longlong)plVar15]);
LAB_14040e7b5:
                        plVar26 = local_298;
                        if ((uint)plVar20 < 0xffff) goto LAB_14040e4da;
                      }
                      break;
                    case (longlong *)0x3:
                      if ((((local_298 < plVar27) &&
                           (local_298 = (longlong *)((longlong)plVar15 + 3), plVar26 = local_298,
                           local_298 < plVar27)) &&
                          (local_298 = (longlong *)((longlong)plVar15 + 4), plVar26 = local_298,
                          local_298 < plVar27)) &&
                         (local_298 = (longlong *)((longlong)plVar15 + 5), plVar26 = local_298,
                         local_298 < plVar27)) {
                        local_298 = (longlong *)((longlong)plVar15 + 6);
                        if ((pbVar25 + 2)[(longlong)plVar15] == 0) goto LAB_14040e92e;
                        plVar20 = (longlong *)
                                  ((ulonglong)
                                   ((uint)(pbVar25 + 4)[(longlong)plVar15] << 8 |
                                   (uint)(pbVar25 + 3)[(longlong)plVar15] << 0x10 |
                                   (uint)(pbVar25 + 2)[(longlong)plVar15] << 0x18) |
                                  (ulonglong)(pbVar25 + 5)[(longlong)plVar15]);
                        goto LAB_14040e7b5;
                      }
                    }
                    goto LAB_14040e5d9;
                  }
LAB_14040e4d6:
                  plVar20 = (longlong *)(ulonglong)bVar17;
LAB_14040e4da:
                  plVar26 = (longlong *)((longlong)plVar20 + (longlong)local_298);
                  if ((CARRY8((ulonglong)plVar20,(ulonglong)local_298)) || (plVar27 < plVar26)) {
                    plVar26 = local_298;
                    goto LAB_14040e5d9;
                  }
                  plVar19 = plVar26;
                  if (*pbVar1 != 0x30) goto LAB_14040e601;
                  local_1a8 = (byte *)((longlong)local_298 + (longlong)pbVar25);
                  local_198 = (longlong *)0x0;
                  local_1a0 = plVar20;
                  FUN_14040c7d1(&local_140,&local_1a8);
                  if (local_140 == -1) {
                    if (local_130 != (longlong *)0x3) {
                      if ((local_130 != (longlong *)&DAT_0000000a) ||
                         ((short)local_138[1] != 0x204 || *local_138 != 0x279d6010401062b))
                      goto LAB_14040e8e6;
                      if (*(longlong *)(param_4 + 0xf8) != 0) goto LAB_14040ea2a;
                      local_e8 = -0x8000000000000000;
                      local_190 = local_128;
                      local_188 = lStack_120;
                      local_180 = 0;
                      FUN_14040bb1f(&local_270,&local_190,4);
                      plVar20 = local_260;
                      lVar22 = local_270;
                      plVar15 = (longlong *)
                                CONCAT17(uStack_261,
                                         CONCAT25(uStack_263,CONCAT41(uStack_267,local_268)));
                      if (local_270 == -1) {
                        lVar22 = -0x8000000000000000;
                        if (local_180 == local_188) {
                          FUN_14040b347(&local_e8);
                          *(longlong **)(param_4 + 0xf8) = plVar15;
                          *(longlong **)(param_4 + 0x100) = plVar20;
                          goto LAB_14040e8f0;
                        }
                      }
                      else {
                        local_f8 = local_248;
                        local_108 = local_258;
                        uStack_104 = uStack_254;
                        uStack_100 = uStack_250;
                        uStack_fc = uStack_24c;
                        local_290 = local_240;
                        FUN_14040b347(&local_e8);
                      }
                      local_1f8 = CONCAT44(uStack_104,local_108);
                      uStack_1f0 = CONCAT44(uStack_fc,uStack_100);
                      local_1e8 = local_f8;
                      goto LAB_14040e57c;
                    }
                    if ((short)*local_138 == 0x1d55) {
                      if ((byte *)((longlong)local_138 + 2) == (byte *)0x0) {
                        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140572478);
                    /* WARNING: Does not return */
                        pcVar4 = (code *)invalidInstructionException();
                        (*pcVar4)();
                      }
                      bVar17 = *(byte *)((longlong)local_138 + 2);
                      if (bVar17 < 0x1e) {
                        local_2a0 = (longlong *)(param_4 + 0xa8);
                        if (((bVar17 != 0xf) &&
                            (local_2a0 = (longlong *)(param_4 + 0xd8), bVar17 != 0x11)) &&
                           (local_2a0 = (longlong *)(param_4 + 0x98), bVar17 != 0x13))
                        goto LAB_14040e8e6;
                      }
                      else {
                        local_2a0 = (longlong *)(param_4 + 200);
                        if ((bVar17 != 0x1e) &&
                           (local_2a0 = (longlong *)(param_4 + 0xe8), bVar17 != 0x1f)) {
                          if (bVar17 != 0x25) goto LAB_14040e8e6;
                          local_2a0 = (longlong *)(param_4 + 0xb8);
                        }
                      }
                      if (*local_2a0 == 0) {
                        local_270 = -0x8000000000000000;
                        FUN_14040c8d2(&local_e8,local_128,lStack_120,&local_270,bVar17);
                        if (local_e8 == -1) {
                          *local_2a0 = (longlong)local_e0;
                          local_2a0[1] = (longlong)local_d8;
                          goto LAB_14040e8f0;
                        }
                        local_1e8 = local_c0;
                        local_1f8 = local_d0;
                        uStack_1f0 = lStack_c8;
                        local_290 = local_b8;
                        lVar22 = local_e8;
                        local_278 = local_e0;
                        local_280 = local_d8;
                      }
                      else {
LAB_14040ea2a:
                        lVar22 = -0x7ffffffffffffff5;
                        local_278 = plVar15;
                        local_280 = plVar26;
                      }
                      goto LAB_14040ea38;
                    }
LAB_14040e8e6:
                    if (((~local_118 | bVar16) & 1) == 0) {
                      lVar22 = -0x7fffffffffffffdd;
                      local_278 = plVar15;
                      local_280 = plVar26;
                      goto LAB_14040ea38;
                    }
LAB_14040e8f0:
                    if (local_198 == local_1a0) {
                      FUN_14040b347(&local_178);
                      lVar22 = -1;
                    }
                    else {
                      local_278 = local_170;
                      local_280 = local_168;
                      local_218 = local_160;
                      uStack_214 = uStack_15c;
                      uStack_210 = uStack_158;
                      uStack_20c = uStack_154;
                      local_208 = local_150;
                      local_290 = local_148;
                      lVar22 = local_178;
                    }
                  }
                  else {
                    local_290 = local_110;
                    local_1f8 = local_128;
                    uStack_1f0 = lStack_120;
                    local_1e8 = CONCAT71(uStack_117,local_118);
                    lVar22 = local_140;
                    plVar15 = local_138;
                    plVar20 = local_130;
LAB_14040e57c:
                    local_278 = plVar15;
                    local_280 = plVar20;
LAB_14040ea38:
                    local_218 = (undefined4)local_1f8;
                    uStack_214 = local_1f8._4_4_;
                    uStack_210 = (undefined4)uStack_1f0;
                    uStack_20c = uStack_1f0._4_4_;
                    local_208 = local_1e8;
                    FUN_14040b347(&local_178);
                  }
                  local_298 = plVar26;
                }
                else {
                  plVar26 = plVar15;
LAB_14040e5d9:
                  local_268 = 0;
                  uStack_261 = 0;
                  uStack_263 = 0;
                  uStack_267 = 0;
                  plVar19 = local_298;
                  local_260 = plVar20;
LAB_14040e601:
                  local_298 = plVar19;
                  local_270 = -0x8000000000000000;
                  local_278 = local_170;
                  local_280 = local_168;
                  local_218 = local_160;
                  uStack_214 = uStack_15c;
                  uStack_210 = uStack_158;
                  uStack_20c = uStack_154;
                  local_208 = local_150;
                  local_290 = local_148;
                  FUN_14040b347(&local_270);
                }
                if (lVar22 != -1) {
                  local_228 = local_208;
                  local_238 = local_218;
                  uStack_234 = uStack_214;
                  uStack_230 = uStack_210;
                  uStack_22c = uStack_20c;
                  FUN_14040b347(&local_1e0);
                  FUN_14040b347(&local_78);
                  goto LAB_14040edd1;
                }
                plVar15 = plVar26;
              } while (plVar26 != plVar27);
              if (local_298 == plVar27) goto LAB_14040ef3b;
              local_238 = local_1c8;
              uStack_234 = uStack_1c4;
              uStack_230 = uStack_1c0;
              uStack_22c = uStack_1bc;
              local_228 = local_1b8;
              lVar22 = local_1e0;
              local_280 = local_1d0;
              local_290 = local_1b0;
              local_278 = local_1d8;
              goto LAB_14040edba;
            }
LAB_14040ef3b:
            FUN_14040b347(&local_1e0);
            FUN_14040b347(&local_78);
          }
          if (plVar21 != unaff_R12) {
            param_1[6] = param_3[6];
            lVar22 = *param_3;
            lVar11 = param_3[1];
            lVar12 = param_3[2];
            lVar13 = param_3[3];
            lVar14 = param_3[5];
            param_1[4] = param_3[4];
            param_1[5] = lVar14;
            param_1[2] = lVar12;
            param_1[3] = lVar13;
            *param_1 = lVar22;
            param_1[1] = lVar11;
            return;
          }
          *param_1 = -1;
LAB_14040ef66:
          FUN_14040b347(param_3);
          return;
        }
      }
    }
  }
  local_268 = 0;
  uStack_261 = 0;
  uStack_263 = 0;
  uStack_267 = 0;
  local_260 = unaff_R12;
LAB_14040ecf6:
  local_270 = -0x8000000000000000;
  param_1[6] = param_3[6];
  lVar22 = *param_3;
  uVar5 = *(undefined4 *)((longlong)param_3 + 4);
  lVar11 = param_3[1];
  uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
  lVar12 = param_3[2];
  uVar7 = *(undefined4 *)((longlong)param_3 + 0x14);
  lVar13 = param_3[3];
  uVar8 = *(undefined4 *)((longlong)param_3 + 0x1c);
  uVar9 = *(undefined4 *)((longlong)param_3 + 0x24);
  lVar14 = param_3[5];
  uVar10 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(int *)(param_1 + 4) = (int)param_3[4];
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar9;
  *(int *)(param_1 + 5) = (int)lVar14;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar10;
  *(int *)(param_1 + 2) = (int)lVar12;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar7;
  *(int *)(param_1 + 3) = (int)lVar13;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar8;
  *(int *)param_1 = (int)lVar22;
  *(undefined4 *)((longlong)param_1 + 4) = uVar5;
  *(int *)(param_1 + 1) = (int)lVar11;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
  FUN_14040b347(&local_270);
  return;
}


