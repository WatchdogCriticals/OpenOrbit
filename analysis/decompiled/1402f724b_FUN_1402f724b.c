// FUN_1402f724b @ 1402f724b size=2630

void FUN_1402f724b(undefined8 *param_1,int *param_2,ulonglong param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  code *pcVar5;
  char cVar6;
  ulonglong uVar7;
  int *piVar8;
  ulonglong uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  byte bVar12;
  byte *pbVar13;
  longlong lVar14;
  byte *pbVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined **ppuVar25;
  longlong local_f0;
  ulonglong local_e8;
  ulonglong local_d0;
  int *local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  ulonglong local_90;
  longlong local_80;
  ulonglong local_78;
  longlong local_70;
  ulonglong local_68;
  undefined8 *local_60;
  ulonglong local_58;
  int *local_50;
  undefined1 local_41;
  
  uVar24 = 6;
  local_60 = param_1;
  FUN_140016860(&local_c8);
  uVar21 = local_c0;
  uVar20 = param_3;
  local_50 = param_2;
  if (local_c8 != (int *)0x2) {
    if ((int)local_c8 == 1) {
      if (local_c0 < local_78) {
        uVar11 = local_80 + local_c0;
        if (local_78 - local_c0 < 0x10) {
          local_e8 = 0;
          do {
            if (*(char *)(uVar11 + local_e8) == (char)local_b0) goto LAB_1402f749a;
            local_e8 = local_e8 + 1;
          } while (local_78 - local_c0 != local_e8);
        }
        else {
          uVar7 = FUN_140017b30();
          if ((uVar7 & 1) != 0) {
            local_e8 = uVar11;
LAB_1402f749a:
            local_e8 = local_e8 + uVar21;
LAB_1402f749d:
            param_2 = local_50;
            goto LAB_1402f74a1;
          }
        }
      }
      goto LAB_1402f74c8;
    }
    do {
      FUN_1402f6e90(&local_f0,&local_c8);
    } while (local_f0 == 1);
    if (local_f0 != 0) goto LAB_1402f74c8;
LAB_1402f74a1:
    uVar21 = local_e8 + 6;
    if (uVar21 == 0) {
LAB_1402f74d3:
      pbVar13 = (byte *)(uVar21 + (longlong)param_2);
      do {
        if (pbVar13 == (byte *)(param_3 + (longlong)param_2)) {
          if (local_e8 == 0) {
            uVar24 = 2;
            goto LAB_1402f7bac;
          }
          if (local_e8 < param_3) {
            if (-0x41 < *(char *)((longlong)param_2 + local_e8)) {
              uVar20 = local_e8;
              break;
            }
          }
          else if (local_e8 == param_3) break;
          ppuVar25 = (undefined **)&DAT_14054f6c8;
          uVar21 = 0;
          goto LAB_1402f7c76;
        }
        bVar12 = *pbVar13;
        uVar18 = (uint)bVar12;
        if ((char)bVar12 < '\0') {
          pbVar15 = pbVar13 + 1;
          if (bVar12 < 0xe0) {
            pbVar13 = pbVar13 + 2;
            uVar18 = (uVar18 & 0x1f) << 6 | *pbVar15 & 0x3f;
          }
          else {
            uVar17 = pbVar13[2] & 0x3f | (*pbVar15 & 0x3f) << 6;
            if (bVar12 < 0xf0) {
              pbVar13 = pbVar13 + 3;
              uVar18 = uVar17 | (uVar18 & 0x1f) << 0xc;
            }
            else {
              pbVar15 = pbVar13 + 3;
              pbVar13 = pbVar13 + 4;
              uVar18 = *pbVar15 & 0x3f | uVar17 << 6 | (uVar18 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar13 = pbVar13 + 1;
        }
      } while (0xfffffff8 < uVar18 - 0x47 || 0xfffffff5 < uVar18 - 0x3a);
      goto LAB_1402f759b;
    }
    if (uVar21 < param_3) {
      if (-0x41 < *(char *)((longlong)param_2 + uVar21)) goto LAB_1402f74d3;
    }
    else if (uVar21 == param_3) goto LAB_1402f74d3;
    ppuVar25 = (undefined **)&DAT_14054f6b0;
LAB_1402f7c6d:
    local_e8 = param_3;
    goto LAB_1402f7c76;
  }
  if (local_90 == 0xffffffffffffffff) {
    local_e8 = CONCAT44(uStack_9c,local_a0);
    uVar21 = (local_68 - 1) + local_e8;
    if (uVar21 < local_78) {
      local_58 = CONCAT44(uStack_ac,local_b0);
      uVar11 = local_68;
      if (local_68 < local_c0) {
        uVar11 = local_c0;
      }
LAB_1402f7422:
      if ((local_a8 >> ((ulonglong)*(byte *)(local_80 + uVar21) & 0x3f) & 1) == 0) {
        local_e8 = local_e8 + local_68;
      }
      else {
        lVar14 = -local_e8;
        uVar21 = local_c0;
        do {
          if (uVar11 == uVar21) {
            uVar21 = local_c0 - 1;
            goto LAB_1402f745f;
          }
          pcVar3 = (char *)(local_70 + uVar21);
          lVar14 = lVar14 + -1;
          pcVar2 = (char *)(local_80 + local_e8 + uVar21);
          uVar21 = uVar21 + 1;
        } while (*pcVar3 == *pcVar2);
        local_e8 = -lVar14;
      }
      goto LAB_1402f7480;
    }
  }
  else {
    local_e8 = CONCAT44(uStack_9c,local_a0);
    uVar21 = (local_68 - 1) + local_e8;
    if (uVar21 < local_78) {
      local_d0 = local_68 - CONCAT44(uStack_ac,local_b0);
      local_58 = -local_c0;
LAB_1402f7337:
      if ((local_a8 >> ((ulonglong)*(byte *)(local_80 + uVar21) & 0x3f) & 1) == 0) {
        local_e8 = local_e8 + local_68;
      }
      else {
        uVar21 = local_90;
        if (local_90 < local_c0) {
          uVar21 = local_c0;
        }
        uVar11 = local_68;
        if (local_68 < uVar21) {
          uVar11 = uVar21;
        }
        do {
          uVar7 = local_c0;
          if (uVar11 == uVar21) goto LAB_1402f7397;
          uVar7 = uVar21 + 1;
          pcVar3 = (char *)(local_70 + uVar21);
          pcVar2 = (char *)(local_80 + local_e8 + uVar21);
          uVar21 = uVar7;
        } while (*pcVar3 == *pcVar2);
        local_e8 = local_e8 + local_58 + uVar7;
      }
      local_90 = 0;
      goto LAB_1402f737d;
    }
  }
LAB_1402f74c8:
  param_2 = local_50;
LAB_1402f759b:
  if (uVar20 < 3) {
    uVar24 = 2;
    if (uVar20 != 2) goto LAB_1402f7bac;
    if ((short)*param_2 == 0x4e5a) {
      lVar22 = -2;
      uVar20 = 2;
      lVar14 = 2;
      goto LAB_1402f765b;
    }
LAB_1402f7908:
    param_3 = 2;
    uVar24 = 2;
    if ((char)*param_2 != 'R') goto LAB_1402f7bac;
LAB_1402f791e:
    cVar6 = *(char *)((longlong)param_2 + 1);
    if (cVar6 < -0x40) {
      ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f880;
      uVar21 = 1;
LAB_1402f7c3f:
      local_e8 = param_3;
LAB_1402f7c76:
      FUN_14046c1c0(param_2,param_3,uVar21,local_e8,ppuVar25);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    piVar23 = (int *)((longlong)param_2 + 1);
    lVar14 = -1;
  }
  else {
    param_3 = uVar20;
    if (*(char *)((longlong)param_2 + 2) == 'N' && (short)*param_2 == 0x5a5f) {
      lVar22 = -3;
      lVar14 = 3;
      if (uVar20 == 3) {
        uVar20 = 3;
      }
      else if (*(char *)((longlong)param_2 + 3) < -0x40) {
        ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f970;
        uVar21 = 3;
        goto LAB_1402f7c6d;
      }
LAB_1402f765b:
      piVar23 = (int *)(lVar22 + uVar20);
      pbVar15 = (byte *)(lVar14 + (longlong)param_2);
      pbVar13 = pbVar15 + (longlong)piVar23;
      piVar8 = (int *)0x0;
      do {
        param_2 = local_50;
        local_58 = uVar20;
        if (piVar23 == piVar8) {
          if (piVar23 != (int *)0x0) {
            bVar12 = *pbVar15;
            uVar18 = (uint)bVar12;
            if ((char)bVar12 < '\0') {
              uVar17 = bVar12 & 0x1f;
              if (bVar12 < 0xe0) {
                pbVar10 = pbVar15 + 2;
                uVar18 = uVar17 << 6 | pbVar15[1] & 0x3f;
              }
              else {
                uVar18 = pbVar15[2] & 0x3f | (pbVar15[1] & 0x3f) << 6;
                if (bVar12 < 0xf0) {
                  pbVar10 = pbVar15 + 3;
                  uVar18 = uVar18 | uVar17 << 0xc;
                }
                else {
                  pbVar10 = pbVar15 + 4;
                  uVar18 = pbVar15[3] & 0x3f | uVar18 << 6 | (bVar12 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar10 = pbVar15 + 1;
            }
            uVar21 = 0;
            if (uVar18 != 0x45) goto LAB_1402f7759;
            goto LAB_1402f7747;
          }
          break;
        }
        pbVar10 = pbVar15 + (longlong)piVar8;
        piVar8 = (int *)((longlong)piVar8 + 1);
      } while (-1 < (char)*pbVar10);
LAB_1402f78a6:
      param_3 = uVar20;
      if (uVar20 < 3) goto LAB_1402f7908;
    }
    else {
      if ((short)*param_2 == 0x4e5a) {
        if (*(char *)((longlong)param_2 + 2) < -0x40) {
          ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f958;
          uVar21 = 2;
          goto LAB_1402f7c6d;
        }
        lVar14 = 2;
        lVar22 = -2;
        goto LAB_1402f765b;
      }
      param_3 = 3;
      if (uVar20 != 3) {
        if (*param_2 == 0x4e5a5f5f) {
          lVar22 = -4;
          lVar14 = 4;
          if (uVar20 < 5) {
            uVar20 = 4;
          }
          else if ((char)param_2[1] < -0x40) {
            ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f940;
            uVar21 = 4;
            param_3 = uVar20;
            goto LAB_1402f7c6d;
          }
          goto LAB_1402f765b;
        }
        param_3 = uVar20;
      }
    }
    if ((short)*param_2 == 0x525f) {
      cVar6 = *(char *)((longlong)param_2 + 2);
      if (cVar6 < -0x40) {
        ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f898;
        uVar21 = 2;
        goto LAB_1402f7c3f;
      }
      piVar23 = (int *)((longlong)param_2 + 2);
      lVar14 = -2;
    }
    else {
      if ((char)*param_2 == 'R') goto LAB_1402f791e;
      uVar24 = 2;
      if ((param_3 == 3) || (*(char *)((longlong)param_2 + 2) != 'R' || (short)*param_2 != 0x5f5f))
      goto LAB_1402f7bac;
      cVar6 = *(char *)((longlong)param_2 + 3);
      if (cVar6 < -0x40) {
        ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f868;
        uVar21 = 3;
        goto LAB_1402f7c3f;
      }
      piVar23 = (int *)((longlong)param_2 + 3);
      lVar14 = -3;
    }
  }
  uVar24 = 2;
  if ((byte)(cVar6 + 0xbfU) < 0x1a) {
    uVar21 = lVar14 + param_3;
    uVar20 = 0;
    do {
      if (uVar21 == uVar20) {
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_c8 = piVar23;
        local_c0 = uVar21;
        local_58 = param_3;
        cVar6 = FUN_1402f7c91(&local_c8,0);
        if (cVar6 != '\0') {
LAB_1402f7bc7:
          FUN_14046c2c0("`fmt::Error`s should be impossible without a `fmt::Formatter`",0x3d,
                        &local_41,&DAT_14054f740,&PTR_s__cargo_registry_25cdd57fae9f0462_14054f8b0);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        if (local_c8 == (int *)0x0) break;
        uVar20 = local_c0 >> 8;
        uVar11 = local_c0;
        if ((local_b8 < local_c0) &&
           ((byte)(*(char *)((longlong)local_c8 + local_b8) + 0xbfU) < 0x1a)) {
          local_a8 = 0;
          local_a0 = 0;
          cVar6 = FUN_1402f7c91(&local_c8,0);
          if (cVar6 != '\0') goto LAB_1402f7bc7;
          if (local_c8 == (int *)0x0) break;
          uVar11 = local_c0 & 0xff;
          uVar20 = local_c0 >> 8;
        }
        param_3 = uVar11 & 0xff | uVar20 << 8;
        if (local_b8 != 0) {
          if (local_b8 < param_3) {
            if (-0x41 < *(char *)((longlong)local_c8 + local_b8)) goto LAB_1402f7a74;
          }
          else if (param_3 == local_b8) goto LAB_1402f7a74;
          ppuVar25 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f8c8;
          param_2 = local_c8;
          uVar21 = local_b8;
          local_e8 = param_3;
          goto LAB_1402f7c76;
        }
LAB_1402f7a74:
        pbVar10 = (byte *)((longlong)local_c8 + local_b8);
        lVar14 = param_3 - local_b8;
        pbVar15 = (byte *)0x0;
        goto LAB_1402f7a7d;
      }
      pcVar3 = (char *)((longlong)piVar23 + uVar20);
      uVar20 = uVar20 + 1;
    } while (-1 < *pcVar3);
  }
LAB_1402f7bac:
  *local_60 = uVar24;
  return;
  while( true ) {
    if (local_68 <= local_c0 - 1) goto LAB_1402f7bf1;
    pcVar3 = (char *)(local_70 + uVar21);
    pcVar2 = (char *)(local_80 + local_e8 + uVar21);
    uVar21 = uVar21 - 1;
    if (*pcVar3 != *pcVar2) break;
LAB_1402f745f:
    if (uVar21 == 0xffffffffffffffff) goto LAB_1402f749d;
  }
  local_e8 = local_e8 + local_58;
LAB_1402f7480:
  uVar21 = (local_68 - 1) + local_e8;
  if (local_78 <= uVar21) goto LAB_1402f74c8;
  goto LAB_1402f7422;
LAB_1402f7397:
  do {
    uVar21 = uVar7 - 1;
    if (uVar7 <= local_90) goto LAB_1402f74a1;
    if (local_68 <= uVar21) {
LAB_1402f7bf1:
      FUN_14046c139(uVar21,local_68,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0,local_e8,
                    uVar24);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar7 = uVar21;
  } while (*(char *)(local_70 + uVar21) == *(char *)(local_80 + local_e8 + uVar21));
  local_e8 = local_e8 + CONCAT44(uStack_ac,local_b0);
  local_90 = local_d0;
LAB_1402f737d:
  uVar21 = (local_68 - 1) + local_e8;
  if (local_78 <= uVar21) goto LAB_1402f74c8;
  goto LAB_1402f7337;
  while( true ) {
    uVar11 = 0;
    do {
      uVar7 = uVar11;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar7;
      uVar9 = SUB168(auVar4 * ZEXT816(10),0);
      if (SUB168(auVar4 * ZEXT816(10),8) != 0) goto LAB_1402f78a6;
      uVar19 = (ulonglong)uVar17;
      uVar11 = uVar9 + uVar19;
      if ((CARRY8(uVar9,uVar19)) || (pbVar10 == pbVar13)) goto LAB_1402f78a6;
      bVar12 = *pbVar10;
      uVar18 = (uint)bVar12;
      if ((char)bVar12 < '\0') {
        uVar17 = bVar12 & 0x1f;
        pbVar1 = pbVar10 + 1;
        if (bVar12 < 0xe0) {
          pbVar10 = pbVar10 + 2;
          uVar18 = uVar17 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar18 = pbVar10[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar12 < 0xf0) {
            pbVar10 = pbVar10 + 3;
            uVar18 = uVar18 | uVar17 << 0xc;
          }
          else {
            pbVar1 = pbVar10 + 3;
            pbVar10 = pbVar10 + 4;
            uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar12 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar10 = pbVar10 + 1;
      }
      uVar17 = uVar18 - 0x30;
    } while (uVar17 < 10);
    if (uVar11 != 0) {
      lVar14 = uVar7 * 10 + uVar19;
      do {
        if (pbVar10 == pbVar13) goto LAB_1402f78a6;
        bVar12 = *pbVar10;
        uVar18 = (uint)bVar12;
        if ((char)bVar12 < '\0') {
          pbVar1 = pbVar10 + 1;
          if (bVar12 < 0xe0) {
            pbVar10 = pbVar10 + 2;
            uVar18 = (uVar18 & 0x1f) << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar17 = pbVar10[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar12 < 0xf0) {
              pbVar10 = pbVar10 + 3;
              uVar18 = uVar17 | (uVar18 & 0x1f) << 0xc;
            }
            else {
              pbVar1 = pbVar10 + 3;
              pbVar10 = pbVar10 + 4;
              uVar18 = *pbVar1 & 0x3f | uVar17 << 6 | (uVar18 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar10 = pbVar10 + 1;
        }
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    uVar21 = uVar21 + 1;
    if (uVar18 == 0x45) break;
LAB_1402f7759:
    uVar17 = uVar18 - 0x30;
    if (9 < uVar17) goto LAB_1402f78a6;
  }
LAB_1402f7747:
  lVar14 = (longlong)pbVar13 - (longlong)pbVar10;
LAB_1402f7a7d:
  if (lVar14 == 0) {
    lVar14 = 0;
  }
  else {
    uVar24 = 2;
    if (*pbVar10 != 0x2e) goto LAB_1402f7bac;
    bVar12 = 0x2e;
    pbVar13 = pbVar10;
    while( true ) {
      if ((char)bVar12 < '\0') {
        bVar16 = bVar12 & 0x1f;
        pbVar1 = pbVar13 + 1;
        if (bVar12 < 0xe0) {
          pbVar13 = pbVar13 + 2;
          uVar18 = (uint)bVar16 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar18 = pbVar13[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar12 < 0xf0) {
            pbVar13 = pbVar13 + 3;
            uVar18 = uVar18 | (uint)bVar16 << 0xc;
          }
          else {
            pbVar1 = pbVar13 + 3;
            pbVar13 = pbVar13 + 4;
            uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar16 & 7) << 0x12;
          }
          param_2 = local_50;
        }
      }
      else {
        pbVar13 = pbVar13 + 1;
        uVar18 = (uint)bVar12;
      }
      if (((0xe < uVar18 - 0x21 && 9 < uVar18 - 0x30) && 0x19 < (uVar18 & 0x1fffdf) - 0x41) &&
         (((0x26 < uVar18 - 0x3a ||
           ((0x7e0000007fU >> ((ulonglong)(uVar18 - 0x3a) & 0x3f) & 1) == 0)) &&
          (uVar18 - 0x7f < 0xfffffffc)))) goto LAB_1402f7bac;
      if (pbVar13 == pbVar10 + lVar14) break;
      bVar12 = *pbVar13;
    }
  }
  local_60[1] = pbVar15;
  local_60[2] = piVar23;
  local_60[3] = uVar21;
  local_60[4] = param_2;
  local_60[5] = local_58;
  local_60[6] = pbVar10;
  local_60[7] = lVar14;
  uVar24 = 1;
  goto LAB_1402f7bac;
}


