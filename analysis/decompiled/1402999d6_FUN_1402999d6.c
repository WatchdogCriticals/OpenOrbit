// FUN_1402999d6 @ 1402999d6 size=4157

void FUN_1402999d6(char **param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  char **ppcVar12;
  char ***pppcVar13;
  longlong *plVar14;
  longlong *unaff_R12;
  char **ppcVar15;
  char **ppcVar16;
  char local_241;
  char *local_240;
  undefined8 local_238;
  undefined1 local_229;
  char **local_228;
  char **local_220;
  undefined8 local_218;
  longlong *local_210;
  char **local_208;
  longlong *local_200;
  char **local_1f8;
  longlong *local_1f0;
  char **local_1e8;
  longlong *local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  undefined1 local_1c8;
  char local_1c7;
  longlong *local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  longlong *local_1a8;
  char *local_1a0;
  undefined1 local_198;
  char **local_190;
  longlong *local_188;
  longlong *local_180;
  char *local_178;
  longlong *plStack_170;
  char *local_168;
  ulonglong local_160;
  char *local_158;
  char **local_150;
  ulonglong local_148;
  ulonglong local_140;
  char *local_138;
  longlong *plStack_130;
  char *pcStack_128;
  longlong *local_120 [2];
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  char **local_e8;
  char *local_e0;
  undefined1 local_d8;
  longlong local_d0 [9];
  char *local_88 [9];
  
  uVar5 = *(ulonglong *)(param_2 + 0x28);
  if (uVar5 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      uVar5 = uVar5 + 1;
      bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + -1 + uVar5);
      if ((0x20 < (ulonglong)bVar2) || ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          uVar11 = FUN_14047d56b(param_2,&local_229,&DAT_1404f0720);
          pcVar6 = (char *)FUN_14047d1ba(uVar11,param_2);
          goto LAB_140299a4a;
        }
        pcVar6 = param_2 + 0x48;
        *pcVar6 = *pcVar6 + -1;
        if (*pcVar6 != '\0') {
          *(ulonglong *)(param_2 + 0x28) = uVar5;
          local_d8 = 1;
          local_178 = (char *)0x0;
          plStack_170 = (longlong *)&DAT_00000008;
          local_168 = (char *)0x0;
          local_158 = param_2;
          local_150 = param_1;
          local_e0 = param_2;
          goto LAB_140299aae;
        }
        local_218 = (char **)0x18;
        goto LAB_140299a42;
      }
      *(ulonglong *)(param_2 + 0x28) = uVar5;
    } while (uVar5 != *(ulonglong *)(param_2 + 0x20));
  }
  local_218 = (char **)0x5;
LAB_140299a42:
  pcVar6 = (char *)FUN_14047d2d1(param_2);
LAB_140299a4a:
  param_1[1] = pcVar6;
  *param_1 = (char *)0xffffffffffffffff;
  return;
LAB_140299aae:
  FUN_140352808(&local_218,&local_e0);
  pcVar6 = local_e0;
  if ((char)local_218 != '\x01') {
    if (local_218._1_1_ == '\x01') {
      uVar5 = *(ulonglong *)(local_e0 + 0x28);
      if (uVar5 < *(ulonglong *)(local_e0 + 0x20)) {
        while( true ) {
          uVar5 = uVar5 + 1;
          bVar2 = *(byte *)(*(longlong *)(local_e0 + 0x18) + -1 + uVar5);
          if ((0x20 < (ulonglong)bVar2) || ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0))
          break;
          *(ulonglong *)(local_e0 + 0x28) = uVar5;
          if (uVar5 == *(ulonglong *)(local_e0 + 0x20)) goto LAB_14029a848;
        }
        if (bVar2 == 0x5b) {
          pcVar1 = local_e0 + 0x48;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') goto LAB_14029a9a4;
          *(ulonglong *)(local_e0 + 0x28) = uVar5;
          local_240 = local_e0;
          local_238 = CONCAT71(local_238._1_7_,1);
          FUN_140299943(&local_218,&local_240);
          plVar14 = local_210;
          ppcVar12 = local_218;
          ppcVar15 = (char **)&local_218;
          plVar8 = local_210;
          local_1b8 = unaff_R12;
          if (local_218 != (char **)0x2) {
            if (local_218 == (char **)0x0) {
              uVar11 = 0;
LAB_14029a2d4:
              plVar8 = (longlong *)
                       FUN_140487eb4(uVar11,&PTR_s_struct_Timer_with_8_elements_1404f00f8,
                                     &DAT_1405669e0);
            }
            else {
              FUN_140352808(&local_218,&local_240);
              if ((char)local_218 != '\x01') {
                if (local_218._1_1_ != '\x01') {
                  uVar11 = 1;
                  goto LAB_14029a2d4;
                }
                FUN_14029af31(&local_218,local_240);
                if ((char)local_218 != '\x01') {
                  uVar3 = local_218._1_1_;
                  param_1 = (char **)CONCAT71((int7)((ulonglong)param_1 >> 8),local_218._1_1_);
                  FUN_1403e811c(&local_218,&local_240);
                  ppcVar16 = local_208;
                  unaff_R12 = local_210;
                  if (local_218 != (char **)0xfffffffffffffffe) {
                    local_220 = (char **)CONCAT71(local_220._1_7_,uVar3);
                    local_228 = local_218;
                    if (local_218 == (char **)0xffffffffffffffff) {
                      unaff_R12 = (longlong *)
                                  FUN_140487eb4(2,&PTR_s_struct_Timer_with_8_elements_1404f00f8,
                                                &DAT_1405669e0);
                    }
                    else {
                      FUN_140299943(&local_218,&local_240);
                      plVar7 = local_210;
                      if (local_218 == (char **)0x2) goto LAB_14029a297;
                      local_1a8 = local_210;
                      if (local_218 == (char **)0x0) {
                        uVar11 = 3;
LAB_14029a6d0:
                        plVar7 = (longlong *)
                                 FUN_140487eb4(uVar11,&PTR_s_struct_Timer_with_8_elements_1404f00f8,
                                               &DAT_1405669e0);
                      }
                      else {
                        FUN_140352808(&local_218,&local_240);
                        if ((char)local_218 == '\x01') {
LAB_14029a292:
                          plVar7 = local_210;
                        }
                        else {
                          if (local_218._1_1_ != '\x01') {
                            uVar11 = 4;
                            goto LAB_14029a6d0;
                          }
                          FUN_14029ab54(&local_218,local_240);
                          if ((char)local_218 == '\x01') goto LAB_14029a292;
                          cVar4 = local_218._1_1_;
                          FUN_140299943(&local_218,&local_240);
                          if (local_218 != (char **)0x2) {
                            local_1b0 = local_210;
                            local_241 = cVar4;
                            if (local_218 == (char **)0x0) {
                              uVar11 = 5;
                            }
                            else {
                              FUN_14029aa13(&local_218,&local_240);
                              plVar8 = local_210;
                              ppcVar12 = local_218;
                              plVar7 = local_210;
                              if (local_218 == (char **)0xffffffffffffffff) goto LAB_14029a297;
                              if ((int)local_218 == 2) {
                                uVar11 = 6;
                              }
                              else {
                                FUN_14029aa13(&local_218,&local_240);
                                plVar7 = local_210;
                                if (local_218 == (char **)0xffffffffffffffff) goto LAB_14029a297;
                                if ((int)local_218 != 2) {
                                  local_180 = plVar14;
                                  local_190 = ppcVar16;
                                  local_188 = local_210;
                                  param_1 = local_228;
                                  ppcVar15 = local_218;
                                  goto LAB_14029a072;
                                }
                                uVar11 = 7;
                              }
                            }
                            goto LAB_14029a6d0;
                          }
                          plVar7 = local_210;
                        }
                      }
LAB_14029a297:
                      FUN_1400011d8(local_228,unaff_R12,1,1);
                      param_1 = ppcVar16;
                      unaff_R12 = plVar7;
                    }
                  }
                  ppcVar12 = (char **)0x2;
                  plVar8 = unaff_R12;
                  goto LAB_14029a072;
                }
              }
              plVar8 = local_210;
            }
            ppcVar12 = (char **)0x2;
          }
LAB_14029a072:
          pcVar6[0x48] = pcVar6[0x48] + '\x01';
          plStack_130 = (longlong *)FUN_14035240d(pcVar6);
          plVar14 = local_1b8;
          local_208 = ppcVar15;
          local_200 = local_188;
          local_1f8 = param_1;
          local_1f0 = unaff_R12;
          local_1e8 = local_190;
          local_1e0 = local_180;
          local_1d8 = local_1a8;
          local_1d0 = local_1b0;
          local_1c8 = local_220._0_1_;
          local_1c7 = local_241;
          local_1c0 = plStack_130;
          plVar7 = plStack_130;
          local_218 = ppcVar12;
          local_210 = plVar8;
          if (ppcVar12 == (char **)0x2) goto LAB_14029a514;
          if (plStack_130 == (longlong *)0x0) goto LAB_14029a562;
          FUN_1400011d8(param_1,unaff_R12,1,1);
          ppcVar12 = (char **)0x2;
          goto LAB_14029a577;
        }
        if (bVar2 == 0x7b) {
          pcVar1 = local_e0 + 0x48;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 != '\0') {
            *(ulonglong *)(local_e0 + 0x28) = uVar5;
            local_1a0 = local_e0;
            local_198 = 1;
            local_1a8 = (longlong *)CONCAT71(local_1a8._1_7_,2);
            local_241 = -1;
            ppcVar12 = (char **)0x2;
            local_180 = (longlong *)0x0;
            local_220 = (char **)0xffffffffffffffff;
            local_190 = (char **)0x2;
            local_188 = (longlong *)0x0;
            local_228 = (char **)0x0;
            local_160 = 0;
            local_148 = 0;
            local_140 = 0;
            ppcVar15 = (char **)0xffffffffffffffff;
LAB_140299bca:
            ppcVar16 = ppcVar15;
            plVar14 = unaff_R12;
            FUN_14035260f(&local_218,&local_1a0);
            if ((char)local_218 == '\x01') {
LAB_14029a2c8:
              plVar8 = local_210;
              goto LAB_14029a343;
            }
            if (local_218._1_1_ != '\x01') {
              if ((local_140 & 1) == 0) {
                local_240 = "id";
                local_238 = 2;
              }
              else {
                if ((char)local_1a8 != '\x02') {
                  if (local_220 == (char **)0xffffffffffffffff) {
                    local_240 = "label";
                    local_238 = 5;
                    local_218 = &local_240;
                    local_210 = (longlong *)&LAB_1402fc805;
                    local_1b8 = plVar14;
                    plVar8 = (longlong *)FUN_14047d4e4(&DAT_140567f20,&local_218);
                    goto LAB_14029a455;
                  }
                  if ((local_148 & 1) == 0) {
                    local_240 = "durationMs";
                    local_238 = 10;
LAB_14029a40f:
                    local_218 = &local_240;
                    local_210 = (longlong *)&LAB_1402fc805;
                    local_1b8 = plVar14;
                    plVar8 = (longlong *)FUN_14047d4e4(&DAT_140567f20,&local_218);
                    FUN_1400011d8(local_220,local_1b0,1,1);
                    goto LAB_14029a455;
                  }
                  if (local_241 == -1) {
                    local_240 = "status";
                    local_238 = 6;
                    goto LAB_14029a40f;
                  }
                  if ((local_160 & 1) == 0) {
                    local_240 = "accumulatedMs";
                    local_238 = 0xd;
                    goto LAB_14029a40f;
                  }
                  if (ppcVar12 == (char **)0x2) {
                    ppcVar12 = (char **)0x0;
                  }
                  ppcVar15 = local_190;
                  if (local_190 == (char **)0x2) {
                    ppcVar15 = (char **)0x0;
                  }
                  plVar8 = local_110;
                  local_1b8 = plVar14;
                  goto LAB_14029a463;
                }
                local_240 = "kind/rus";
                local_238 = 4;
              }
              puVar9 = &DAT_140567f20;
              goto LAB_14029a338;
            }
            *(longlong *)(local_1a0 + 0x28) = *(longlong *)(local_1a0 + 0x28) + 1;
            local_1a0[0x10] = '\0';
            local_1a0[0x11] = '\0';
            local_1a0[0x12] = '\0';
            local_1a0[0x13] = '\0';
            local_1a0[0x14] = '\0';
            local_1a0[0x15] = '\0';
            local_1a0[0x16] = '\0';
            local_1a0[0x17] = '\0';
            plVar7 = (longlong *)(local_1a0 + 0x18);
            FUN_14035224c(&local_218);
            pcVar1 = local_1a0;
            plVar8 = local_210;
            if ((int)local_218 == 2) goto LAB_14029a343;
            ppcVar15 = ppcVar16;
            unaff_R12 = plVar14;
            switch(local_208) {
            case (char **)0x2:
              if ((short)*local_210 != 0x6469) goto switchD_140299c4c_caseD_3;
              if (local_228 == (char **)0x0) {
                uVar5 = FUN_1402999a9(local_1a0);
                plVar8 = plVar7;
                if ((uVar5 & 1) != 0) goto LAB_14029a343;
                local_140 = CONCAT71((int7)(uVar5 >> 8),1);
                local_228 = (char **)0x1;
                local_100 = plVar7;
                goto LAB_140299bca;
              }
              local_240 = "id";
              local_238 = 2;
              break;
            default:
              goto switchD_140299c4c_caseD_3;
            case (char **)0x4:
              if ((int)*local_210 != 0x646e696b) goto switchD_140299c4c_caseD_3;
              if ((char)local_1a8 == '\x02') {
                plVar8 = (longlong *)FUN_140351662(local_1a0);
                if (plVar8 != (longlong *)0x0) {
LAB_14029a2c3:
                  local_210 = plVar8;
                  goto LAB_14029a2c8;
                }
                FUN_14029af31(&local_218,pcVar1);
                if ((char)local_218 != '\0') goto LAB_14029a2c8;
                local_1a8 = (longlong *)CONCAT71(local_1a8._1_7_,local_218._1_1_);
LAB_140299fe1:
                goto LAB_140299bca;
              }
              local_240 = "kind/rus";
              local_238 = 4;
              break;
            case (char **)0x5:
              if (*(char *)((longlong)local_210 + 4) != 'l' || (int)*local_210 != 0x6562616c) {
switchD_140299c4c_caseD_3:
                plVar8 = (longlong *)FUN_140351662(local_1a0);
                if (plVar8 == (longlong *)0x0) goto code_r0x000140299f31;
                goto LAB_14029a340;
              }
              if (local_220 != (char **)0xffffffffffffffff) {
                local_240 = "label";
                local_238 = 5;
                local_218 = &local_240;
                local_210 = (longlong *)&LAB_1402fc805;
                local_1b8 = plVar14;
                plVar8 = (longlong *)FUN_14047d4e4(&DAT_140567f73,&local_218);
                goto LAB_14029a356;
              }
              FUN_1400a10ec(&local_218,local_1a0);
              unaff_R12 = local_210;
              ppcVar15 = local_218;
              if (local_218 == (char **)0xffffffffffffffff) {
                plVar8 = local_210;
                local_1b8 = plVar14;
LAB_14029a455:
                ppcVar15 = (char **)0x2;
LAB_14029a463:
                ppcVar16 = local_220;
                goto LAB_14029a468;
              }
              local_e8 = local_208;
              local_1b0 = local_210;
              local_220 = local_218;
              if (ppcVar16 != (char **)0xffffffffffffffff) {
                FUN_1400011d8(ppcVar16,plVar14,1,1);
                local_1b0 = unaff_R12;
                local_220 = ppcVar15;
              }
              goto LAB_140299bca;
            case (char **)0x6:
              if (*(short *)((longlong)local_210 + 4) != 0x7375 || (int)*local_210 != 0x74617473)
              goto switchD_140299c4c_caseD_3;
              if (local_241 == -1) {
                plVar8 = (longlong *)FUN_140351662(local_1a0);
                if (plVar8 != (longlong *)0x0) goto LAB_14029a2c3;
                FUN_14029ab54(&local_218,pcVar1);
                if ((char)local_218 != '\0') goto LAB_14029a2c8;
                local_241 = local_218._1_1_;
                goto LAB_140299fe1;
              }
              local_240 = "status";
              local_238 = 6;
              break;
            case (char **)0x9:
              if ((char)local_210[1] != 't' || *local_210 != 0x4164657472617473)
              goto switchD_140299c4c_caseD_3;
              if (local_190 == (char **)0x2) {
                FUN_14029aa81(&local_218,local_1a0);
                plVar8 = local_210;
                if (local_218 != (char **)0x2) {
                  local_110 = local_210;
                  local_190 = local_218;
                  goto LAB_140299fe1;
                }
                goto LAB_14029a343;
              }
              local_240 = "startedA";
              local_238 = 9;
              break;
            case (char **)0xa:
              if ((short)local_210[1] == 0x734d && *local_210 == 0x6e6f697461727564) {
                if (local_188 == (longlong *)0x0) {
                  uVar5 = FUN_1402999a9(local_1a0);
                  plVar8 = plVar7;
                  if ((uVar5 & 1) != 0) goto LAB_14029a343;
                  local_148 = CONCAT71((int7)(uVar5 >> 8),1);
                  local_188 = (longlong *)0x1;
                  local_f8 = plVar7;
                  goto LAB_140299bca;
                }
                local_240 = "durationMs";
              }
              else {
                if ((short)local_210[1] != 0x7441 || *local_210 != 0x64656873696e6966)
                goto switchD_140299c4c_caseD_3;
                if (ppcVar12 == (char **)0x2) {
                  FUN_14029aa81(&local_218,local_1a0);
                  plVar8 = local_210;
                  if (local_218 != (char **)0x2) {
                    local_108 = local_210;
                    ppcVar12 = local_218;
                    goto LAB_140299fe1;
                  }
                  goto LAB_14029a343;
                }
                local_240 = "finishedAt";
              }
              local_238 = 10;
              break;
            case (char **)0xd:
              plVar8 = (longlong *)0x734d646574616c75;
              if (*(longlong *)((longlong)local_210 + 5) != 0x734d646574616c75 ||
                  *local_210 != 0x616c756d75636361) goto switchD_140299c4c_caseD_3;
              if (local_180 == (longlong *)0x0) {
                uVar5 = FUN_1402999a9(local_1a0);
                if ((uVar5 & 1) != 0) goto LAB_14029a343;
                local_160 = CONCAT71((int7)(uVar5 >> 8),1);
                local_180 = (longlong *)0x1;
                local_f0 = plVar8;
                goto LAB_140299bca;
              }
              local_240 = "accumulatedMs";
              local_238 = 0xd;
            }
            puVar9 = &DAT_140567f73;
LAB_14029a338:
            local_218 = &local_240;
            local_210 = (longlong *)&LAB_1402fc805;
            plVar8 = (longlong *)FUN_14047d4e4(puVar9,&local_218);
LAB_14029a340:
            goto LAB_14029a343;
          }
LAB_14029a9a4:
          local_218 = (char **)&DAT_00000018;
          goto LAB_14029a854;
        }
        plStack_130 = (longlong *)FUN_14047d56b(local_e0,&local_229,&DAT_1404f0820);
        goto LAB_14029a9d1;
      }
LAB_14029a848:
      local_218 = (char **)&DAT_00000005;
LAB_14029a854:
      plStack_130 = (longlong *)FUN_14047d2d1(local_e0);
      goto LAB_14029a85c;
    }
    local_138 = local_178;
    plStack_130 = plStack_170;
    pcStack_128 = local_168;
    pcVar6 = local_178;
    goto LAB_14029a8ae;
  }
  goto LAB_14029a904;
code_r0x000140299f31:
  plVar8 = (longlong *)FUN_14034eb37(pcVar1);
  if (plVar8 != (longlong *)0x0) goto LAB_14029a1e1;
  goto LAB_140299bca;
LAB_14029a1e1:
LAB_14029a343:
  ppcVar12 = local_220;
  local_1b8 = plVar14;
  if (local_220 != (char **)0xffffffffffffffff) {
LAB_14029a356:
    ppcVar12 = local_220;
    FUN_1400011d8(local_220,local_1b0,1,1);
  }
  ppcVar15 = (char **)0x2;
  ppcVar16 = ppcVar12;
LAB_14029a468:
  pcVar6[0x48] = pcVar6[0x48] + '\x01';
  plVar7 = (longlong *)FUN_140350e52(pcVar6);
  plVar14 = local_1b8;
  local_208 = ppcVar12;
  local_200 = local_108;
  local_1f8 = ppcVar16;
  local_1f0 = local_1b0;
  local_1e8 = local_e8;
  local_1e0 = local_100;
  local_1d8 = local_f8;
  local_1d0 = local_f0;
  local_1c8 = (char)local_1a8;
  local_1c7 = local_241;
  local_1c0 = plVar7;
  local_218 = ppcVar15;
  local_210 = plVar8;
  if (ppcVar15 == (char **)0x2) {
LAB_14029a514:
    plVar14 = local_1b8;
    plStack_130 = local_210;
    ppcVar12 = (char **)0x2;
    local_1c7 = local_241;
    local_1c0 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      FUN_140068999(&local_1c0);
      ppcVar12 = (char **)0x2;
    }
  }
  else if (plVar7 == (longlong *)0x0) {
LAB_14029a562:
    lVar10 = 9;
    pppcVar13 = &local_208;
    plVar8 = local_d0;
    while( true ) {
      ppcVar12 = local_218;
      plVar14 = local_1b8;
      plStack_130 = local_210;
      local_1c7 = local_241;
      if (lVar10 == 0) break;
      *plVar8 = (longlong)*pppcVar13;
      lVar10 = lVar10 + -1;
      pppcVar13 = pppcVar13 + 1;
      plVar8 = plVar8 + 1;
    }
  }
  else {
    FUN_1400011d8(ppcVar16,local_1b0,1,1);
    ppcVar12 = (char **)0x2;
    plStack_130 = plVar7;
  }
LAB_14029a577:
  pcVar1 = local_168;
  if (ppcVar12 == (char **)0x2) {
LAB_14029a9d1:
    plStack_130 = (longlong *)FUN_14047d1ba(plStack_130,pcVar6);
LAB_14029a85c:
    goto LAB_14029a85f;
  }
  plVar8 = local_d0;
  ppcVar15 = local_88;
  for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
    *ppcVar15 = (char *)*plVar8;
    plVar8 = plVar8 + 1;
    ppcVar15 = ppcVar15 + 1;
  }
  if (ppcVar12 == (char **)0xffffffffffffffff) goto LAB_14029a85f;
  if (local_168 == local_178) {
    FUN_14004401d(&local_178);
  }
  plVar8 = plStack_170 + (longlong)pcVar1 * 0xb;
  *plVar8 = (longlong)ppcVar12;
  plVar8[1] = (longlong)plStack_130;
  param_1 = local_88;
  plVar8 = plVar8 + 2;
  for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
    *plVar8 = (longlong)*param_1;
    param_1 = param_1 + 1;
    plVar8 = plVar8 + 1;
  }
  local_168 = pcVar1 + 1;
  unaff_R12 = plVar14;
  goto LAB_140299aae;
LAB_14029a904:
  plStack_130 = local_210;
LAB_14029a85f:
  plVar14 = plStack_170;
  local_138 = (char *)0xffffffffffffffff;
  FUN_1401f8ee9(plStack_170,local_168);
  FUN_1400011d8(local_178,plVar14,8,0x58);
  pcVar6 = (char *)0xffffffffffffffff;
LAB_14029a8ae:
  ppcVar12 = local_150;
  pcVar1 = local_158;
  local_158[0x48] = local_158[0x48] + '\x01';
  plVar8 = (longlong *)FUN_14035240d(local_158);
  plVar14 = plStack_130;
  local_120[0] = plVar8;
  if (pcVar6 == (char *)0xffffffffffffffff) {
    if (plVar8 != (longlong *)0x0) {
      FUN_140068999(local_120);
    }
  }
  else {
    if (plVar8 == (longlong *)0x0) {
      *ppcVar12 = pcVar6;
      ppcVar12[1] = (char *)plStack_130;
      ppcVar12[2] = pcStack_128;
      return;
    }
    FUN_1401f8ee9(plStack_130,pcStack_128);
    FUN_1400011d8(pcVar6,plVar14,8,0x58);
    plVar14 = plVar8;
  }
  pcVar6 = (char *)FUN_14047d1ba(plVar14,pcVar1);
  ppcVar12[1] = pcVar6;
  *ppcVar12 = (char *)0xffffffffffffffff;
  return;
}


