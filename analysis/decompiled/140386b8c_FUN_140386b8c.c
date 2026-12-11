// FUN_140386b8c @ 140386b8c size=3526

void FUN_140386b8c(int *param_1,int *param_2,undefined8 param_3)

{
  byte *pbVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  uint uVar12;
  byte bVar13;
  char cVar14;
  undefined1 uVar15;
  uint uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  char cVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  longlong *plVar24;
  int iVar25;
  uint uVar26;
  longlong *plVar27;
  longlong *plVar28;
  int iVar29;
  byte *pbVar30;
  longlong lVar31;
  ulonglong uVar32;
  bool bVar33;
  undefined **ppuVar34;
  longlong *local_1a0;
  longlong local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  ulonglong local_170;
  undefined8 local_168;
  longlong local_160;
  longlong *local_158;
  longlong *local_150;
  undefined8 local_148;
  undefined1 local_140;
  undefined4 local_13c;
  byte local_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 local_110;
  longlong *local_100;
  longlong *local_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  ulonglong local_d8;
  longlong *local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  longlong local_b0;
  ulonglong local_a8;
  longlong *local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong *local_88;
  longlong *local_80;
  undefined8 local_78;
  ulonglong local_70;
  byte *local_68;
  longlong local_60;
  ulonglong local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(longlong *)(param_2 + 0xc) == 0) {
LAB_140386c00:
    uVar17 = 0;
  }
  else {
    FUN_140001b40(&local_188,*(undefined8 *)(param_2 + 10));
    FUN_1400019e0(&local_60,&local_188);
    local_98 = local_50;
    uStack_94 = uStack_4c;
    uStack_90 = uStack_48;
    uStack_8c = uStack_44;
    if (local_60 != -1) {
      FUN_1400011d8(local_60,local_58,1,1);
      goto LAB_140386c00;
    }
    local_1a0 = &local_188;
    local_188 = local_58;
    local_180 = CONCAT44(uStack_4c,local_50);
    uStack_178 = CONCAT44(uStack_44,uStack_48);
    uVar17 = FUN_14038a033(param_3);
  }
  lVar31 = *(longlong *)(param_2 + 0xe);
  uVar32 = *(ulonglong *)(param_2 + 0x10);
  plVar24 = *(longlong **)(param_2 + 0x12);
  uVar18 = uVar32;
  if (lVar31 == -1) {
LAB_140386d07:
    if (*param_2 != 1) {
      uVar32 = *(ulonglong *)(param_2 + 4);
      plVar28 = *(longlong **)(param_2 + 6);
      if (uVar18 != 0) {
        iVar29 = param_2[3];
        iVar25 = param_2[2];
        local_188 = 0;
        uStack_178 = 0;
        local_168 = 0;
        local_158 = (longlong *)0x0;
        local_148 = 0;
        local_140 = 2;
        local_13c = 0xff040001;
        local_138 = 0xff;
        local_130 = 0;
        local_120 = 0;
        local_110 = 0;
        local_f0 = 0;
        local_e8 = 2;
        local_e4 = 0xff040001;
        local_e0 = 0xff;
        local_150 = plVar24;
        local_100 = plVar24;
        local_f8 = plVar24;
        local_d8 = uVar18;
        local_d0 = plVar24;
        local_c8 = uVar18;
        if (plVar24 != (longlong *)0x0) {
          local_58 = 0;
          local_88 = plVar28;
          local_80 = plVar24;
          local_78 = uVar17;
          do {
            plVar24 = local_d0;
            uVar22 = local_d8;
            if (local_158 == local_150) {
              ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055e840;
LAB_1403878b6:
              FUN_14046c1e0(ppuVar34);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            if (local_158 != (longlong *)0x0) {
              if (local_158 < local_d0) {
                if (*(char *)(local_d8 + (longlong)local_158) < -0x40) goto LAB_1403878dc;
              }
              else if (local_158 != local_d0) {
LAB_1403878dc:
                ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055d798;
                plVar27 = local_158;
                plVar28 = local_d0;
                goto LAB_14038791e;
              }
            }
            local_70 = local_58;
            if (local_158 == local_d0) {
LAB_14038792d:
              local_60 = 2;
LAB_14038787a:
              FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_60,
                            &DAT_14055d440,&PTR_s____cargo_registry_src_index_crat_14055e828);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            pbVar1 = (byte *)(local_d8 + (longlong)local_158);
            bVar13 = *pbVar1;
            uVar26 = (uint)bVar13;
            if ((char)bVar13 < '\0') {
              uVar23 = bVar13 & 0x1f;
              if (bVar13 < 0xe0) {
                pbVar30 = pbVar1 + 2;
                uVar26 = uVar23 << 6 | pbVar1[1] & 0x3f;
              }
              else {
                uVar26 = pbVar1[2] & 0x3f | (pbVar1[1] & 0x3f) << 6;
                if (bVar13 < 0xf0) {
                  pbVar30 = pbVar1 + 3;
                  uVar26 = uVar26 | uVar23 << 0xc;
                }
                else {
                  pbVar30 = pbVar1 + 4;
                  uVar26 = pbVar1[3] & 0x3f | uVar26 << 6 | (bVar13 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar30 = pbVar1 + 1;
            }
            local_68 = (byte *)(local_d8 + (longlong)local_d0);
            local_a0 = local_158;
LAB_140386efa:
            bVar13 = local_138;
            uVar20 = 1;
            if ((0x7f < uVar26) && (uVar20 = 2, 0x7ff < uVar26)) {
              uVar20 = 4 - (ulonglong)(uVar26 < 0x10000);
            }
            bVar33 = CARRY8((ulonglong)local_158,uVar20);
            local_158 = (longlong *)((longlong)local_158 + uVar20);
            if (bVar33) {
              local_158 = (longlong *)0xffffffffffffffff;
            }
            local_13c._0_3_ = CONCAT12(2,(ushort)local_13c);
            local_138 = 0xff;
            local_13c = CONCAT13(bVar13,(undefined3)local_13c);
            if (bVar13 == 0xff) {
              bVar13 = FUN_1403fef7e(&local_188,uVar26);
              local_13c = CONCAT13(bVar13,(undefined3)local_13c);
            }
            cVar14 = FUN_14038a3ed(uVar26);
            if (cVar14 == '\0') {
              uVar20 = 0x179;
              lVar31 = 0;
              do {
                lVar2 = (uVar20 >> 1) + lVar31;
                if (*(uint *)(&DAT_14055d810 + lVar2 * 8) <= uVar26) {
                  lVar31 = lVar2;
                }
                if (*(uint *)(&UNK_14055d814 + lVar2 * 8) < uVar26) {
                  lVar31 = lVar2;
                }
                uVar20 = uVar20 - (uVar20 >> 1);
              } while (1 < uVar20);
              if (*(uint *)(&UNK_14055d814 + lVar31 * 8) < uVar26) {
                local_58 = 0;
                goto LAB_140386f92;
              }
              local_58 = 0;
              if (uVar26 < *(uint *)(&DAT_14055d810 + lVar31 * 8)) goto LAB_140386f92;
            }
            else {
              local_58 = local_170 + 1;
              if ((char)uStack_178 == '\0') {
                local_58 = 1;
              }
LAB_140386f92:
              uStack_178 = 1;
              local_170 = local_58;
            }
            if (bVar13 == 0xb) {
              local_160 = local_160 + 1;
            }
            else {
              local_168 = 1;
              local_160 = 0;
            }
            if (pbVar30 == local_68) {
              if (local_158 == local_150) goto LAB_1403876fd;
              local_13c._0_2_ = CONCAT11(1,(byte)local_13c);
              goto LAB_14038792d;
            }
            bVar13 = *pbVar30;
            uVar26 = (uint)bVar13;
            if ((char)bVar13 < '\0') {
              pbVar1 = pbVar30 + 1;
              if (bVar13 < 0xe0) {
                pbVar30 = pbVar30 + 2;
                uVar26 = (uVar26 & 0x1f) << 6 | *pbVar1 & 0x3f;
              }
              else {
                uVar23 = pbVar30[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                if (bVar13 < 0xf0) {
                  pbVar30 = pbVar30 + 3;
                  uVar26 = uVar23 | (uVar26 & 0x1f) << 0xc;
                }
                else {
                  pbVar1 = pbVar30 + 3;
                  pbVar30 = pbVar30 + 4;
                  uVar26 = *pbVar1 & 0x3f | uVar23 << 6 | (uVar26 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar30 = pbVar30 + 1;
            }
            uVar16 = FUN_1403fef7e(&local_188,uVar26);
            uVar23 = local_13c;
            plVar28 = local_158;
            local_138 = (byte)uVar16;
            bVar13 = local_13c._2_1_;
            local_13c._0_2_ = CONCAT11(1,(byte)local_13c);
            uVar12 = local_13c;
            if (1 < bVar13) {
              if (bVar13 != 3) {
                if (bVar13 != 4) goto LAB_1403870bf;
                goto LAB_140387705;
              }
LAB_14038721e:
              local_13c = local_13c & 0xff;
              goto LAB_140386efa;
            }
LAB_1403870bf:
            if (plVar24 < local_158) {
              local_60 = 3;
              local_58 = local_c0;
              goto LAB_14038787a;
            }
            if ((int)local_188 == 1) {
LAB_140387878:
              local_60 = 0;
              local_58 = local_180;
              goto LAB_14038787a;
            }
            local_13c._3_1_ = SUB41(uVar23,3);
            cVar14 = local_13c._3_1_;
            local_13c = uVar12;
            if (local_158 == (longlong *)0x0) {
              if (local_138 == 4) {
                uVar15 = 0;
LAB_14038785d:
                local_13c._0_3_ = CONCAT12(uVar15,(ushort)local_13c);
              }
              else {
                if ((uVar16 & 0xff) == 5) {
                  uVar15 = 5;
                  goto LAB_14038785d;
                }
                if ((uVar16 & 0xff) == 0xb) {
                  uVar15 = 6;
                  goto LAB_14038785d;
                }
                bVar33 = local_13c._3_1_ != -1;
                if (bVar33) goto LAB_1403871bd;
              }
              local_188 = 1;
              local_180 = 0;
              goto LAB_140387878;
            }
            bVar33 = local_13c._3_1_ == -1;
            if (bVar33) {
              if (local_158 < plVar24) {
                if (-0x41 < *(char *)(uVar22 + (longlong)local_158)) goto LAB_140387147;
              }
              else if (local_158 == plVar24) {
LAB_140387147:
                bVar13 = *(byte *)((uVar22 - 1) + (longlong)local_158);
                if ((char)bVar13 < '\0') {
                  bVar3 = *(byte *)((uVar22 - 2) + (longlong)local_158);
                  if ((char)bVar3 < -0x40) {
                    bVar4 = *(byte *)((uVar22 - 3) + (longlong)local_158);
                    if ((char)bVar4 < -0x40) {
                      uVar23 = bVar4 & 0x3f |
                               (*(byte *)((uVar22 - 4) + (longlong)local_158) & 7) << 6;
                    }
                    else {
                      uVar23 = bVar4 & 0xf;
                    }
                    uVar23 = bVar3 & 0x3f | uVar23 << 6;
                  }
                  else {
                    uVar23 = bVar3 & 0x1f;
                  }
                  uVar23 = (uint)(bVar13 & 0x3f) | uVar23 << 6;
                }
                else {
                  uVar23 = (uint)bVar13;
                }
                cVar14 = FUN_1403fef7e(&local_188,uVar23);
                local_13c = CONCAT13(cVar14,(undefined3)local_13c);
                uVar16 = (uint)local_138;
                if (local_138 != 0xff) goto LAB_1403871bd;
                ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055d738;
                goto LAB_1403878b6;
              }
              ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055d720;
LAB_1403878fd:
              plVar27 = (longlong *)0x0;
              goto LAB_14038791e;
            }
LAB_1403871bd:
            bVar13 = (byte)uVar16;
            uVar11 = (ushort)local_13c;
            if (cVar14 == '\x01') {
              if (bVar13 == 7) goto LAB_140387216;
            }
            else if (((cVar14 != '\x02') && (cVar14 != '\a')) &&
                    ((uVar23 = uVar16 & 0xff, 7 < bVar13 || ((0x86U >> (uVar16 & 0x1f) & 1) == 0))))
            {
              if (cVar14 == '\x06') {
                if (0xf < bVar13) goto LAB_1403876fd;
                if ((0xc348U >> (uVar16 & 0x1f) & 1) != 0) goto LAB_140387216;
                if (uVar23 != 5) {
                  if (uVar23 != 0xc) goto LAB_1403876fd;
                  goto LAB_14038726d;
                }
LAB_1403872e3:
                if (plVar28 != (longlong *)0x0) {
                  if (plVar28 < plVar24) {
                    if (-0x41 < *(char *)(uVar22 + (longlong)plVar28)) goto LAB_140387362;
                  }
                  else if (plVar28 == plVar24) {
LAB_140387362:
                    if ((byte)local_13c == 1) {
                      uVar20 = (longlong)plVar28 + uVar22;
                      local_b8 = local_170;
                      local_b0 = uStack_178;
                      local_a8 = local_170;
                      if (uStack_178 == 0) {
                        local_a8 = 0;
                      }
                      do {
                        bVar13 = *(byte *)(uVar20 - 1);
                        if ((char)bVar13 < '\0') {
                          bVar3 = *(byte *)(uVar20 - 2);
                          if ((char)bVar3 < -0x40) {
                            bVar4 = *(byte *)(uVar20 - 3);
                            if ((char)bVar4 < -0x40) {
                              pbVar1 = (byte *)(uVar20 - 4);
                              uVar20 = uVar20 - 4;
                              uVar23 = bVar4 & 0x3f | (*pbVar1 & 7) << 6;
                            }
                            else {
                              uVar20 = uVar20 - 3;
                              uVar23 = bVar4 & 0xf;
                            }
                            uVar23 = bVar3 & 0x3f | uVar23 << 6;
                          }
                          else {
                            uVar20 = uVar20 - 2;
                            uVar23 = bVar3 & 0x1f;
                          }
                          uVar23 = (uint)(bVar13 & 0x3f) | uVar23 << 6;
                        }
                        else {
                          uVar20 = uVar20 - 1;
                          uVar23 = (uint)bVar13;
                        }
                        cVar14 = FUN_14038a3ed(uVar23);
                        if (cVar14 == '\0') {
                          uVar21 = 0x179;
                          lVar31 = 0;
                          do {
                            lVar2 = (uVar21 >> 1) + lVar31;
                            if (*(uint *)(&DAT_14055d810 + lVar2 * 8) <= uVar23) {
                              lVar31 = lVar2;
                            }
                            if (*(uint *)(&UNK_14055d814 + lVar2 * 8) < uVar23) {
                              lVar31 = lVar2;
                            }
                            uVar21 = uVar21 - (uVar21 >> 1);
                          } while (1 < uVar21);
                          if ((*(uint *)(&UNK_14055d814 + lVar31 * 8) < uVar23) ||
                             (uVar23 < *(uint *)(&DAT_14055d810 + lVar31 * 8))) {
                            if ((local_b0 == 1) && (local_b8 != 0)) {
                              cVar14 = FUN_1403fef7e(&local_188,uVar23);
                              cVar19 = '\x03';
                              if (cVar14 == '\x05') goto LAB_1403876b0;
                            }
                            break;
                          }
                        }
                        else {
                          local_170 = local_a8 + 1;
                          uStack_178 = 1;
                          local_b0 = 1;
                          local_b8 = local_170;
                          local_a8 = local_170;
                        }
                      } while (uVar22 != uVar20);
                    }
                    goto LAB_1403876ae;
                  }
                  ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055d750;
                  goto LAB_1403878fd;
                }
LAB_1403876ae:
                cVar19 = '\x04';
LAB_1403876b0:
                local_13c._0_3_ = CONCAT12(cVar19,(ushort)local_13c);
                bVar13 = cVar19 == '\x04';
                local_c0 = local_c0 & 0xffffffffffffff00 | (ulonglong)bVar13;
              }
              else {
                if ((cVar14 != '\b') && (cVar14 != '\x0e')) {
                  if (uVar23 < 0xd) goto LAB_14038725e;
                  if (uVar23 == 0xd) {
                    if (cVar14 != '\t') {
                      if (cVar14 == '\n') goto LAB_14038726d;
                      if (cVar14 != '\r') goto LAB_1403876fd;
                    }
                    goto LAB_140387216;
                  }
                  if (uVar23 == 0xf) goto LAB_140387216;
LAB_140387268:
                  if (cVar14 == '\n') goto LAB_14038726d;
                  if (bVar13 == 0xb) {
                    if (cVar14 != '\v') goto LAB_1403876fd;
                    if ((char)local_168 != '\0') {
                      bVar13 = (byte)local_160 & 1;
                      local_13c._0_3_ = CONCAT12('\x04' - bVar13,uVar11);
                      bVar13 = bVar13 ^ 1;
                      goto LAB_1403876de;
                    }
                    if (plVar28 != (longlong *)0x0) {
                      if (plVar28 < plVar24) {
                        if (-0x41 < *(char *)(uVar22 + (longlong)plVar28)) goto LAB_14038755c;
                      }
                      else if (plVar28 == plVar24) {
LAB_14038755c:
                        uVar20 = (longlong)plVar28 + uVar22;
                        lVar31 = 0;
                        do {
                          bVar13 = *(byte *)(uVar20 - 1);
                          if ((char)bVar13 < '\0') {
                            bVar3 = *(byte *)(uVar20 - 2);
                            if ((char)bVar3 < -0x40) {
                              bVar4 = *(byte *)(uVar20 - 3);
                              if ((char)bVar4 < -0x40) {
                                pbVar1 = (byte *)(uVar20 - 4);
                                uVar20 = uVar20 - 4;
                                uVar23 = bVar4 & 0x3f | (*pbVar1 & 7) << 6;
                              }
                              else {
                                uVar20 = uVar20 - 3;
                                uVar23 = bVar4 & 0xf;
                              }
                              uVar23 = bVar3 & 0x3f | uVar23 << 6;
                            }
                            else {
                              uVar20 = uVar20 - 2;
                              uVar23 = bVar3 & 0x1f;
                            }
                            uVar23 = (uint)(bVar13 & 0x3f) | uVar23 << 6;
                          }
                          else {
                            uVar20 = uVar20 - 1;
                            uVar23 = (uint)bVar13;
                          }
                          cVar14 = FUN_1403fef7e(&local_188,uVar23);
                        } while ((cVar14 == '\v') && (lVar31 = lVar31 + 1, uVar22 != uVar20));
                        goto LAB_1403875d6;
                      }
                      ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055d768;
                      goto LAB_1403878fd;
                    }
                    lVar31 = 0;
LAB_1403875d6:
                    local_168 = 1;
                    cVar19 = '\x04' - ((byte)lVar31 & 1);
                    local_160 = lVar31;
                  }
                  else {
                    if (uVar23 == 5) goto LAB_1403872e3;
                    if ((uVar23 != 4) || (cVar14 != '\x0f')) goto LAB_1403876fd;
                    uVar20 = uVar22;
                    if (plVar28 != (longlong *)0x0) {
                      if (plVar28 < plVar24) {
                        if (-0x41 < *(char *)(uVar22 + (longlong)plVar28)) goto LAB_1403874bf;
                      }
                      else if (plVar28 == plVar24) {
LAB_1403874bf:
                        bVar13 = *(byte *)((uVar22 - 1) + (longlong)plVar28);
                        if ((char)bVar13 < '\0') {
                          bVar3 = *(byte *)((longlong)plVar28 + (uVar22 - 2));
                          if ((char)bVar3 < -0x40) {
                            bVar4 = *(byte *)((longlong)plVar28 + (uVar22 - 3));
                            if ((char)bVar4 < -0x40) {
                              lVar31 = uVar22 - 4;
                              uVar23 = bVar4 & 0x3f |
                                       (*(byte *)((longlong)plVar28 + (uVar22 - 4)) & 7) << 6;
                            }
                            else {
                              lVar31 = uVar22 - 3;
                              uVar23 = bVar4 & 0xf;
                            }
                            uVar23 = bVar3 & 0x3f | uVar23 << 6;
                          }
                          else {
                            lVar31 = uVar22 - 2;
                            uVar23 = bVar3 & 0x1f;
                          }
                          uVar23 = (uint)(bVar13 & 0x3f) | uVar23 << 6;
                        }
                        else {
                          lVar31 = uVar22 - 1;
                          uVar23 = (uint)bVar13;
                        }
                        uVar20 = (longlong)plVar28 + lVar31;
                        cVar14 = FUN_1403fef7e(&local_188,uVar23);
                        cVar19 = '\x04';
                        if (cVar14 != '\x0f') goto LAB_1403876b0;
                        goto LAB_14038762e;
                      }
                      ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055d780;
                      goto LAB_1403878fd;
                    }
LAB_14038762e:
                    do {
                      if (uVar22 == uVar20) goto LAB_1403876ae;
                      bVar13 = *(byte *)(uVar20 - 1);
                      if ((char)bVar13 < '\0') {
                        bVar3 = *(byte *)(uVar20 - 2);
                        if ((char)bVar3 < -0x40) {
                          bVar4 = *(byte *)(uVar20 - 3);
                          if ((char)bVar4 < -0x40) {
                            pbVar1 = (byte *)(uVar20 - 4);
                            uVar20 = uVar20 - 4;
                            uVar23 = bVar4 & 0x3f | (*pbVar1 & 7) << 6;
                          }
                          else {
                            uVar20 = uVar20 - 3;
                            uVar23 = bVar4 & 0xf;
                          }
                          uVar23 = bVar3 & 0x3f | uVar23 << 6;
                        }
                        else {
                          uVar20 = uVar20 - 2;
                          uVar23 = bVar3 & 0x1f;
                        }
                        uVar23 = (uint)(bVar13 & 0x3f) | uVar23 << 6;
                      }
                      else {
                        uVar20 = uVar20 - 1;
                        uVar23 = (uint)bVar13;
                      }
                      cVar14 = FUN_1403fef7e(&local_188,uVar23);
                    } while (cVar14 == '\x03');
                    if (cVar14 != '\x04') goto LAB_1403876ae;
                    cVar19 = '\x03';
                  }
                  goto LAB_1403876b0;
                }
                if (uVar23 - 0xd < 3) goto LAB_140387216;
LAB_14038725e:
                if (uVar23 == 3) {
LAB_140387216:
                  local_13c = local_13c & 0xffff;
                  goto LAB_14038721e;
                }
                if (uVar23 != 0xc) goto LAB_140387268;
LAB_14038726d:
                bVar13 = (byte)local_13c ^ 1;
                local_13c._0_3_ = CONCAT12('\x04' - (byte)local_13c,uVar11);
              }
LAB_1403876de:
              if (bVar13 == 0) goto LAB_14038721e;
              goto LAB_140387705;
            }
LAB_1403876fd:
            local_13c._0_3_ = CONCAT12(4,(ushort)local_13c);
LAB_140387705:
            local_13c._0_2_ = (ushort)(byte)local_13c;
            if (((local_158 < local_a0) || (local_d0 < local_158)) ||
               ((local_a0 != local_d0 &&
                (((local_a0 != (longlong *)0x0 && (*(char *)(local_d8 + (longlong)local_a0) < -0x40)
                  ) || ((local_158 != local_d0 &&
                        (*(char *)(local_d8 + (longlong)local_158) < -0x40)))))))) {
              ppuVar34 = &PTR_s____cargo_registry_src_index_crat_14055e858;
              uVar22 = local_d8;
              plVar24 = local_d0;
              plVar27 = local_a0;
              plVar28 = local_158;
LAB_14038791e:
              FUN_14046c1c0(uVar22,plVar24,plVar27,plVar28,ppuVar34);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            local_58 = local_70 + 1;
          } while (local_158 != local_100);
          uVar17 = local_78;
          plVar24 = local_80;
          if (1 < local_58) {
            plVar28 = local_88;
            goto LAB_1403877e3;
          }
        }
        plVar28 = plVar24;
        iVar25 = 0;
        plVar24 = plVar28;
        uVar32 = uVar18;
        goto LAB_1403877e3;
      }
LAB_1403877b8:
      iVar29 = (uint)*(ushort *)((longlong)param_2 + 0x72) * 0x10000 + 1;
      uVar32 = uVar32 & 0xffffffff00000000;
      iVar25 = 1;
      uVar18 = 0;
      goto LAB_1403877e3;
    }
  }
  else {
    if (plVar24 != (longlong *)0x0) {
      FUN_140001b40(&local_188,uVar32,plVar24);
      plVar24 = &local_60;
      FUN_1400019e0(plVar24,&local_188);
      local_98 = local_50;
      uStack_94 = uStack_4c;
      uStack_90 = uStack_48;
      uStack_8c = uStack_44;
      if (local_60 == -1) {
        plVar24 = &local_188;
        local_188 = local_58;
        local_180 = CONCAT44(uStack_4c,local_50);
        uStack_178 = CONCAT44(uStack_44,uStack_48);
        uVar18 = FUN_14038a033(param_3);
      }
      else {
        FUN_1400011d8(local_60,local_58,1,1);
        uVar18 = 0;
      }
      FUN_1400011d8(lVar31,uVar32,2,2);
      goto LAB_140386d07;
    }
    FUN_1400011d8(lVar31,uVar32,2,2);
    if ((char)*param_2 == '\0') {
      uVar32 = *(ulonglong *)(param_2 + 4);
      plVar28 = *(longlong **)(param_2 + 6);
      goto LAB_1403877b8;
    }
    uVar18 = 0;
  }
  iVar25 = param_2[2];
  iVar29 = param_2[3];
  plVar28 = *(longlong **)(param_2 + 6);
  uVar32 = *(ulonglong *)(param_2 + 4);
LAB_1403877e3:
  uVar5 = *(undefined8 *)(param_2 + 0x1a);
  cVar14 = *(char *)((longlong)param_2 + 0x76);
  iVar10 = param_2[0x1d];
  iVar7 = param_2[0x15];
  iVar8 = param_2[0x16];
  iVar9 = param_2[0x17];
  param_1[6] = param_2[0x14];
  param_1[7] = iVar7;
  param_1[8] = iVar8;
  param_1[9] = iVar9;
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  *param_1 = iVar25;
  param_1[1] = iVar29;
  *(ulonglong *)(param_1 + 2) = uVar32;
  *(longlong **)(param_1 + 4) = plVar28;
  *(ulonglong *)(param_1 + 0x12) = uVar18;
  *(longlong **)(param_1 + 0x14) = plVar24;
  *(char *)((longlong)param_1 + 0x5a) = cVar14;
  *(short *)(param_1 + 0x16) = (short)iVar10;
  *(undefined8 *)(param_1 + 0xc) = uVar17;
  *(longlong **)(param_1 + 0xe) = local_1a0;
  FUN_1400011d8(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 10),2,2);
  return;
}


