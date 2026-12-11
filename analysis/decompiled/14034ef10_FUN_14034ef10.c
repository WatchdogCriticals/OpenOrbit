// FUN_14034ef10 @ 14034ef10 size=2016

void FUN_14034ef10(int *param_1)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  code *pcVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  char cVar15;
  ulonglong uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  int *piVar21;
  longlong lVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int *unaff_R15;
  undefined **ppuVar28;
  int local_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int *local_98;
  undefined1 local_90;
  byte bStack_8f;
  char cStack_8e;
  undefined5 uStack_8d;
  ulonglong local_88;
  int *local_78;
  longlong local_70;
  int *local_68;
  int *local_60;
  int *local_58;
  longlong local_50;
  int *local_48;
  
  piVar7 = *(int **)(param_1 + 2);
  piVar8 = *(int **)(param_1 + 4);
  piVar27 = &local_a8;
  FUN_140016860(piVar27,piVar7,piVar8,
                " at line ~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\error.rs"
                ,9);
  if (CONCAT44(iStack_a4,local_a8) == 2) {
    if (local_70 == -1) {
      piVar27 = local_78;
      if ((int *)((longlong)local_78 - (longlong)local_48) < local_58) {
        unaff_R15 = local_48;
        if (local_48 < local_98) {
          unaff_R15 = local_98;
        }
        piVar21 = (int *)((longlong)local_78 - (longlong)local_48);
LAB_14034f1f2:
        piVar25 = piVar21;
        if ((local_88 >> ((ulonglong)*(byte *)((longlong)local_60 + (longlong)piVar25) & 0x3f) & 1)
            != 0) {
          lVar22 = 0;
          do {
            if ((longlong)local_98 + lVar22 == 0) {
              piVar21 = local_98;
              goto LAB_14034f238;
            }
            if (local_48 <= (int *)((longlong)local_98 - 1U)) {
              piVar21 = (int *)((longlong)local_98 + lVar22 + -1);
              ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140557e20;
              goto LAB_14034f65a;
            }
            lVar13 = lVar22 + local_50 + -1;
            lVar1 = lVar22 + -1;
            lVar14 = lVar22 + (longlong)local_60 + (longlong)local_98 + -1;
            lVar22 = lVar1;
          } while (*(char *)((longlong)local_98 + lVar13) == *(char *)((longlong)piVar25 + lVar14));
          goto LAB_14034f24f;
        }
        goto LAB_14034f257;
      }
    }
    else {
      piVar24 = (int *)((longlong)local_78 - (longlong)local_48);
      if (piVar24 < local_58) {
        piVar26 = (int *)CONCAT53(uStack_8d,CONCAT12(cStack_8e,CONCAT11(bStack_8f,local_90)));
        piVar21 = local_48;
        if (local_48 < local_98) {
          piVar21 = local_98;
        }
LAB_14034f01b:
        piVar25 = piVar24;
        if ((local_88 >> ((ulonglong)*(byte *)((longlong)local_60 + (longlong)piVar25) & 0x3f) & 1)
            != 0) {
          piVar24 = local_68;
          if (local_98 < local_68) {
            piVar24 = local_98;
          }
          piVar17 = (int *)((longlong)piVar24 + -1);
          do {
            if (piVar17 == (int *)0xffffffffffffffff) {
              if (local_68 <= local_98) {
                local_68 = local_98;
              }
              piVar24 = local_98;
              goto LAB_14034f078;
            }
            if (local_48 <= (int *)((longlong)piVar24 + -1)) {
              ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140557e20;
              piVar21 = piVar17;
              goto LAB_14034f65a;
            }
            pcVar2 = (char *)(local_50 + (longlong)piVar17);
            piVar27 = (int *)((longlong)piVar17 + -1);
            pcVar3 = (char *)((longlong)local_60 + (longlong)piVar25 + (longlong)piVar17);
            piVar17 = piVar27;
          } while (*pcVar2 == *pcVar3);
          piVar25 = (int *)((longlong)piVar27 + (longlong)local_78 + (1 - (longlong)local_98));
          local_68 = local_48;
          goto LAB_14034f0a3;
        }
        local_68 = local_48;
        goto LAB_14034f0a8;
      }
    }
  }
  else if (local_a8 == 1) {
    if (local_98 != (int *)0x0) {
      if (local_58 < local_98) {
        FUN_14046c060(0,local_98,local_58,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559278);
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      uVar16 = FUN_140017c10(local_90);
      if ((uVar16 & 1) != 0) {
        piVar25 = local_60;
        goto LAB_14034f277;
      }
    }
  }
  else if (cStack_8e == '\0') {
    if (local_98 == (int *)0x0) {
      bVar12 = false;
      if ((bStack_8f & 1) == 0) goto LAB_14034f32f;
    }
    else {
      do {
        if (local_98 < local_58) {
          if (*(char *)((longlong)local_60 + (longlong)local_98) < -0x40) {
LAB_14034f661:
            ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559290;
            piVar21 = (int *)0x0;
            goto LAB_14034f670;
          }
        }
        else if (local_98 != local_58) goto LAB_14034f661;
        bVar4 = *(byte *)((longlong)local_60 + -1 + (longlong)local_98);
        if ((char)bVar4 < '\0') {
          bVar5 = *(byte *)((longlong)local_60 + -2 + (longlong)local_98);
          if ((char)bVar5 < -0x40) {
            bVar6 = *(byte *)((longlong)local_60 + -3 + (longlong)local_98);
            if ((char)bVar6 < -0x40) {
              uVar23 = bVar6 & 0x3f |
                       (*(byte *)((longlong)(local_60 + -1) + (longlong)local_98) & 7) << 6;
            }
            else {
              uVar23 = bVar6 & 0xf;
            }
            uVar23 = bVar5 & 0x3f | uVar23 << 6;
          }
          else {
            uVar23 = bVar5 & 0x1f;
          }
          uVar23 = (uint)(bVar4 & 0x3f) | uVar23 << 6;
        }
        else {
          uVar23 = (uint)bVar4;
        }
        piVar25 = local_98;
        if ((bStack_8f & 1) != 0) goto LAB_14034f277;
        uVar16 = 0xffffffffffffffff;
        if ((0x7f < uVar23) && (uVar16 = 0xfffffffffffffffe, 0x7ff < uVar23)) {
          uVar16 = (ulonglong)(uVar23 < 0x10000) | 0xfffffffffffffffc;
        }
        bStack_8f = 1;
        local_98 = (int *)((longlong)local_98 + uVar16);
      } while (local_98 != (int *)0x0);
    }
    piVar25 = (int *)0x0;
LAB_14034f277:
    piVar21 = (int *)((longlong)piVar25 + 9);
    piVar24 = piVar21;
    do {
      local_60 = piVar7;
      local_58 = piVar8;
      if (piVar24 != (int *)0x0) {
        if (piVar24 < piVar8) {
          if (*(char *)((longlong)piVar7 + (longlong)piVar24) < -0x40) {
LAB_14034f62c:
            ppuVar28 = (undefined **)&DAT_140558db8;
            local_98 = piVar24;
            goto LAB_14034f63e;
          }
        }
        else if (piVar24 != piVar8) goto LAB_14034f62c;
      }
      if (piVar8 == piVar24) {
        local_98 = piVar8;
        goto LAB_14034f2b8;
      }
      if (9 < (byte)(*(char *)((longlong)piVar7 + (longlong)piVar24) - 0x30U)) goto LAB_14034f2b5;
      piVar24 = (int *)((longlong)piVar24 + 1);
    } while( true );
  }
  goto LAB_14034f32c;
  while (pcVar2 = (char *)(local_50 + (longlong)piVar21),
        pcVar3 = (char *)((longlong)local_60 + (longlong)piVar25 + (longlong)piVar21),
        piVar21 = (int *)((longlong)piVar21 + 1), *pcVar2 == *pcVar3) {
LAB_14034f238:
    if (unaff_R15 == piVar21) goto LAB_14034f277;
  }
  lVar1 = -CONCAT53(uStack_8d,CONCAT12(cStack_8e,CONCAT11(bStack_8f,local_90)));
LAB_14034f24f:
  piVar25 = (int *)((longlong)piVar27 + lVar1);
LAB_14034f257:
  piVar21 = (int *)((longlong)piVar25 - (longlong)local_48);
  piVar27 = piVar25;
  if (local_58 <= (int *)((longlong)piVar25 - (longlong)local_48)) goto LAB_14034f32c;
  goto LAB_14034f1f2;
LAB_14034f078:
  do {
    unaff_R15 = local_98;
    if (local_68 == piVar24) goto LAB_14034f277;
    if (piVar21 == piVar24) {
      ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140557e08;
LAB_14034f65a:
      FUN_14046c139(piVar21,local_48,ppuVar28);
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    pcVar2 = (char *)(local_50 + (longlong)piVar24);
    pcVar3 = (char *)((longlong)local_60 + (longlong)piVar25 + (longlong)piVar24);
    piVar24 = (int *)((longlong)piVar24 + 1);
  } while (*pcVar2 == *pcVar3);
  piVar25 = (int *)((longlong)local_78 - (longlong)piVar26);
  local_68 = piVar26;
LAB_14034f0a3:
LAB_14034f0a8:
  piVar24 = (int *)((longlong)piVar25 - (longlong)local_48);
  local_78 = piVar25;
  unaff_R15 = local_98;
  if (local_58 <= (int *)((longlong)piVar25 - (longlong)local_48)) goto LAB_14034f32c;
  goto LAB_14034f01b;
LAB_14034f3a0:
  if (piVar8 <= piVar26) {
LAB_14034f3a5:
    if (((local_98 < piVar21) || (piVar8 < local_98)) ||
       ((piVar21 != piVar8 &&
        (((piVar21 != (int *)0x0 && (*(char *)((longlong)piVar7 + (longlong)piVar21) < -0x40)) ||
         ((piVar8 != local_98 && (*(char *)((longlong)piVar7 + (longlong)local_98) < -0x40)))))))) {
      ppuVar28 = (undefined **)&DAT_140558e00;
      goto LAB_14034f670;
    }
    uVar16 = (longlong)local_98 - (longlong)piVar21;
    if (uVar16 != 0) {
      if (uVar16 == 1) {
        cVar15 = *(char *)((longlong)piVar7 + (longlong)piVar21);
        bVar12 = false;
        if ((cVar15 == '+') || (cVar15 == '-')) goto LAB_14034f32f;
      }
      else {
        cVar15 = *(char *)((longlong)piVar7 + (longlong)piVar21);
      }
      uVar20 = (ulonglong)(cVar15 == '+');
      if (0x10 < uVar16 - uVar20) {
        piVar27 = (int *)0x0;
        piVar21 = piVar25;
        do {
          if ((int *)((longlong)local_98 + -uVar20 + -9) == piVar21) goto LAB_14034f4be;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = piVar27;
          uVar16 = SUB168(auVar9 * ZEXT816(10),0);
          if (SUB168(auVar9 * ZEXT816(10),8) != 0) goto LAB_14034f32c;
          uVar23 = *(byte *)((longlong)piVar7 + uVar20 + 9 + (longlong)piVar21) - 0x30;
          piVar27 = (int *)(uVar16 + uVar23);
          bVar12 = false;
        } while ((uVar23 < 10) &&
                (piVar21 = (int *)((longlong)piVar21 + 1), !CARRY8(uVar16,(ulonglong)uVar23)));
        goto LAB_14034f32f;
      }
      if (uVar16 == uVar20) {
        piVar27 = (int *)0x0;
      }
      else {
        piVar27 = (int *)0x0;
        piVar21 = piVar25;
        do {
          uVar23 = *(byte *)((longlong)piVar7 + uVar20 + 9 + (longlong)piVar21) - 0x30;
          if (9 < uVar23) goto LAB_14034f32c;
          piVar27 = (int *)((ulonglong)uVar23 + (longlong)piVar27 * 10);
          piVar21 = (int *)((longlong)piVar21 + 1);
        } while ((int *)((longlong)local_98 + -uVar20 + -9) != piVar21);
      }
LAB_14034f4be:
      if (((piVar26 < piVar24) || (piVar8 < piVar26)) ||
         ((piVar24 != piVar8 &&
          ((piVar24 != (int *)0x0 && (*(char *)((longlong)piVar7 + (longlong)piVar24) < -0x40))))))
      {
        ppuVar28 = (undefined **)&DAT_140558e18;
        piVar21 = piVar24;
        local_98 = piVar26;
        goto LAB_14034f670;
      }
      uVar16 = (longlong)piVar26 - (longlong)piVar24;
      if (uVar16 != 0) {
        if (uVar16 == 1) {
          cVar15 = *(char *)((longlong)piVar7 + (longlong)piVar24);
          bVar12 = false;
          if ((cVar15 == '+') || (cVar15 == '-')) goto LAB_14034f32f;
        }
        else {
          cVar15 = *(char *)((longlong)piVar7 + (longlong)piVar24);
        }
        uVar20 = (ulonglong)(cVar15 == '+');
        if (uVar16 - uVar20 < 0x11) {
          if (uVar16 == uVar20) {
            unaff_R15 = (int *)0x0;
          }
          else {
            unaff_R15 = (int *)0x0;
            do {
              uVar23 = *(byte *)((longlong)piVar7 + uVar20 + 8 + (longlong)local_98) - 0x30;
              if (9 < uVar23) goto LAB_14034f32c;
              unaff_R15 = (int *)((ulonglong)uVar23 + (longlong)unaff_R15 * 10);
              local_98 = (int *)((longlong)local_98 + 1);
            } while ((int *)((longlong)piVar26 + -uVar20 + -8) != local_98);
          }
LAB_14034f5c4:
          bVar12 = true;
          if (piVar25 <= piVar8) {
            if ((piVar25 != (int *)0x0 && piVar25 < piVar8) &&
               (*(char *)((longlong)piVar7 + (longlong)piVar25) < -0x40)) {
              FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,&DAT_140558e30);
                    /* WARNING: Does not return */
              pcVar11 = (code *)invalidInstructionException();
              (*pcVar11)();
            }
            *(int **)(param_1 + 4) = piVar25;
          }
        }
        else {
          unaff_R15 = (int *)0x0;
          do {
            if ((int *)((longlong)piVar26 + -uVar20 + -8) == local_98) goto LAB_14034f5c4;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = unaff_R15;
            uVar16 = SUB168(auVar10 * ZEXT816(10),0);
            if (SUB168(auVar10 * ZEXT816(10),8) != 0) goto LAB_14034f32c;
            uVar23 = *(byte *)((longlong)piVar7 + uVar20 + 8 + (longlong)local_98) - 0x30;
            unaff_R15 = (int *)(uVar16 + uVar23);
            bVar12 = false;
          } while ((uVar23 < 10) &&
                  (local_98 = (int *)((longlong)local_98 + 1), !CARRY8(uVar16,(ulonglong)uVar23)));
        }
        goto LAB_14034f32f;
      }
    }
  }
  goto LAB_14034f32c;
LAB_14034f2b5:
  local_98 = piVar24;
LAB_14034f2b8:
  if (piVar24 != (int *)0x0) {
    if (local_98 < piVar8) {
      if (-0x41 < *(char *)((longlong)piVar7 + (longlong)local_98)) goto LAB_14034f2cd;
    }
    else if (piVar8 == local_98) goto LAB_14034f32c;
    ppuVar28 = (undefined **)&DAT_140558dd0;
LAB_14034f63e:
    piVar21 = local_98;
    local_98 = piVar8;
LAB_14034f670:
    FUN_14046c1c0(local_60,local_58,piVar21,local_98,ppuVar28);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
LAB_14034f2cd:
  if ((7 < (ulonglong)((longlong)piVar8 - (longlong)local_98)) &&
     (*(longlong *)((longlong)piVar7 + (longlong)local_98) == 0x206e6d756c6f6320)) {
    piVar24 = local_98 + 2;
    piVar26 = piVar24;
    do {
      if (piVar26 != (int *)0x0) {
        if (piVar26 < piVar8) {
          if (*(char *)((longlong)piVar7 + (longlong)piVar26) < -0x40) {
LAB_14034f677:
            ppuVar28 = (undefined **)&DAT_140558de8;
            local_98 = piVar26;
            goto LAB_14034f63e;
          }
        }
        else if (piVar26 != piVar8) goto LAB_14034f677;
      }
      if (piVar8 == piVar26) {
        piVar26 = piVar8;
        goto LAB_14034f3a5;
      }
      if (9 < (byte)(*(char *)((longlong)piVar7 + (longlong)piVar26) - 0x30U)) goto LAB_14034f3a0;
      piVar26 = (int *)((longlong)piVar26 + 1);
    } while( true );
  }
LAB_14034f32c:
  bVar12 = false;
LAB_14034f32f:
  local_98 = *(int **)(param_1 + 4);
  local_a8 = *param_1;
  iStack_a4 = param_1[1];
  iStack_a0 = param_1[2];
  iStack_9c = param_1[3];
  uVar18 = FUN_14034f6f0();
  puVar19 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar19 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (!bVar12) {
    piVar27 = (int *)0x0;
    unaff_R15 = (int *)0x0;
  }
  *puVar19 = 0;
  puVar19[1] = uVar18;
  puVar19[2] = param_1;
  puVar19[3] = piVar27;
  puVar19[4] = unaff_R15;
  return;
}


