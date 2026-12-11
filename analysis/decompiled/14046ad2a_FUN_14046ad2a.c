// FUN_14046ad2a @ 14046ad2a size=2022

ulonglong FUN_14046ad2a(longlong *param_1,longlong param_2,int *param_3,int *param_4,uint param_5,
                       longlong param_6,ulonglong param_7,int param_8,uint param_9,int param_10,
                       uint param_11,int param_12,uint param_13,int param_14)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  bool bVar5;
  code *pcVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined *puVar19;
  byte bVar20;
  uint uVar21;
  longlong lVar22;
  int *piVar23;
  undefined **ppuVar24;
  int iVar25;
  longlong lVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined8 unaff_R13;
  ulonglong uVar29;
  ulonglong uVar30;
  longlong lVar31;
  int *local_d8;
  undefined8 local_d0;
  longlong local_c8;
  ulonglong local_c0;
  uint local_b8;
  int local_b4;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  
  if ((char)param_1[0x1d] == '\x01') {
    uVar13 = (ulonglong)(int)(param_5 - 1 & param_9);
    if (param_7 <= uVar13) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afae8;
      goto LAB_14046b4bd;
    }
    uVar12 = (ulonglong)(int)(param_9 & param_5 - 2);
    if (param_7 <= uVar12) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afb00;
      uVar13 = uVar12;
      goto LAB_14046b4bd;
    }
    bVar7 = *(byte *)(param_2 + 0x100 + (ulonglong)*(byte *)(param_6 + uVar12)) |
            *(byte *)(param_2 + (ulonglong)*(byte *)(param_6 + uVar13));
    uVar13 = (ulonglong)bVar7;
    if (0x3f < bVar7) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afb18;
LAB_14046b47f:
      param_7 = 0x40;
      goto LAB_14046b4bd;
    }
    uVar16 = (uint)CONCAT71((int7)((ulonglong)unaff_R13 >> 8),
                            *(undefined1 *)((longlong)param_1 + uVar13 + 0x28));
  }
  else {
    uVar16 = 0;
  }
  *param_3 = *param_3 + param_12;
  bVar7 = *(byte *)((longlong)param_1 + 0xea);
  uVar21 = 0;
  if ((int)*param_1 == 2) {
    uVar12 = 0;
  }
  else {
    uVar12 = param_1[2];
  }
  bVar20 = *(byte *)((longlong)param_1 + 0xe9);
  lVar26 = 1;
  if (*param_1 != 2) {
    lVar26 = param_1[1];
  }
  bVar2 = *(byte *)((longlong)param_1 + 0xeb);
  uVar29 = param_1[4];
  lVar31 = param_1[3];
  bVar5 = true;
  uVar17 = (~param_11 + param_10) - param_14;
  while( true ) {
    if (bVar5) {
      uVar18 = uVar16;
    }
    else {
      bVar8 = (byte)uVar21;
      if ((byte)uVar21 < bVar20) {
        bVar8 = bVar20;
      }
      do {
        uVar18 = uVar21;
        if (bVar8 == (byte)uVar18) {
          FUN_14000c85c(&local_88,param_1,uVar16);
          cVar9 = FUN_140007b64(local_88,local_80,param_13);
          uVar16 = -(uint)(cVar9 == '\0') - 0xb;
          goto LAB_14046af58;
        }
        uVar21 = uVar18 + 1;
      } while ((char)((char)uVar16 + '\x01') == (char)uVar21);
    }
    bVar5 = false;
    FUN_14000c85c(&local_a8,param_1,uVar18);
    bVar8 = FUN_140007b64(CONCAT44(uStack_a4,local_a8),CONCAT44(uStack_9c,uStack_a0),param_13);
    uVar13 = (ulonglong)(uVar18 & 0xff);
    if (0x3f < (byte)uVar18) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404b0000;
      goto LAB_14046b47f;
    }
    bVar3 = *(byte *)((longlong)param_1 + uVar13 + 0xa8);
    if (bVar3 < bVar2) {
      uVar14 = (ulonglong)bVar3 * 0x85 + (ulonglong)bVar7 * 0x29;
      uVar15 = uVar14 + 0x85;
      if (uVar29 < uVar15) {
        ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404b0018;
        goto LAB_14046b3c7;
      }
      piVar23 = (int *)(lVar31 + uVar14 * 4);
      iVar25 = *piVar23;
    }
    else {
      iVar25 = 0x79;
      piVar23 = (int *)0x0;
    }
    iVar25 = (1 << (bVar8 & 0x1f) & 0xfffffffeU) * iVar25;
    if ((int)uVar17 < iVar25) break;
    uVar17 = uVar17 - iVar25;
  }
  local_b8 = ~(uint)(-1L << (bVar8 & 0x3f)) & uVar17;
  iVar25 = (int)uVar17 >> (bVar8 & 0x1f);
  local_d0 = 0x85;
  lVar31 = CONCAT44(uStack_a4,local_a8);
  local_d8 = piVar23;
  local_c8 = lVar26;
  local_c0 = uVar12;
  local_b4 = iVar25;
  if (lVar31 == 0) {
    uVar13 = (ulonglong)(int)param_13;
    if (0x18 < param_13) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afdf0;
      param_7 = 0x19;
      goto LAB_14046b4bd;
    }
    uVar14 = (longlong)(int)(local_b8 * param_13) +
             (ulonglong)*(uint *)(&DAT_1404af7e8 + uVar13 * 4);
    uVar15 = uVar14 + uVar13;
    if ((CARRY8(uVar14,uVar13)) || (0x1dfa0 < uVar15)) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afe08;
      uVar29 = 0x1dfa0;
      goto LAB_14046b3c7;
    }
    puVar19 = &DAT_14048f67f + uVar14;
    uVar14 = uVar15;
  }
  else {
    uVar29 = CONCAT44(uStack_9c,uStack_a0);
    if (uVar29 < 0x29) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afda8;
      uVar13 = 0x28;
      param_7 = uVar29;
      goto LAB_14046b4bd;
    }
    uVar28 = (ulonglong)(int)param_13;
    uVar13 = uVar28 + 8;
    if (uVar29 <= uVar13) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afdc0;
      param_7 = uVar29;
      goto LAB_14046b4bd;
    }
    uVar14 = (longlong)(int)(local_b8 * param_13) +
             (ulonglong)*(uint *)(lVar31 + 0x20 + uVar28 * 4) + (ulonglong)*(uint *)(lVar31 + 0xa0);
    uVar29 = CONCAT44(uStack_8c,uStack_90);
    uVar15 = uVar14 + uVar28;
    if ((CARRY8(uVar14,uVar28)) || (uVar29 < uVar15)) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afdd8;
      goto LAB_14046b3c7;
    }
    puVar19 = (undefined *)(uVar14 + CONCAT44(uStack_94,local_98));
    uVar14 = uVar15;
  }
  uVar15 = (ulonglong)(int)param_13;
  if (piVar23 == (int *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = (int)(short)piVar23[4];
  }
  uVar28 = (ulonglong)(int)param_5;
  if (iVar25 == iVar10) {
    uVar16 = param_5 + param_13;
    uVar13 = (ulonglong)(int)uVar16;
    if ((CARRY4(param_5,param_13)) || (param_7 < uVar13)) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afb48;
      goto LAB_14046b41d;
    }
    if (uVar13 - uVar28 != uVar15) {
      FUN_14046c450(uVar13 - uVar28,uVar15,&PTR_s____cargo_registry_src_index_crat_1404afb60);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    FUN_140469a10(param_6 + uVar28,puVar19,uVar15);
  }
  else {
    uVar29 = param_7 - uVar28;
    if (param_7 < uVar28) {
      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afb30;
      uVar13 = param_7;
LAB_14046b41d:
      uVar14 = uVar28;
      uVar15 = uVar13;
      uVar29 = param_7;
      goto LAB_14046b3c7;
    }
    lVar31 = param_6 + uVar28;
    if (piVar23 != (int *)0x0) {
      uVar13 = (longlong)iVar25 * 3 + (ulonglong)(uint)piVar23[1];
      if (uVar13 < uVar12) {
        uVar30 = uVar13 + 1;
        if (uVar30 < uVar12) {
          uVar1 = uVar13 + 2;
          if (uVar1 < uVar12) {
            uVar12 = CONCAT71((int7)(uVar14 >> 8),*(undefined1 *)(lVar26 + uVar13));
            bVar7 = *(byte *)(lVar26 + uVar30);
            uVar4 = *(undefined1 *)(lVar26 + uVar1);
            lVar26 = FUN_14000786f(&local_d8);
            uVar30 = 0;
            uVar13 = uVar29;
            param_7 = uVar29;
            if (uVar12 != 0) {
              do {
                if (uVar29 == uVar30) {
                  ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404aff58;
                  goto LAB_14046b4bd;
                }
                *(undefined1 *)(lVar31 + uVar30) = *(undefined1 *)(lVar26 + uVar30);
                uVar30 = uVar30 + 1;
              } while (uVar12 != uVar30);
            }
            if (bVar7 < 10) {
              param_13 = param_13 - bVar7;
LAB_14046b221:
              if (0 < (int)param_13) {
                uVar14 = uVar29 - uVar30;
                if (uVar29 < uVar30) {
                  uVar14 = 0;
                }
                uVar12 = (ulonglong)param_13;
                uVar1 = 0;
                do {
                  uVar27 = uVar1;
                  if (uVar15 == uVar27) {
                    ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404aff28;
                    uVar13 = uVar15;
                    param_7 = uVar15;
                    goto LAB_14046b4bd;
                  }
                  if (uVar14 == uVar27) {
                    uVar13 = uVar30 + uVar27;
                    ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404aff40;
                    goto LAB_14046b4ba;
                  }
                  *(undefined *)(lVar31 + uVar30 + uVar27) = puVar19[uVar27];
                  uVar1 = uVar27 + 1;
                } while (uVar12 != uVar27 + 1);
                uVar30 = uVar30 + uVar27 + 1;
                uVar14 = uVar30 - uVar12;
                uVar15 = uVar29 - uVar14;
                if (uVar29 < uVar14) {
                  ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afec8;
                  uVar15 = uVar29;
LAB_14046b3c7:
                  FUN_14046c060(uVar14,uVar15,uVar29,ppuVar24);
                    /* WARNING: Does not return */
                  pcVar6 = (code *)invalidInstructionException();
                  (*pcVar6)();
                }
                lVar31 = lVar31 + uVar14;
                if (bVar7 == 0x14 || bVar7 < 0x14) {
                  if (bVar7 == 10) {
                    FUN_1400077e8(lVar31,uVar15);
                    uVar12 = uVar15;
                  }
                  else if (bVar7 == 0xb) {
                    uVar14 = 0;
                    do {
                      uVar12 = uVar15 - uVar14;
                      if (uVar15 < uVar14) {
                        ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afee0;
                        goto LAB_14046b3ea;
                      }
                      uVar16 = FUN_1400077e8(lVar31 + uVar14,uVar12);
                      uVar14 = uVar14 + uVar16;
                      uVar21 = param_13 - uVar16;
                      bVar5 = (int)uVar16 <= (int)param_13;
                      param_13 = uVar21;
                    } while (uVar21 != 0 && bVar5);
                  }
                }
                else if (bVar7 == 0x15) {
                  uVar11 = FUN_1400078fc(&local_d8,iVar25);
                  FUN_140007963(lVar31,uVar15,param_13,uVar11);
                  uVar12 = uVar15;
                }
                else if (bVar7 == 0x16) {
                  uVar11 = FUN_1400078fc(&local_d8,iVar25);
                  uVar14 = 0;
                  do {
                    uVar12 = uVar15 - uVar14;
                    if (uVar15 < uVar14) {
                      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afef8;
LAB_14046b3ea:
                      uVar29 = uVar15;
                      goto LAB_14046b3c7;
                    }
                    uVar16 = FUN_140007963(lVar31 + uVar14,uVar12,param_13,uVar11);
                    uVar14 = uVar14 + uVar16;
                    uVar21 = param_13 - uVar16;
                    bVar5 = (int)uVar16 <= (int)param_13;
                    param_13 = uVar21;
                  } while (uVar21 != 0 && bVar5);
                }
              }
            }
            else {
              if (8 < (byte)(bVar7 - 0xc)) goto LAB_14046b221;
              bVar20 = bVar7 - 0xb;
              uVar14 = (ulonglong)bVar20;
              if ((int)(uint)bVar20 <= (int)param_13) {
                if (param_13 < bVar20) {
                  ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404afeb0;
                  uVar29 = uVar15;
                  goto LAB_14046b3c7;
                }
                uVar15 = uVar15 - uVar14;
                puVar19 = puVar19 + uVar14;
                param_13 = param_13 - bVar20;
                goto LAB_14046b221;
              }
            }
            lVar31 = CONCAT71((int7)(uVar12 >> 8),uVar4);
            lVar26 = FUN_14000786f(&local_d8);
            if (lVar31 != 0) {
              if (uVar29 < uVar30) {
                uVar13 = uVar30;
              }
              lVar22 = 0;
              do {
                if ((uVar30 - uVar13) + lVar22 == 0) {
                  ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404aff10;
LAB_14046b4ba:
                  goto LAB_14046b4bd;
                }
                *(undefined1 *)(param_6 + uVar28 + uVar30 + lVar22) =
                     *(undefined1 *)(lVar26 + lVar22);
                lVar22 = lVar22 + 1;
              } while (lVar31 != lVar22);
              uVar30 = uVar30 + lVar22;
            }
            param_13 = (uint)uVar30;
            goto LAB_14046b382;
          }
          ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404b00d8;
          uVar13 = uVar1;
        }
        else {
          ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404b00c0;
          uVar13 = uVar30;
        }
      }
      else {
        ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404b00a8;
      }
      param_7 = uVar12;
LAB_14046b4bd:
      FUN_14046c139(uVar13,param_7,ppuVar24);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    param_13 = FUN_140007475(lVar31,uVar29,puVar19,uVar15,param_13,iVar25);
LAB_14046b382:
    if ((param_10 < 0x79) && (uVar16 = 0xfffffff5, param_13 == 0)) {
LAB_14046af58:
      uVar13 = 0x200000000;
      goto LAB_14046af62;
    }
    uVar16 = param_5 + param_13;
  }
  *param_4 = *param_4 - param_13;
  uVar13 = (ulonglong)(param_8 <= (int)uVar16) << 0x20;
LAB_14046af62:
  return uVar16 | uVar13;
}


