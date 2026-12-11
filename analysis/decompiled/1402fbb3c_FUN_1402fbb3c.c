// FUN_1402fbb3c @ 1402fbb3c size=3005

undefined8 FUN_1402fbb3c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  byte bVar8;
  longlong lVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulonglong uVar17;
  byte *pbVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  byte bVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  undefined **ppuVar26;
  uint local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined4 local_70;
  longlong local_68;
  byte *local_60;
  longlong local_58;
  undefined8 *local_50;
  byte *local_48;
  
  param_1 = (undefined8 *)*param_1;
  if ((byte *)*param_1 == (byte *)0x0) {
    local_98 = *(uint *)(param_1 + 1);
    uStack_94 = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_90 = *(undefined4 *)(param_1 + 2);
    uStack_8c = *(undefined4 *)((longlong)param_1 + 0x14);
    local_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_78 = param_2;
    uVar7 = FUN_1402f7c91(&local_98,1);
    return uVar7;
  }
  local_58 = param_1[2];
  lVar19 = 0;
  pbVar12 = (byte *)param_1[1];
  pbVar24 = (byte *)*param_1;
  local_50 = param_2;
LAB_1402fbb7b:
  if (lVar19 == local_58) {
    return 0;
  }
  if (pbVar12 == (byte *)0x0) {
LAB_1402fc587:
    FUN_14046c1e0(&PTR_s__cargo_registry_25cdd57fae9f0462_14054f988);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_68 = lVar19 + 1;
  bVar8 = *pbVar24;
  lVar21 = 0;
  pbVar23 = (byte *)0x0;
  pbVar16 = pbVar12;
  bVar22 = bVar8;
  do {
    if ((char)bVar22 < '\0') {
      bVar13 = bVar22 & 0x1f;
      uVar25 = (pbVar24 + 1)[(longlong)pbVar23] & 0x3f;
      if (bVar22 < 0xe0) {
        uVar5 = (uint)bVar13 << 6;
      }
      else {
        uVar25 = (pbVar24 + 2)[(longlong)pbVar23] & 0x3f | uVar25 << 6;
        if (bVar22 < 0xf0) {
          uVar5 = (uint)bVar13 << 0xc | uVar25;
          goto LAB_1402fbc0e;
        }
        uVar5 = (bVar13 & 7) << 0x12;
        uVar25 = (pbVar24 + 3)[(longlong)pbVar23] & 0x3f | uVar25 << 6;
      }
      uVar5 = uVar5 | uVar25;
    }
    else {
      uVar5 = (uint)bVar22;
    }
LAB_1402fbc0e:
    if (9 < uVar5 - 0x30) break;
    if (pbVar12 + -1 == pbVar23) goto LAB_1402fc587;
    bVar22 = (pbVar24 + 1)[(longlong)pbVar23];
    if ((char)bVar22 < -0x40) {
      ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054faf8;
      pbVar16 = (byte *)0x1;
      goto LAB_1402fc5b0;
    }
    pbVar16 = pbVar16 + -1;
    pbVar23 = pbVar23 + 1;
    lVar21 = lVar21 + -1;
  } while( true );
  if (pbVar23 == (byte *)0x0) {
    cVar4 = '\0';
    goto LAB_1402fc55a;
  }
  if ((char)pbVar24[(longlong)pbVar23] < -0x40) {
    ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f9a0;
    pbVar16 = (byte *)0x0;
    goto LAB_1402fc541;
  }
  if ((pbVar23 == (byte *)0x1) && ((cVar4 = '\x01', bVar8 == 0x2b || (bVar8 == 0x2d))))
  goto LAB_1402fc55a;
  pbVar18 = pbVar12 + -(longlong)pbVar23;
  pbVar14 = pbVar24 + (longlong)pbVar23;
  pbVar15 = (byte *)(ulonglong)(bVar8 == 0x2b);
  pbVar10 = pbVar14;
  if ((ulonglong)((longlong)pbVar23 - (longlong)pbVar15) < 0x11) {
    if (pbVar23 != pbVar15) {
      lVar9 = 0;
      pbVar6 = (byte *)0x0;
      do {
        uVar25 = (pbVar15 + (longlong)pbVar24)[lVar9] - 0x30;
        if (9 < uVar25) goto LAB_1402fc5b5;
        pbVar6 = (byte *)((ulonglong)uVar25 + (longlong)pbVar6 * 10);
        lVar9 = lVar9 + 1;
      } while (-(longlong)pbVar15 + (longlong)pbVar23 != lVar9);
      goto LAB_1402fbccd;
    }
    pbVar12 = (byte *)0x0;
  }
  else {
    lVar9 = 0;
    pbVar6 = (byte *)0x0;
    while (-(longlong)pbVar15 + (longlong)pbVar23 != lVar9) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = pbVar6;
      uVar20 = SUB168(auVar1 * ZEXT816(10),0);
      bVar8 = (pbVar15 + (longlong)pbVar24)[lVar9];
      if (SUB168(auVar1 * ZEXT816(10),8) != 0) {
        cVar4 = ((byte)(bVar8 - 0x30) < 10) + '\x01';
        goto LAB_1402fc55a;
      }
      uVar25 = bVar8 - 0x30;
      if (9 < uVar25) goto LAB_1402fc5b5;
      lVar9 = lVar9 + 1;
      pbVar6 = (byte *)(uVar20 + uVar25);
      if (CARRY8(uVar20,(ulonglong)uVar25)) {
        cVar4 = '\x02';
        goto LAB_1402fc55a;
      }
    }
LAB_1402fbccd:
    param_2 = local_50;
    if (pbVar6 == (byte *)0x0) {
      pbVar12 = (byte *)0x0;
    }
    else {
      if (pbVar6 < pbVar18) {
        if ((char)pbVar23[(longlong)(pbVar24 + (longlong)pbVar6)] < -0x40) {
LAB_1402fc5fc:
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f9d0;
          pbVar16 = pbVar6;
LAB_1402fc5b0:
          pbVar12 = pbVar12 + -(longlong)pbVar23;
          pbVar24 = pbVar24 + (longlong)pbVar23;
          pbVar23 = pbVar12;
          goto LAB_1402fc541;
        }
        if ((char)pbVar23[(longlong)(pbVar24 + (longlong)pbVar6)] < -0x40) {
          pbVar12 = pbVar12 + -(longlong)pbVar23;
          pbVar24 = pbVar24 + (longlong)pbVar23;
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f9e8;
          pbVar16 = (byte *)0x0;
          pbVar23 = pbVar6;
          goto LAB_1402fc541;
        }
        pbVar15 = pbVar12 + -(longlong)pbVar6 + -(longlong)pbVar23;
        pbVar12 = pbVar6;
      }
      else {
        if (pbVar12 + -(longlong)pbVar6 != pbVar23) goto LAB_1402fc5fc;
        pbVar15 = (byte *)0x0;
        pbVar12 = pbVar18;
      }
      if ((((*(byte *)((longlong)local_50 + 0x12) & 0x80) != 0) && (lVar19 + 1 == local_58)) &&
         (bVar22 == 0x68)) {
        if ((pbVar12 != (byte *)0x1) && ((char)(pbVar24 + 1)[(longlong)pbVar23] < -0x40)) {
          pbVar14 = pbVar24 + (longlong)pbVar23;
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054f928;
LAB_1402fc69a:
          pbVar16 = (byte *)0x1;
          pbVar24 = pbVar14;
          pbVar23 = pbVar12;
          goto LAB_1402fc541;
        }
        pbVar10 = pbVar24 + (longlong)pbVar23 + 1;
        if (pbVar6 < pbVar16) {
          pbVar16 = pbVar6;
        }
        do {
          if (pbVar16 + (longlong)pbVar24 + -lVar21 == pbVar10) {
            return 0;
          }
          bVar8 = *pbVar10;
          uVar25 = (uint)bVar8;
          if ((char)bVar8 < '\0') {
            uVar5 = bVar8 & 0x1f;
            pbVar18 = pbVar10 + 1;
            if (bVar8 < 0xe0) {
              pbVar10 = pbVar10 + 2;
              uVar25 = uVar5 << 6 | *pbVar18 & 0x3f;
            }
            else {
              uVar25 = pbVar10[2] & 0x3f | (*pbVar18 & 0x3f) << 6;
              if (bVar8 < 0xf0) {
                pbVar10 = pbVar10 + 3;
                uVar25 = uVar25 | uVar5 << 0xc;
              }
              else {
                pbVar18 = pbVar10 + 3;
                pbVar10 = pbVar10 + 4;
                uVar25 = *pbVar18 & 0x3f | uVar25 << 6 | (bVar8 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar10 = pbVar10 + 1;
          }
          uVar5 = uVar25 - 0x30;
          if (0x39 < uVar25) {
            uVar5 = (uVar25 - 0x41 & 0xffffffde) + 10;
          }
        } while (uVar5 < 0x10);
      }
      pbVar10 = pbVar24 + (longlong)pbVar6 + (longlong)pbVar23;
      pbVar18 = pbVar15;
    }
  }
  if ((lVar19 != 0) &&
     (cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140572bc6,2), cVar4 != '\0')) {
    return 1;
  }
  if (((byte *)0x1 < pbVar12) && (*(short *)pbVar14 == 0x245f)) {
    if ((char)(pbVar24 + 1)[(longlong)pbVar23] < -0x40) {
      pbVar24 = pbVar24 + (longlong)pbVar23;
      ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa00;
      pbVar16 = (byte *)0x1;
      pbVar23 = pbVar12;
LAB_1402fc541:
      FUN_14046c1c0(pbVar24,pbVar12,pbVar16,pbVar23,ppuVar26);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    pbVar14 = pbVar24 + (longlong)pbVar23 + 1;
    pbVar12 = pbVar12 + -1;
  }
  pbVar24 = pbVar14;
  local_60 = pbVar18;
LAB_1402fbeb1:
  do {
    if (pbVar12 == (byte *)0x0) {
LAB_1402fbefd:
      pbVar16 = pbVar24;
      pbVar14 = (byte *)0x0;
      do {
        pbVar23 = pbVar14;
        if (pbVar16 == pbVar12 + (longlong)pbVar24) goto LAB_1402fc4c7;
        bVar8 = *pbVar16;
        uVar25 = (uint)bVar8;
        if ((char)bVar8 < '\0') {
          uVar5 = bVar8 & 0x1f;
          if (bVar8 < 0xe0) {
            pbVar14 = pbVar16 + 2;
            uVar25 = uVar5 << 6 | pbVar16[1] & 0x3f;
          }
          else {
            uVar25 = pbVar16[2] & 0x3f | (pbVar16[1] & 0x3f) << 6;
            if (bVar8 < 0xf0) {
              pbVar14 = pbVar16 + 3;
              uVar25 = uVar25 | uVar5 << 0xc;
            }
            else {
              pbVar14 = pbVar16 + 4;
              uVar25 = pbVar16[3] & 0x3f | uVar25 << 6 | (bVar8 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar14 = pbVar16 + 1;
        }
      } while ((uVar25 != 0x24) &&
              (lVar19 = (longlong)pbVar23 - (longlong)pbVar16, pbVar16 = pbVar14,
              pbVar14 = pbVar14 + lVar19, uVar25 != 0x2e));
      if (pbVar23 == (byte *)0x0) {
        cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,pbVar24,0);
        pbVar23 = (byte *)0x0;
LAB_1402fc0b1:
        if (cVar4 != '\0') {
          return 1;
        }
      }
      else {
        if (pbVar12 <= pbVar23) {
          if (pbVar23 != pbVar12) goto LAB_1402fc529;
          cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,pbVar24,pbVar12);
          pbVar23 = pbVar12;
          goto LAB_1402fc0b1;
        }
        if ((char)pbVar24[(longlong)pbVar23] < -0x40) {
LAB_1402fc529:
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa18;
          pbVar16 = (byte *)0x0;
          goto LAB_1402fc541;
        }
        cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,pbVar24,pbVar23);
        if (cVar4 != '\0') {
          return 1;
        }
        if ((char)pbVar24[(longlong)pbVar23] < -0x40) {
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa30;
          goto LAB_1402fc63d;
        }
      }
      pbVar12 = pbVar12 + -(longlong)pbVar23;
      pbVar24 = pbVar24 + (longlong)pbVar23;
    }
    else {
      if (*pbVar24 == 0x24) {
        if ((pbVar12 != (byte *)0x1) && ((char)pbVar24[1] < -0x40)) {
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa48;
          goto LAB_1402fc6a9;
        }
        pbVar23 = pbVar12 + -1;
        pbVar14 = pbVar24 + 1;
        pbVar16 = (byte *)0x0;
        do {
          while( true ) {
            pbVar18 = pbVar14 + (longlong)pbVar16;
            if (&DAT_0000000f < pbVar23 + -(longlong)pbVar16) {
              uVar20 = FUN_140017b30(0x24);
              if ((uVar20 & 1) == 0) goto LAB_1402fc4c7;
              pbVar15 = pbVar18;
            }
            else {
              if (pbVar23 == pbVar16) goto LAB_1402fc4c7;
              pbVar15 = (byte *)0x0;
              while (pbVar18[(longlong)pbVar15] != 0x24) {
                pbVar15 = pbVar15 + 1;
                if (pbVar23 + -(longlong)pbVar16 == pbVar15) goto LAB_1402fc4c7;
              }
            }
            pbVar18 = pbVar15 + (longlong)pbVar16 + 1;
            pbVar15 = pbVar15 + (longlong)pbVar16;
            pbVar16 = pbVar18;
            if (pbVar15 < pbVar23) break;
            if (pbVar23 < pbVar18) goto LAB_1402fc4c7;
          }
        } while ((pbVar18 <= pbVar23) && (pbVar14[(longlong)pbVar15] != 0x24));
        if (pbVar14[(longlong)pbVar15] != 0x24) break;
        bVar8 = *pbVar14;
        if ((char)bVar8 < -0x40) {
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa60;
          pbVar16 = (byte *)0x1;
          pbVar23 = pbVar15 + 1;
          goto LAB_1402fc541;
        }
        pbVar23 = pbVar15 + 2;
        if ((pbVar23 <= pbVar12 && pbVar12 + -(longlong)pbVar23 != (byte *)0x0) &&
           ((char)pbVar24[(longlong)pbVar23] < -0x40)) {
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa78;
LAB_1402fc63d:
          pbVar16 = pbVar23;
LAB_1402fc6ba:
          pbVar23 = pbVar12;
          goto LAB_1402fc541;
        }
        if (pbVar15 == (byte *)0x1) {
          pcVar11 = ",0123456789abcdefhjV@\x01";
          if (bVar8 != 0x43) {
            if (bVar8 == 0x75) goto LAB_1402fc29e;
            break;
          }
LAB_1402fc35c:
          cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,pcVar11,1);
        }
        else {
          if (pbVar15 == (byte *)0x2) {
            pcVar11 = "@";
            if (((((*(short *)pbVar14 == 0x5053) ||
                  (pcVar11 = &DAT_14055b427, *(short *)pbVar14 == 0x5042)) ||
                 (pcVar11 = "&", *(short *)pbVar14 == 0x4652)) ||
                ((pcVar11 = "<", *(short *)pbVar14 == 0x544c ||
                 (pcVar11 = ">", *(short *)pbVar14 == 0x5447)))) ||
               ((pcVar11 = "(", *(short *)pbVar14 == 0x504c ||
                (pcVar11 = ")", *(short *)pbVar14 == 0x5052)))) goto LAB_1402fc35c;
          }
          else if (pbVar15 == (byte *)0x0) break;
          if (bVar8 != 0x75) break;
          if ((char)pbVar24[2] < -0x40) {
            ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fa90;
            pbVar12 = pbVar15;
            goto LAB_1402fc69a;
          }
LAB_1402fc29e:
          pbVar18 = pbVar15 + -1;
          local_48 = pbVar24 + 2;
          pbVar16 = local_48;
          do {
            pbVar6 = pbVar16;
            if (pbVar6 == pbVar14 + (longlong)pbVar15) break;
            bVar8 = *pbVar6;
            uVar25 = (uint)bVar8;
            if ((char)bVar8 < '\0') {
              uVar5 = bVar8 & 0x1f;
              if (bVar8 < 0xe0) {
                pbVar16 = pbVar6 + 2;
                uVar25 = uVar5 << 6 | pbVar6[1] & 0x3f;
              }
              else {
                uVar25 = pbVar6[2] & 0x3f | (pbVar6[1] & 0x3f) << 6;
                if (bVar8 < 0xf0) {
                  pbVar16 = pbVar6 + 3;
                  uVar25 = uVar25 | uVar5 << 0xc;
                }
                else {
                  pbVar16 = pbVar6 + 4;
                  uVar25 = pbVar6[3] & 0x3f | uVar25 << 6 | (bVar8 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar16 = pbVar6 + 1;
            }
          } while (0xfffffff9 < uVar25 - 0x67 || 0xfffffff5 < uVar25 - 0x3a);
          if (pbVar18 == (byte *)0x1) {
            bVar8 = pbVar24[2];
            if ((bVar8 == 0x2b) || (bVar8 == 0x2d)) break;
          }
          else {
            if (pbVar18 == (byte *)0x0) break;
            bVar8 = pbVar24[2];
          }
          pbVar16 = (byte *)(ulonglong)(bVar8 == 0x2b);
          uVar20 = (longlong)pbVar18 - (longlong)pbVar16;
          local_48 = local_48 + (longlong)pbVar16;
          if (uVar20 < 9) {
            uVar25 = 0;
            if (pbVar18 != pbVar16) {
              uVar17 = 0;
              do {
                bVar8 = local_48[uVar17];
                uVar5 = bVar8 - 0x30;
                if (0x39 < bVar8) {
                  uVar5 = (bVar8 - 0x41 & 0xffffffdf) + 10;
                }
                if (0xf < uVar5) goto LAB_1402fc4c7;
                uVar25 = uVar25 << 4 | uVar5;
                uVar17 = uVar17 + 1;
              } while (uVar20 != uVar17);
            }
          }
          else {
            uVar25 = 0;
            uVar17 = 0;
            do {
              bVar8 = local_48[uVar17];
              if (0xfffffff < uVar25) {
                uVar25 = bVar8 - 0x30;
                if (0x39 < bVar8) {
                  uVar25 = (bVar8 - 0x41 & 0xffffffde) + 10;
                }
                uVar20 = (ulonglong)(uVar25 < 0x10) * 0x100 + 0x101;
                bVar3 = true;
                goto LAB_1402fc437;
              }
              uVar5 = bVar8 - 0x30;
              if (0x39 < bVar8) {
                uVar5 = (bVar8 - 0x41 & 0xffffffdf) + 10;
              }
              if (0xf < uVar5) goto LAB_1402fc4c7;
              uVar25 = uVar5 | uVar25 << 4;
              uVar17 = uVar17 + 1;
            } while (uVar20 != uVar17);
          }
          uVar20 = (ulonglong)uVar25 << 0x20;
          bVar3 = false;
LAB_1402fc437:
          if ((((bVar3) ||
               (uVar25 = (uint)(uVar20 >> 0x20), (uVar25 ^ 0xd800) - 0x110000 < 0xffef0800)) ||
              (pbVar6 != pbVar14 + (longlong)pbVar15)) ||
             ((local_98 = uVar25, uVar20 >> 0x25 == 0 ||
              ((uint)(uVar20 - 0x7f00000000 >> 0x20) < 0x21)))) break;
          cVar4 = FUN_140021a10(&local_98,param_2);
        }
        pbVar24 = pbVar23 + (longlong)pbVar24;
        pbVar12 = pbVar12 + -(longlong)pbVar23;
        if (cVar4 != '\0') {
          return 1;
        }
        goto LAB_1402fbeb1;
      }
      if (*pbVar24 != 0x2e) goto LAB_1402fbefd;
      if (pbVar12 != (byte *)0x1) {
        bVar8 = pbVar24[1];
        if ((char)bVar8 < -0x40) {
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fab0;
LAB_1402fc6a9:
          pbVar16 = (byte *)0x1;
        }
        else {
          uVar25 = (uint)bVar8;
          if ((char)bVar8 < '\0') {
            uVar5 = bVar8 & 0x1f;
            if (bVar8 < 0xe0) {
              uVar25 = uVar5 << 6 | pbVar24[2] & 0x3f;
            }
            else {
              uVar25 = pbVar24[3] & 0x3f | (pbVar24[2] & 0x3f) << 6;
              if (bVar8 < 0xf0) {
                uVar25 = uVar5 << 0xc | uVar25;
              }
              else {
                uVar25 = (bVar8 & 7) << 0x12 | pbVar24[4] & 0x3f | uVar25 << 6;
              }
            }
          }
          if (uVar25 != 0x2e) {
            cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140575e0b,1);
            if (cVar4 != '\0') {
              return 1;
            }
            if (-0x41 < (char)pbVar24[1]) goto LAB_1402fc187;
            ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fae0;
            goto LAB_1402fc6a9;
          }
          cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140572bc6,2);
          if (cVar4 != '\0') {
            return 1;
          }
          if ((pbVar12 < (byte *)0x3) || (-0x41 < (char)pbVar24[2])) {
            pbVar12 = pbVar12 + -2;
            pbVar24 = pbVar24 + 2;
            goto LAB_1402fc18d;
          }
          ppuVar26 = &PTR_s__cargo_registry_25cdd57fae9f0462_14054fac8;
          pbVar16 = (byte *)0x2;
        }
        goto LAB_1402fc6ba;
      }
      cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140575e0b,1);
      if (cVar4 != '\0') {
        return 1;
      }
LAB_1402fc187:
      pbVar12 = pbVar12 + -1;
      pbVar24 = pbVar24 + 1;
    }
LAB_1402fc18d:
  } while( true );
LAB_1402fc4c7:
  cVar4 = (**(code **)(param_2[1] + 0x18))(*param_2,pbVar24,pbVar12);
  lVar19 = local_68;
  pbVar12 = local_60;
  pbVar24 = pbVar10;
  if (cVar4 != '\0') {
    return 1;
  }
  goto LAB_1402fbb7b;
LAB_1402fc5b5:
  cVar4 = '\x01';
LAB_1402fc55a:
  local_98 = CONCAT31(local_98._1_3_,cVar4);
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,&DAT_14054f700,
                &PTR_s__cargo_registry_25cdd57fae9f0462_14054f9b8);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


