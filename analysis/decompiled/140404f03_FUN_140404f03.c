// FUN_140404f03 @ 140404f03 size=3003

/* WARNING: Type propagation algorithm not settling */

void FUN_140404f03(undefined8 *param_1,ulonglong *param_2,byte *******param_3,byte *******param_4,
                  char param_5,uint param_6)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte *******pppppppbVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  byte *******unaff_RBP;
  undefined4 uVar18;
  int unaff_ESI;
  char *pcVar19;
  int iVar20;
  ushort uVar21;
  ulonglong *puVar22;
  uint uVar23;
  byte *******pppppppbVar24;
  undefined2 uVar25;
  undefined4 uVar26;
  undefined2 uVar27;
  ulonglong uVar28;
  bool bVar29;
  undefined **ppuVar30;
  byte local_130;
  undefined1 local_121;
  ulonglong local_120;
  ulonglong *local_118;
  char *local_110;
  byte *******local_108;
  byte *******local_100;
  byte *******local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8;
  undefined7 uStack_e7;
  byte *******local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  byte *******local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8;
  undefined7 uStack_b7;
  byte *******local_b0;
  undefined8 local_a8;
  byte ******local_78;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  char local_68 [24];
  byte *******local_50;
  undefined8 local_48;
  
  uVar28 = param_2[2];
  local_d0 = param_1;
  if (*param_2 == uVar28) {
    FUN_14046c962(param_2,uVar28,1,1,1);
  }
  *(undefined1 *)(param_2[1] + uVar28) = 0x2f;
  uVar9 = uVar28 + 1;
  param_2[2] = uVar9;
  if (*param_2 == uVar9) {
    FUN_14046c962(param_2,uVar9,1,1,1);
  }
  *(undefined1 *)(param_2[1] + 1 + uVar28) = 0x2f;
  uVar28 = uVar28 + 2;
  param_2[2] = uVar28;
  uStack_f0 = SUB84(param_4,0);
  uStack_ec = (undefined4)((ulonglong)param_4 >> 0x20);
  local_100 = (byte *******)0x0;
  iVar20 = 0;
  local_f8 = param_3;
  do {
    uVar7 = FUN_1404003d9();
    pppppppbVar11 = local_100;
    iVar5 = (int)uVar7;
    if (iVar5 < 0x3f) {
      if (((iVar5 == -1) || (iVar5 == 0x23)) || (iVar5 == 0x2f)) break;
    }
    else if (iVar5 == 0x40) {
      if (local_100 == (byte *******)0x0) {
        uVar9 = param_2[6];
        if (uVar9 != 0) {
          uVar8 = param_2[7];
          uVar7 = 2;
          goto LAB_140404fe5;
        }
      }
      else {
        uVar9 = param_2[6];
        if (uVar9 != 0) {
          uVar8 = param_2[7];
          uVar7 = 10;
LAB_140404fe5:
          (**(code **)(uVar8 + 0x28))(uVar9,uVar7);
        }
      }
      local_100 = local_f8;
      unaff_RBP = (byte *******)CONCAT44(uStack_ec,uStack_f0);
      unaff_ESI = iVar20;
    }
    else if (iVar5 == 0x5c) {
      if (param_5 != '\x02') break;
    }
    else if (iVar5 == 0x3f) break;
    iVar20 = iVar20 + 1;
  } while( true );
  if (local_100 == (byte *******)0x0) {
    if (param_2[2] >> 0x20 == 0) {
      puVar22 = (ulonglong *)(param_2[2] & 0xffffffff);
      unaff_RBP = param_4;
      pppppppbVar11 = param_3;
      goto LAB_14040540c;
    }
LAB_14040536e:
    puVar22 = (ulonglong *)&DAT_00000009;
  }
  else {
    if (unaff_ESI != 0) {
      if (0 < unaff_ESI) {
        local_118 = (ulonglong *)CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        local_110 = (char *)CONCAT44(local_110._4_4_,(int)local_118);
        uVar9 = 0;
        local_130 = 0;
        local_120 = uVar28;
        local_e0 = unaff_RBP;
LAB_140405060:
        local_d8 = uVar9;
        iVar20 = unaff_ESI;
        do {
          if (param_3 == param_4) {
LAB_14040597c:
            FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140571678);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          pppppppbVar11 = param_3;
          while( true ) {
            bVar1 = *(byte *)pppppppbVar11;
            uVar12 = (uint)bVar1;
            if ((char)bVar1 < '\0') {
              uVar6 = bVar1 & 0x1f;
              uVar12 = *(byte *)((longlong)pppppppbVar11 + 1) & 0x3f;
              if (bVar1 < 0xe0) {
                param_3 = (byte *******)((longlong)pppppppbVar11 + 2);
                uVar12 = uVar6 << 6 | uVar12;
              }
              else {
                uVar12 = *(byte *)((longlong)pppppppbVar11 + 2) & 0x3f | uVar12 << 6;
                if (bVar1 < 0xf0) {
                  param_3 = (byte *******)((longlong)pppppppbVar11 + 3);
                  uVar12 = uVar12 | uVar6 << 0xc;
                }
                else {
                  param_3 = (byte *******)((longlong)pppppppbVar11 + 4);
                  uVar12 = *(byte *)((longlong)pppppppbVar11 + 3) & 0x3f | uVar12 << 6 |
                           (bVar1 & 7) << 0x12;
                }
              }
            }
            else {
              param_3 = (byte *******)((longlong)pppppppbVar11 + 1);
            }
            if ((0xd < uVar12) || ((0x2600U >> (uVar12 & 0x1f) & 1) == 0)) break;
            pppppppbVar11 = param_3;
            if (param_3 == param_4) goto LAB_14040597c;
          }
          pcVar19 = (char *)0x1;
          if ((0x7f < uVar12) && (pcVar19 = (char *)0x2, 0x7ff < uVar12)) {
            pcVar19 = (char *)(4 - (ulonglong)(uVar12 < 0x10000));
          }
          pcVar13 = (char *)((longlong)param_4 - (longlong)pppppppbVar11);
          if (pcVar19 < pcVar13) {
            if ((char)*(byte *)((longlong)pppppppbVar11 + (longlong)pcVar19) < -0x40) {
LAB_140405a24:
              ppuVar30 = &PTR_s____cargo_registry_src_index_crat_1405714f8;
              goto LAB_140405a39;
            }
          }
          else if (pcVar19 != pcVar13) goto LAB_140405a24;
          unaff_ESI = iVar20 + -1;
          if (((byte)local_110 & uVar12 == 0x3a) != 0) goto LAB_1404051de;
          if (param_2[6] != 0) {
            FUN_140400015(param_2[6],*(undefined8 *)(param_2[7] + 0x28),uVar12,param_3,param_4);
          }
          local_130 = local_130 | (byte)uVar9 ^ 1;
          uStack_c0 = SUB84(pcVar19,0);
          uStack_bc = (undefined4)((ulonglong)pcVar19 >> 0x20);
          local_b8 = 0x90;
          uStack_b7 = 0x1405716;
          local_c8 = pppppppbVar11;
          FUN_1402adc9f(&local_c8,param_2);
          bVar29 = iVar20 < 2;
          iVar20 = unaff_ESI;
          if (bVar29) {
            uVar28 = param_2[2];
            if ((local_d8 & 1) != 0) goto LAB_1404053cc;
            if (uVar28 >> 0x20 != 0) goto LAB_140405320;
            local_118 = (ulonglong *)(uVar28 & 0xffffffff);
            goto LAB_1404053cc;
          }
        } while( true );
      }
      uVar9 = param_2[2];
joined_r0x00014040535d:
      if (uVar9 >> 0x20 == 0) {
        puVar22 = (ulonglong *)(uVar9 & 0xffffffff);
        goto LAB_14040540c;
      }
      goto LAB_14040536e;
    }
    local_c8 = local_100;
    uStack_c0 = SUB84(unaff_RBP,0);
    uStack_bc = (undefined4)((ulonglong)unaff_RBP >> 0x20);
    uVar12 = FUN_1404003d9();
    if (((0x3f < uVar12) || ((0x8000800800000000U >> ((ulonglong)uVar12 & 0x3f) & 1) == 0)) &&
       ((uVar12 == 0xffffffff || (param_5 == '\x02' || uVar12 != 0x5c)))) {
      uVar9 = param_2[2];
      goto joined_r0x00014040535d;
    }
    puVar22 = (ulonglong *)0x0;
  }
  pppppppbVar24 = (byte *******)&local_108;
  unaff_RBP = (byte *******)0x0;
  goto LAB_14040541c;
LAB_1404051de:
  uVar28 = param_2[2];
  if (uVar28 >> 0x20 != 0) {
LAB_140405320:
    puVar22 = (ulonglong *)&DAT_00000009;
    unaff_RBP = (byte *******)0x0;
    pppppppbVar24 = (byte *******)&local_108;
    uVar28 = local_120;
    goto LAB_14040541c;
  }
  local_118 = (ulonglong *)(uVar28 & 0xffffffff);
  if (iVar20 == 1) {
    if (local_130 == 0 && (local_d8 & 1) == 0) goto LAB_1404053e4;
    goto LAB_1404053cc;
  }
  puVar22 = local_118;
  if (*param_2 == uVar28) {
    puVar22 = param_2;
    FUN_14046c962(param_2,uVar28,1,1,1);
  }
  *(undefined1 *)(param_2[1] + uVar28) = 0x3a;
  uVar28 = uVar28 + 1;
  param_2[2] = uVar28;
  uVar9 = CONCAT71((int7)((ulonglong)puVar22 >> 8),1);
  local_110 = (char *)((ulonglong)local_110 & 0xffffffff00000000);
  if (iVar20 < 2) goto LAB_1404053cc;
  goto LAB_140405060;
code_r0x000140405662:
  uVar7 = CONCAT44(uStack_bc,uStack_c0);
  uVar12 = (iVar20 - 0x30U) + uVar12 * 10;
  bVar29 = true;
  pppppppbVar24 = local_c8;
  if (0xffff < uVar12) goto code_r0x000140405686;
  goto LAB_14040563d;
code_r0x000140405686:
  uVar15 = 2;
  goto LAB_140405537;
LAB_1404053cc:
  if (*param_2 == uVar28) {
    FUN_14046c962(param_2,uVar28,1,1,1);
  }
  *(undefined1 *)(param_2[1] + uVar28) = 0x40;
  param_2[2] = uVar28 + 1;
LAB_1404053e4:
  unaff_RBP = local_e0;
  pppppppbVar11 = local_100;
  puVar22 = local_118;
  uVar28 = local_120;
LAB_14040540c:
  pppppppbVar24 = &local_78;
  local_108 = pppppppbVar11;
LAB_14040541c:
  *pppppppbVar24 = (byte ******)unaff_RBP;
  if (local_108 == (byte *******)0x0) {
    uVar15 = SUB81(puVar22,0);
    goto LAB_14040556d;
  }
  uVar9 = param_2[2];
  bVar29 = uVar9 >> 0x20 == 0;
  uVar18 = 0;
  if (bVar29) {
    uVar18 = (int)uVar9;
  }
  uVar15 = 9;
  if (!bVar29) goto LAB_14040556d;
  local_118 = puVar22;
  FUN_140407050(&local_c8,local_108,local_78,CONCAT71((int7)((ulonglong)pppppppbVar24 >> 8),param_5)
               );
  uVar15 = (undefined1)uStack_c0;
  if (local_c8 == (byte *******)0xfffffffffffffffe) goto LAB_14040556d;
  uStack_e7 = uStack_b7;
  uStack_ec = uStack_bc;
  local_e8 = local_b8;
  local_f8 = local_c8;
  uStack_f0 = uStack_c0;
  uStack_c0 = 0x40402756;
  uStack_bc = 1;
  local_c8 = (byte *******)&local_f8;
  cVar3 = FUN_1400131a0(param_2,&PTR_DAT_140571d78,&DAT_140574e6c);
  pppppppbVar11 = local_f8;
  if (cVar3 != '\0') {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_121,&DAT_1405713c0,
                  &PTR_s____cargo_registry_src_index_crat_1405716d0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_110 = (char *)param_2[2];
  bVar29 = (ulonglong)local_110 >> 0x20 == 0;
  lVar10 = 0;
  if (bVar29) {
    lVar10 = (longlong)local_110 << 0x20;
  }
  uVar15 = 9;
  local_120 = uVar28;
  if (bVar29) {
    uStack_c0 = (undefined4)local_a8;
    uVar16 = uStack_c0;
    uStack_bc = (undefined4)((ulonglong)local_a8 >> 0x20);
    uVar26 = uStack_bc;
    if ((-0x7fffffffffffffff < (longlong)local_f8) && (CONCAT71(uStack_e7,local_e8) == 0)) {
      local_c8 = local_b0;
      cVar3 = FUN_140404015(&DAT_140572bc5,1);
      uVar15 = 0;
      if ((param_5 != '\x02') || (cVar3 != '\0')) goto LAB_140405537;
    }
    local_c8 = local_b0;
    uStack_c0 = uVar16;
    uStack_bc = uVar26;
    iVar20 = FUN_1404003d9();
    uVar12 = 0;
    if (iVar20 == 0x3a) {
      uVar7 = CONCAT44(uStack_bc,uStack_c0);
      uVar28 = param_2[8];
      bVar29 = false;
      pppppppbVar24 = local_c8;
LAB_14040563d:
      uStack_c0 = (undefined4)uVar7;
      uVar16 = uStack_c0;
      uStack_bc = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar26 = uStack_bc;
      local_c8 = pppppppbVar24;
      iVar20 = FUN_1404003d9(&local_c8);
      pcVar13 = local_110;
      if (iVar20 != -1) {
        if (iVar20 - 0x30U < 10) goto code_r0x000140405662;
        if ((char)uVar28 == '\0') {
          uVar15 = 2;
          if ((iVar20 - 0x23U < 0x3a) &&
             ((0x200000010001001U >> ((ulonglong)(iVar20 - 0x23U) & 0x3f) & 1) != 0))
          goto LAB_1404056be;
          goto LAB_140405537;
        }
      }
LAB_1404056be:
      local_a8 = uVar7;
      local_b0 = pppppppbVar24;
      if (!bVar29) {
        if ((char)uVar28 != '\x01') goto LAB_14040576e;
        local_c8 = pppppppbVar24;
        uStack_c0 = uVar16;
        uStack_bc = uVar26;
        iVar20 = FUN_1404003d9();
        uVar15 = 2;
        if (iVar20 == -1) goto LAB_14040576e;
        goto LAB_140405537;
      }
      pcVar19 = (char *)(ulonglong)param_6;
      pppppppbVar11 = (byte *******)param_2[1];
      if (param_6 != 0) {
        if (pcVar19 < local_110) {
          if ((char)*(byte *)((longlong)pppppppbVar11 + (longlong)pcVar19) < -0x40) {
LAB_1404056ef:
            ppuVar30 = &PTR_s____cargo_registry_src_index_crat_140571378;
LAB_140405a39:
            FUN_14046c1c0(pppppppbVar11,pcVar13,0,pcVar19,ppuVar30);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
        }
        else if (local_110 != pcVar19) goto LAB_1404056ef;
      }
      sVar4 = FUN_1404078bb(pppppppbVar11);
      if ((sVar4 != 1) || ((short)pcVar19 != (short)uVar12)) {
        if ((char *)*param_2 == pcVar13) {
          FUN_14046c962(param_2,pcVar13,1,1,1);
          pppppppbVar11 = (byte *******)param_2[1];
        }
        *(byte *)((longlong)pppppppbVar11 + (longlong)pcVar13) = 0x3a;
        pcVar13 = pcVar13 + 1;
        param_2[2] = (ulonglong)pcVar13;
        local_c8 = (byte *******)((ulonglong)local_c8 & 0xffffff0000000000);
        uVar28 = 4;
        uVar6 = uVar12;
        do {
          uVar8 = uVar28;
          if (4 < uVar8) {
            FUN_14046c139(0xffffffffffffffff,5,&PTR_s____cargo_registry_src_index_crat_140571b78);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar23 = (uVar6 & 0xffff) / 10;
          local_68[uVar8 - 0x60] = (char)uVar6 + (char)uVar23 * -10 | 0x30;
          uVar21 = (ushort)uVar6;
          uVar28 = uVar8 - 1;
          uVar6 = uVar23;
        } while (9 < uVar21);
        uVar28 = 6 - (uVar8 + 1);
        pcVar19 = local_68 + (uVar8 - 0x60);
        if (*param_2 - (longlong)pcVar13 < uVar28) {
          local_110 = local_68 + (uVar8 - 0x60);
          FUN_14046c962(param_2,pcVar13,uVar28,1,1);
          pcVar13 = (char *)param_2[2];
          pcVar19 = local_110;
        }
        FUN_140469a10(pcVar13 + param_2[1],pcVar19,uVar28);
        param_2[2] = param_2[2] + uVar28;
        uVar25 = 1;
        goto LAB_140405773;
      }
    }
LAB_14040576e:
    uVar25 = 0;
    uVar7 = local_a8;
    pppppppbVar24 = local_b0;
LAB_140405773:
    local_b8 = local_e8;
    uStack_b7 = uStack_e7;
    local_c8 = local_f8;
    uStack_c0 = uStack_f0;
    uStack_bc = uStack_ec;
    FUN_14040283c(local_68);
    uVar27 = (undefined2)uVar12;
    uVar16 = (undefined4)((ulonglong)lVar10 >> 0x20);
    local_70 = uVar25;
    local_6e = uVar27;
    local_6c = uVar16;
    local_50 = pppppppbVar24;
    local_48 = uVar7;
    if ((local_120 == uVar9) || (local_68[0] != '\0')) {
      bVar29 = param_2[2] >> 0x20 == 0;
      uVar26 = 0;
      if (bVar29) {
        uVar26 = (int)param_2[2];
      }
      uVar15 = 9;
      if (bVar29) {
        local_c8 = (byte *******)CONCAT71(local_c8._1_7_,1);
        uVar17 = CONCAT71((uint7)((ulonglong)lVar10 >> 0x28),param_5);
        uVar14 = uVar17;
        uVar7 = FUN_140400620(param_2,uVar17,&local_c8,pppppppbVar24,uVar7);
        pppppppbVar11 = (byte *******)&local_c8;
        for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
          *pppppppbVar11 = (byte ******)*param_2;
          param_2 = param_2 + 1;
          pppppppbVar11 = pppppppbVar11 + 1;
        }
        FUN_140405abe(local_d0,&local_c8,uVar17,param_6,(ulonglong)local_118 & 0xffffffff,uVar18,
                      uVar16,local_68,uVar25,uVar27,uVar26,uVar7,uVar14);
        return;
      }
    }
    else {
      uVar15 = 0;
    }
  }
  else {
LAB_140405537:
    if ((-0x7fffffffffffffff < (longlong)pppppppbVar11) &&
       (pppppppbVar11 != (byte *******)0xffffffffffffffff)) {
      FUN_1400011d8(pppppppbVar11,CONCAT44(uStack_ec,uStack_f0),1,1);
    }
  }
LAB_14040556d:
  *(undefined1 *)(local_d0 + 1) = uVar15;
  *local_d0 = 0xffffffffffffffff;
  FUN_1400011d8(*param_2,param_2[1],1,1);
  return;
}


