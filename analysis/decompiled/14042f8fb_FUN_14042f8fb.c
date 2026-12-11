// FUN_14042f8fb @ 14042f8fb size=1727

void FUN_14042f8fb(ulonglong *param_1,longlong param_2,ulonglong param_3,char *param_4,
                  ulonglong param_5,char *param_6,ulonglong param_7)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  char cVar19;
  uint uVar20;
  ulonglong uVar21;
  uint local_11c;
  ulonglong local_110;
  ulonglong local_108;
  longlong local_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  longlong local_e8;
  longlong local_e0;
  ulonglong local_d8;
  ulonglong *local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_70;
  longlong local_60;
  ulonglong local_58;
  longlong local_50;
  ulonglong local_48;
  
  uVar11 = param_3;
  if (param_7 == 1 && param_5 == 1) {
    if (-1 < (longlong)param_3) {
      if (param_3 == 0) {
        local_a8 = 0;
        local_a0 = 1;
      }
      else {
        cVar3 = *param_4;
        cVar4 = *param_6;
        local_a0 = FUN_140361f10(0,param_3);
        if (local_a0 == 0) {
          uVar14 = 1;
          goto LAB_14042f965;
        }
        uVar11 = 0;
        do {
          cVar19 = *(char *)(param_2 + uVar11);
          if (*(char *)(param_2 + uVar11) == cVar3) {
            cVar19 = cVar4;
          }
          *(char *)(local_a0 + uVar11) = cVar19;
          uVar11 = uVar11 + 1;
          local_a8 = param_3;
        } while (param_3 != uVar11);
      }
      param_1[2] = local_a8;
      *param_1 = local_a8;
      param_1[1] = local_a0;
      return;
    }
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    if (param_7 < param_5) {
      uVar11 = 0;
    }
    if (-1 < (longlong)uVar11) {
      uStack_f0 = 1;
      local_d0 = param_1;
      if (uVar11 == 0) {
        uVar11 = 0;
      }
      else {
        uStack_f0 = FUN_140361f10(0,uVar11);
        if (uStack_f0 == 0) {
          uVar14 = 1;
          goto LAB_14042f965;
        }
      }
      local_e8 = 0;
      local_f8 = uVar11;
      local_e0 = param_2;
      local_b8 = param_3;
      FUN_140016860(&local_a8,param_2,param_3,param_4,param_5);
      local_c0 = local_88;
      local_110 = local_80;
      local_11c = (uint)(local_90 >> 0x10) & 0xffff;
      local_c8 = local_90 & 0xffffffffff00ff00;
      local_100 = 0;
      local_b0 = local_a8;
      uVar11 = 0;
      uVar17 = local_a0;
      uVar18 = local_70;
      uVar21 = local_90;
LAB_14042facc:
      if (local_b0 == 2) {
        uVar12 = local_110 + (local_48 - 1);
        if (uVar18 == 0xffffffffffffffff) {
          if (uVar12 < local_58) {
            uVar18 = local_48;
            if (local_48 < uVar17) {
              uVar18 = uVar17;
            }
LAB_14042fd6c:
            if ((local_c0 >> ((ulonglong)*(byte *)(local_60 + uVar12) & 0x3f) & 1) == 0) {
              local_110 = local_110 + local_48;
            }
            else {
              uVar12 = uVar17;
              do {
                uVar15 = uVar12;
                if (uVar18 == uVar15) {
                  uVar12 = uVar17 - 1;
                  goto LAB_14042fda9;
                }
                uVar12 = uVar15 + 1;
              } while (*(char *)(local_50 + uVar15) == *(char *)(local_60 + local_110 + uVar15));
              local_110 = local_110 + (1 - uVar17) + uVar15;
            }
            goto LAB_14042fdc9;
          }
        }
        else if (uVar12 < local_58) {
          uVar15 = uVar21 & 0xff | (ulonglong)(byte)local_11c << 0x10 | local_c8;
          local_d8 = local_48 - uVar15;
LAB_14042fb68:
          if ((local_c0 >> ((ulonglong)*(byte *)(local_60 + uVar12) & 0x3f) & 1) == 0) {
            local_110 = local_110 + local_48;
          }
          else {
            uVar12 = uVar18;
            if (uVar18 < uVar17) {
              uVar12 = uVar17;
            }
            uVar13 = local_48;
            if (local_48 < uVar12) {
              uVar13 = uVar12;
            }
            do {
              uVar16 = uVar12;
              uVar7 = uVar17;
              if (uVar13 == uVar16) goto LAB_14042fbcd;
              uVar12 = uVar16 + 1;
            } while (*(char *)(local_50 + uVar16) == *(char *)(local_60 + local_110 + uVar16));
            local_110 = local_110 + (1 - uVar17) + uVar16;
          }
          uVar18 = 0;
          goto LAB_14042fbb8;
        }
      }
      else {
        if (local_b0 != 1) {
          if ((local_11c & 1) == 0) {
            do {
              if (uVar17 != 0) {
                if (uVar17 < local_58) {
                  if (*(char *)(local_60 + uVar17) < -0x40) goto LAB_14042ff91;
                }
                else if (uVar17 != local_58) {
LAB_14042ff91:
                  FUN_14046c1c0(local_60,local_58,uVar17,local_58,
                                &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405766b8);
                    /* WARNING: Does not return */
                  pcVar6 = (code *)invalidInstructionException();
                  (*pcVar6)();
                }
              }
              if (uVar17 == local_58) {
                if ((uVar21 & 1) == 0) break;
                uVar21 = 0;
                local_11c = 0;
                local_108 = local_58;
                uVar17 = local_58;
                uVar12 = local_58;
                goto LAB_14042fdef;
              }
              bVar5 = *(byte *)(local_60 + uVar17);
              uVar20 = (uint)bVar5;
              if ((char)bVar5 < '\0') {
                uVar10 = bVar5 & 0x1f;
                uVar20 = *(byte *)(local_60 + 1 + uVar17) & 0x3f;
                if (bVar5 < 0xe0) {
                  uVar20 = uVar10 << 6 | uVar20;
                }
                else {
                  uVar20 = *(byte *)(local_60 + 2 + uVar17) & 0x3f | uVar20 << 6;
                  if (bVar5 < 0xf0) {
                    uVar20 = uVar20 | uVar10 << 0xc;
                  }
                  else {
                    uVar20 = *(byte *)(local_60 + 3 + uVar17) & 0x3f | uVar20 << 6 |
                             (bVar5 & 7) << 0x12;
                  }
                }
              }
              if ((uVar21 & 1) != 0) goto LAB_14042fd16;
              lVar9 = 1;
              if ((0x7f < uVar20) && (lVar9 = 2, 0x7ff < uVar20)) {
                lVar9 = 4 - (ulonglong)(uVar20 < 0x10000);
              }
              uVar17 = uVar17 + lVar9;
              uVar21 = 1;
            } while( true );
          }
          goto LAB_14042fee4;
        }
        if (uVar17 < local_58) {
          uVar12 = local_60 + uVar17;
          if (local_58 - uVar17 < 0x10) {
            uVar15 = 0;
            while (*(char *)(uVar12 + uVar15) != (char)uVar21) {
              uVar15 = uVar15 + 1;
              if (local_58 - uVar17 == uVar15) goto LAB_14042fee4;
            }
          }
          else {
            lVar9 = FUN_140017b30(uVar21 & 0xffffffff);
            uVar15 = uVar12;
            if (lVar9 != 1) goto LAB_14042fee4;
          }
          uVar12 = uVar15 + uVar17;
          uVar17 = uVar17 + uVar15 + 1;
          goto LAB_14042fd24;
        }
      }
LAB_14042fee4:
      uVar17 = local_b8;
      uVar18 = local_b8 - uVar11;
      if (local_f8 - local_100 < uVar18) {
        FUN_14046c962(&local_f8,local_100,uVar18,1,1);
        local_100 = local_e8;
      }
      puVar8 = local_d0;
      if (uVar17 != uVar11) {
        FUN_140469a10(uStack_f0 + local_100,local_e0 + uVar11,uVar18);
      }
      puVar8[2] = local_100 + uVar18;
      *puVar8 = local_f8;
      puVar8[1] = uStack_f0;
      return;
    }
  }
LAB_14042f965:
  FUN_14046a627(uVar14,uVar11);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
  while( true ) {
    if (local_48 <= uVar17 - 1) goto LAB_14042ff80;
    pcVar1 = (char *)(local_50 + uVar12);
    pcVar2 = (char *)(local_60 + local_110 + uVar12);
    uVar12 = uVar12 - 1;
    if (*pcVar1 != *pcVar2) break;
LAB_14042fda9:
    if (uVar12 == 0xffffffffffffffff) {
      uVar18 = 0xffffffffffffffff;
      uVar12 = local_110;
      goto LAB_14042fde5;
    }
  }
  local_110 = local_110 + (uVar21 & 0xff | (ulonglong)(byte)local_11c << 0x10 | local_c8);
LAB_14042fdc9:
  uVar12 = (local_48 - 1) + local_110;
  if (local_58 <= uVar12) goto LAB_14042fee4;
  goto LAB_14042fd6c;
LAB_14042fbcd:
  uVar12 = uVar7 - 1;
  if (uVar18 < uVar7) goto code_r0x00014042fbda;
  uVar18 = 0;
  uVar12 = local_110;
LAB_14042fde5:
  local_110 = local_48 + uVar12;
  local_108 = local_110;
  goto LAB_14042fdef;
code_r0x00014042fbda:
  if (local_48 <= uVar12) {
LAB_14042ff80:
    FUN_14046c139(uVar12,local_48,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar7 = uVar12;
  if (*(char *)(local_50 + uVar12) != *(char *)(local_60 + local_110 + uVar12))
  goto code_r0x00014042fbf1;
  goto LAB_14042fbcd;
code_r0x00014042fbf1:
  local_110 = local_110 + uVar15;
  uVar18 = local_d8;
LAB_14042fbb8:
  uVar12 = (local_48 - 1) + local_110;
  if (local_58 <= uVar12) goto LAB_14042fee4;
  goto LAB_14042fb68;
LAB_14042fd16:
  uVar21 = 0;
  local_11c = 0;
  uVar12 = uVar17;
LAB_14042fd24:
  local_108 = uVar17;
LAB_14042fdef:
  uVar15 = uVar12 - uVar11;
  local_d8 = uVar18;
  if (local_f8 - local_100 < uVar15) {
    FUN_14046c962(&local_f8,local_100,uVar15,1,1);
    local_100 = local_e8;
  }
  if (uVar12 != uVar11) {
    FUN_140469a10(uStack_f0 + local_100,uVar11 + local_e0,uVar15);
  }
  local_100 = local_100 + uVar15;
  local_e8 = local_100;
  if (local_f8 - local_100 < param_7) {
    FUN_14046c962(&local_f8,local_100,param_7,1,1);
  }
  else if (param_7 == 0) goto LAB_14042fe67;
  local_100 = local_e8;
  FUN_140469a10(uStack_f0 + local_e8,param_6,param_7);
LAB_14042fe67:
  local_100 = local_100 + param_7;
  uVar11 = local_108;
  uVar18 = local_d8;
  local_e8 = local_100;
  goto LAB_14042facc;
}


