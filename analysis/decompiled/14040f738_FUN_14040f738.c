// FUN_14040f738 @ 14040f738 size=2956

void FUN_14040f738(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  byte bVar1;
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
  undefined1 *puVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  byte bVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  uint uVar23;
  undefined8 *unaff_R13;
  ulonglong uVar24;
  longlong lVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  longlong local_278;
  longlong local_270;
  short *local_268;
  longlong local_260;
  undefined1 *local_258;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  longlong local_238;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  longlong local_218;
  longlong local_208;
  undefined1 local_200;
  undefined4 local_1ff;
  undefined2 local_1fb;
  undefined1 local_1f9;
  undefined8 *local_1f8;
  longlong local_1d0;
  short *local_1c8;
  longlong local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  longlong local_1a8;
  longlong local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  longlong local_188;
  undefined8 *local_178;
  byte *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  longlong local_158;
  short *local_150;
  longlong local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  short *local_118;
  longlong local_110;
  longlong local_108;
  undefined8 uStack_100;
  byte local_f8;
  undefined7 uStack_f7;
  longlong local_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined4 local_df;
  undefined2 local_db;
  undefined1 local_d9;
  undefined1 *local_d8;
  longlong local_b0;
  short *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 uStack_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  undefined1 local_70;
  
  puVar21 = (undefined1 *)param_2[1];
  puVar27 = (undefined1 *)param_2[2];
  if (puVar27 < puVar21) {
    lVar25 = *param_2;
    param_2[2] = (longlong)(puVar27 + 1);
    bVar18 = puVar27[lVar25];
    if (((~bVar18 & 0x1f) != 0) && (puVar27 + 1 < puVar21)) {
      puVar26 = puVar27 + 2;
      param_2[2] = (longlong)puVar26;
      bVar1 = puVar27[lVar25 + 1];
      if ((char)bVar1 < '\0') {
        switch(bVar1) {
        case 0x81:
          if (puVar26 < puVar21) {
            puVar26 = puVar27 + 3;
            param_2[2] = (longlong)puVar26;
            bVar1 = puVar27[lVar25 + 2];
            if ((char)bVar1 < '\0') goto LAB_14040f7a3;
          }
          break;
        case 0x82:
          if ((puVar26 < puVar21) && (param_2[2] = (longlong)(puVar27 + 3), puVar27 + 3 < puVar21))
          {
            bVar1 = puVar27[lVar25 + 2];
            puVar26 = puVar27 + 4;
            param_2[2] = (longlong)puVar26;
            unaff_R13 = (undefined8 *)0x0;
            if (bVar1 != 0) {
              uVar19 = (ulonglong)(byte)puVar27[lVar25 + 3];
              uVar24 = (ulonglong)bVar1 << 8;
LAB_14040ff13:
              unaff_R13 = (undefined8 *)(uVar24 | uVar19);
              if ((uint)unaff_R13 < 0xffff) goto LAB_14040f7a7;
            }
          }
          break;
        case 0x83:
          if ((puVar26 < puVar21) && (param_2[2] = (longlong)(puVar27 + 3), puVar27 + 3 < puVar21))
          {
            bVar1 = puVar27[lVar25 + 2];
            param_2[2] = (longlong)(puVar27 + 4);
            if (puVar27 + 4 < puVar21) {
              bVar2 = puVar27[lVar25 + 3];
              unaff_R13 = (undefined8 *)(ulonglong)bVar2;
              puVar26 = puVar27 + 5;
              param_2[2] = (longlong)puVar26;
              if (bVar1 != 0) {
                uVar19 = (ulonglong)(byte)puVar27[lVar25 + 4];
                uVar24 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar1 << 0x10);
                goto LAB_14040ff13;
              }
            }
          }
          break;
        case 0x84:
          if ((puVar26 < puVar21) && (param_2[2] = (longlong)(puVar27 + 3), puVar27 + 3 < puVar21))
          {
            bVar1 = puVar27[lVar25 + 2];
            param_2[2] = (longlong)(puVar27 + 4);
            if (puVar27 + 4 < puVar21) {
              bVar2 = puVar27[lVar25 + 3];
              param_2[2] = (longlong)(puVar27 + 5);
              if (puVar27 + 5 < puVar21) {
                bVar3 = puVar27[lVar25 + 4];
                unaff_R13 = (undefined8 *)(ulonglong)bVar3;
                puVar26 = puVar27 + 6;
                param_2[2] = (longlong)puVar26;
                if (bVar1 != 0) {
                  uVar19 = (ulonglong)(byte)puVar27[lVar25 + 5];
                  uVar24 = (ulonglong)((uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18)
                  ;
                  goto LAB_14040ff13;
                }
              }
            }
          }
        }
      }
      else {
LAB_14040f7a3:
        unaff_R13 = (undefined8 *)(ulonglong)bVar1;
LAB_14040f7a7:
        if ((bool)(~CARRY8((ulonglong)unaff_R13,(ulonglong)puVar26) &
                  (undefined1 *)((longlong)unaff_R13 + (longlong)puVar26) <= puVar21)) {
          param_2[2] = (longlong)unaff_R13 + (longlong)puVar26;
          if (bVar18 != 0xa0) goto LAB_14040ff64;
          local_70 = 6;
          local_78 = 0x800000000000001f;
          FUN_14040c46c();
          if (unaff_R13 == (undefined8 *)0x0) {
            puVar16 = (undefined8 *)0x0;
switchD_140410082_default:
            local_e0 = 0;
            local_d9 = 0;
            local_db = 0;
            local_df = 0;
            puVar20 = puVar16;
            local_d8 = puVar26;
LAB_14040ffde:
            local_e8 = 0x8000000000000000;
            local_248 = local_1b8;
            uStack_244 = uStack_1b4;
            uStack_240 = uStack_1b0;
            uStack_23c = uStack_1ac;
            local_238 = local_1a8;
            FUN_14040b347(&local_e8);
            local_260 = local_1c0;
            local_270 = local_1a0;
            lVar25 = local_1d0;
            local_268 = local_1c8;
LAB_140410025:
            FUN_14040b347(&local_78);
            if (lVar25 != -1) {
LAB_14041003c:
              param_1[1] = (longlong)local_268;
              param_1[2] = local_260;
              *(undefined4 *)(param_1 + 3) = local_248;
              *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_244;
              *(undefined4 *)(param_1 + 4) = uStack_240;
              *(undefined4 *)((longlong)param_1 + 0x24) = uStack_23c;
              param_1[5] = local_238;
              param_1[6] = local_270;
              *param_1 = lVar25;
              goto LAB_140410130;
            }
          }
          else {
            puVar16 = (undefined8 *)0x1;
            uVar23 = (uint)unaff_R13;
            if (uVar23 == 1) goto switchD_140410082_default;
            pbVar22 = puVar26 + lVar25;
            if ((*pbVar22 & 0x1f) == 0x1f) goto switchD_140410082_default;
            bVar18 = pbVar22[1];
            puVar16 = (undefined8 *)0x2;
            if ((char)bVar18 < '\0') {
              switch(bVar18) {
              case 0x81:
                if (2 < uVar23) {
                  bVar18 = pbVar22[2];
                  puVar16 = (undefined8 *)0x3;
                  if ((char)bVar18 < '\0') goto LAB_14040f839;
                }
                break;
              case 0x82:
                if (2 < uVar23) {
                  if (uVar23 == 3) {
LAB_1404101f4:
                    puVar16 = (undefined8 *)0x3;
                  }
                  else {
                    bVar18 = pbVar22[2];
                    puVar26 = (undefined1 *)(ulonglong)bVar18;
                    puVar16 = (undefined8 *)&DAT_00000004;
                    if (bVar18 != 0) {
                      puVar26 = (undefined1 *)(ulonglong)CONCAT11(bVar18,pbVar22[3]);
LAB_140410268:
                      if ((uint)puVar26 < 0xffff) goto LAB_14040f83d;
                    }
                  }
                }
                break;
              case 0x83:
                if (2 < uVar23) {
                  if (uVar23 == 3) goto LAB_1404101f4;
                  if (uVar23 < 5) {
LAB_14041023d:
                    puVar16 = (undefined8 *)&DAT_00000004;
                  }
                  else {
                    puVar16 = (undefined8 *)&DAT_00000005;
                    if (pbVar22[2] != 0) {
                      puVar26 = (undefined1 *)
                                ((ulonglong)((uint)pbVar22[3] << 8 | (uint)pbVar22[2] << 0x10) |
                                (ulonglong)pbVar22[4]);
                      goto LAB_140410268;
                    }
                  }
                }
                break;
              case 0x84:
                if (2 < uVar23) {
                  if (uVar23 == 3) goto LAB_1404101f4;
                  if (uVar23 < 5) goto LAB_14041023d;
                  if (uVar23 == 5) {
                    puVar16 = (undefined8 *)&DAT_00000005;
                  }
                  else {
                    puVar16 = (undefined8 *)&DAT_00000006;
                    if (pbVar22[2] != 0) {
                      puVar26 = (undefined1 *)
                                ((ulonglong)
                                 ((uint)pbVar22[4] << 8 |
                                 (uint)pbVar22[3] << 0x10 | (uint)pbVar22[2] << 0x18) |
                                (ulonglong)pbVar22[5]);
                      goto LAB_140410268;
                    }
                  }
                }
              }
              goto switchD_140410082_default;
            }
LAB_14040f839:
            puVar26 = (undefined1 *)(ulonglong)bVar18;
LAB_14040f83d:
            puVar20 = (undefined8 *)(puVar26 + (longlong)puVar16);
            if (unaff_R13 < puVar20) goto switchD_140410082_default;
            if (*pbVar22 != 0x30) goto LAB_14040ffde;
            pbVar22 = pbVar22 + (longlong)puVar16;
            local_278 = *(longlong *)(param_4 + 0x50);
            local_258 = (undefined1 *)0x0;
            puVar21 = (undefined1 *)0x0;
            local_178 = puVar20;
            do {
              plVar17 = &local_158;
              puVar16 = &local_78;
              FUN_14040c46c(plVar17);
              if (puVar21 < puVar26) {
                local_258 = puVar21 + 1;
                uVar19 = CONCAT71((int7)((ulonglong)plVar17 >> 8),pbVar22[(longlong)puVar21]) &
                         0xffffffff;
                bVar18 = ~(byte)uVar19;
                puVar16 = (undefined8 *)CONCAT71((int7)(uVar19 >> 8),bVar18);
                if ((bVar18 & 0x1f) == 0) {
LAB_14040fb08:
                  puVar27 = local_258;
                  goto LAB_14040fb0b;
                }
                puVar27 = local_258;
                if (puVar26 <= local_258) goto LAB_14040fb0b;
                local_258 = puVar21 + 2;
                bVar18 = pbVar22[(longlong)(puVar21 + 1)];
                uVar19 = (ulonglong)bVar18;
                if ((char)bVar18 < '\0') {
                  puVar20 = (undefined8 *)(ulonglong)(bVar18 - 0x81);
                  puVar16 = puVar20;
                  if (3 < bVar18 - 0x81) goto LAB_14040fb08;
                  puVar16 = (undefined8 *)
                            ((longlong)&switchD_14040f9ae::switchdataD_140587d54 +
                            (longlong)
                            (int)(&switchD_14040f9ae::switchdataD_140587d54)[(longlong)puVar20]);
                  puVar27 = local_258;
                  switch(puVar20) {
                  case (undefined8 *)0x0:
                    if (local_258 < puVar26) {
                      uVar19 = CONCAT71(0x140587d,pbVar22[(longlong)(puVar21 + 2)]);
                      local_258 = puVar21 + 3;
                      puVar27 = local_258;
                      if ((char)pbVar22[(longlong)(puVar21 + 2)] < '\0') goto LAB_14040f8c8;
                    }
                    break;
                  case (undefined8 *)0x1:
                    if (local_258 < puVar26) {
                      local_258 = puVar21 + 3;
                      puVar27 = local_258;
                      if (local_258 < puVar26) {
                        bVar18 = pbVar22[(longlong)(puVar21 + 2)];
                        puVar16 = (undefined8 *)(ulonglong)bVar18;
                        local_258 = puVar21 + 4;
                        if (bVar18 == 0) goto LAB_14040fb08;
                        puVar16 = (undefined8 *)
                                  (ulonglong)CONCAT11(bVar18,pbVar22[(longlong)(puVar21 + 3)]);
LAB_14040faf2:
                        puVar27 = local_258;
                        if ((uint)puVar16 < 0xffff) goto LAB_14040f8cc;
                      }
                    }
                    break;
                  case (undefined8 *)0x2:
                    if (local_258 < puVar26) {
                      local_258 = puVar21 + 3;
                      puVar27 = local_258;
                      if (local_258 < puVar26) {
                        local_258 = puVar21 + 4;
                        puVar27 = local_258;
                        if (local_258 < puVar26) {
                          local_258 = puVar21 + 5;
                          if (pbVar22[(longlong)(puVar21 + 2)] != 0) {
                            puVar16 = (undefined8 *)
                                      ((ulonglong)
                                       ((uint)pbVar22[(longlong)(puVar21 + 3)] << 8 |
                                       (uint)pbVar22[(longlong)(puVar21 + 2)] << 0x10) |
                                      (ulonglong)pbVar22[(longlong)(puVar21 + 4)]);
                            goto LAB_14040faf2;
                          }
                          goto LAB_14040fb08;
                        }
                      }
                    }
                    break;
                  case (undefined8 *)0x3:
                    if (local_258 < puVar26) {
                      local_258 = puVar21 + 3;
                      puVar27 = local_258;
                      if (local_258 < puVar26) {
                        local_258 = puVar21 + 4;
                        puVar27 = local_258;
                        if (local_258 < puVar26) {
                          local_258 = puVar21 + 5;
                          puVar27 = local_258;
                          if (local_258 < puVar26) {
                            local_258 = puVar21 + 6;
                            if (pbVar22[(longlong)(puVar21 + 2)] != 0) {
                              puVar16 = (undefined8 *)
                                        ((ulonglong)
                                         ((uint)pbVar22[(longlong)(puVar21 + 4)] << 8 |
                                         (uint)pbVar22[(longlong)(puVar21 + 3)] << 0x10 |
                                         (uint)pbVar22[(longlong)(puVar21 + 2)] << 0x18) |
                                        (ulonglong)pbVar22[(longlong)(puVar21 + 5)]);
                              goto LAB_14040faf2;
                            }
                            goto LAB_14040fb08;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_14040fb0b;
                }
LAB_14040f8c8:
                puVar16 = (undefined8 *)(uVar19 & 0xff);
LAB_14040f8cc:
                puVar27 = (undefined1 *)((longlong)puVar16 + (longlong)local_258);
                if ((CARRY8((ulonglong)puVar16,(ulonglong)local_258)) || (puVar26 < puVar27)) {
                  puVar27 = local_258;
                  goto LAB_14040fb0b;
                }
                puVar15 = puVar27;
                if (pbVar22[(longlong)puVar21] != 0x30) goto LAB_14040fb4f;
                local_170 = pbVar22 + (longlong)local_258;
                local_160 = (undefined8 *)0x0;
                local_168 = puVar16;
                FUN_14040c7d1(&local_120,&local_170);
                local_258 = puVar27;
                if (local_120 != -1) {
                  local_270 = local_f0;
                  local_268 = local_118;
                  local_260 = local_110;
                  local_198 = local_108;
                  uStack_190 = uStack_100;
                  local_188 = CONCAT71(uStack_f7,local_f8);
                  lVar25 = local_120;
LAB_14040fbfe:
                  local_228 = (undefined4)local_198;
                  uStack_224 = local_198._4_4_;
                  uStack_220 = (undefined4)uStack_190;
                  uStack_21c = uStack_190._4_4_;
                  local_218 = local_188;
                  plVar17 = &local_158;
                  goto LAB_14040fba2;
                }
                if ((local_110 == 3) && (*local_118 == 0x1d55)) {
                  if ((byte *)(local_118 + 1) == (byte *)0x0) {
                    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140572478);
                    /* WARNING: Does not return */
                    pcVar4 = (code *)invalidInstructionException();
                    (*pcVar4)();
                  }
                  bVar18 = *(byte *)(local_118 + 1);
                  if (bVar18 < 0x1c) {
                    if (bVar18 == 0x14) {
                      local_208 = -0x7ffffffffffffff3;
                      FUN_14040cf09(&local_b0,local_108,uStack_100,&local_208);
                      if (local_b0 == -1) goto LAB_14040fd0f;
                      local_268 = local_a8;
                      local_260 = local_a0;
                      local_198 = local_98;
                      uStack_190 = uStack_90;
                      local_188 = local_88;
                      local_270 = local_80;
                      lVar25 = local_b0;
                    }
                    else {
                      if (bVar18 != 0x1b) goto LAB_14040fc76;
                      lVar25 = -0x7fffffffffffffda;
                    }
                    goto LAB_14040fbfe;
                  }
                  if (bVar18 == 0x1c) {
                    if (local_278 != 0) {
                      lVar25 = -0x7ffffffffffffff5;
                      goto LAB_14040fbfe;
                    }
                    *(longlong *)(param_4 + 0x50) = local_108;
                    *(undefined8 *)(param_4 + 0x58) = uStack_100;
                    local_278 = local_108;
                  }
                  else if (bVar18 != 0x23) {
LAB_14040fc76:
                    if ((local_f8 & 1) != 0) goto LAB_14040fbf0;
                  }
                }
                else if (local_f8 == 1) {
LAB_14040fbf0:
                  lVar25 = -0x7fffffffffffffdd;
                  goto LAB_14040fbfe;
                }
LAB_14040fd0f:
                if (local_160 == local_168) {
                  FUN_14040b347(&local_158);
                  lVar25 = -1;
                }
                else {
                  local_268 = local_150;
                  local_260 = local_148;
                  local_228 = local_140;
                  uStack_224 = uStack_13c;
                  uStack_220 = uStack_138;
                  uStack_21c = uStack_134;
                  local_218 = local_130;
                  local_270 = local_128;
                  lVar25 = local_158;
                }
                puVar21 = puVar27;
              }
              else {
                puVar27 = puVar21;
LAB_14040fb0b:
                local_200 = 0;
                local_1f9 = 0;
                local_1fb = 0;
                local_1ff = 0;
                puVar15 = local_258;
                local_1f8 = puVar16;
LAB_14040fb4f:
                local_258 = puVar15;
                local_208 = -0x8000000000000000;
                local_268 = local_150;
                local_260 = local_148;
                local_228 = local_140;
                uStack_224 = uStack_13c;
                uStack_220 = uStack_138;
                uStack_21c = uStack_134;
                local_218 = local_130;
                local_270 = local_128;
                plVar17 = &local_208;
                lVar25 = local_158;
LAB_14040fba2:
                FUN_14040b347(plVar17);
                puVar21 = puVar27;
              }
              puVar20 = local_178;
              if (lVar25 != -1) {
                local_238 = local_218;
                local_248 = local_228;
                uStack_244 = uStack_224;
                uStack_240 = uStack_220;
                uStack_23c = uStack_21c;
                FUN_14040b347(&local_1d0);
                FUN_14040b347(&local_78);
                goto LAB_14041003c;
              }
            } while (puVar21 != puVar26);
            if (local_258 != puVar26) {
              local_248 = local_1b8;
              uStack_244 = uStack_1b4;
              uStack_240 = uStack_1b0;
              uStack_23c = uStack_1ac;
              local_238 = local_1a8;
              local_260 = local_1c0;
              local_270 = local_1a0;
              lVar25 = local_1d0;
              local_268 = local_1c8;
              goto LAB_140410025;
            }
            FUN_14040b347(&local_1d0);
            FUN_14040b347(&local_78);
          }
          if (puVar20 != unaff_R13) {
            param_1[6] = param_3[6];
            lVar25 = *param_3;
            lVar11 = param_3[1];
            lVar12 = param_3[2];
            lVar13 = param_3[3];
            lVar14 = param_3[5];
            param_1[4] = param_3[4];
            param_1[5] = lVar14;
            param_1[2] = lVar12;
            param_1[3] = lVar13;
            *param_1 = lVar25;
            param_1[1] = lVar11;
            return;
          }
          *param_1 = -1;
LAB_140410130:
          FUN_14040b347(param_3);
          return;
        }
      }
    }
  }
  local_200 = 0;
  local_1f9 = 0;
  local_1fb = 0;
  local_1ff = 0;
  local_1f8 = unaff_R13;
LAB_14040ff64:
  local_208 = -0x8000000000000000;
  param_1[6] = param_3[6];
  lVar25 = *param_3;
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
  *(int *)param_1 = (int)lVar25;
  *(undefined4 *)((longlong)param_1 + 4) = uVar5;
  *(int *)(param_1 + 1) = (int)lVar11;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
  FUN_14040b347(&local_208);
  return;
}


