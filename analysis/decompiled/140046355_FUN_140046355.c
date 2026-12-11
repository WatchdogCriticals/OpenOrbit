// FUN_140046355 @ 140046355 size=7761

ulonglong FUN_140046355(ulonglong *****param_1,ulonglong *****param_2)

{
  longlong *plVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *pvVar11;
  char cVar12;
  short sVar13;
  int iVar14;
  undefined **ppuVar15;
  uint *puVar16;
  int *piVar17;
  longlong lVar18;
  longlong *plVar19;
  ushort uVar20;
  ulonglong *****pppppuVar21;
  undefined1 *puVar22;
  byte bVar23;
  undefined *puVar24;
  ulonglong *****pppppuVar25;
  undefined8 unaff_RBX;
  ulonglong uVar26;
  undefined7 uVar27;
  uint uVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  char cVar32;
  undefined4 uVar33;
  ulonglong *****pppppuVar34;
  uint *puVar35;
  bool bVar36;
  undefined1 local_864 [8];
  undefined4 uStack_85c;
  uint *local_858;
  ulonglong local_850;
  uint local_848;
  int local_844;
  ulonglong *****local_840;
  ulonglong *****local_838;
  uint local_830;
  int local_82c;
  ulonglong local_828;
  ulonglong ****local_820;
  undefined8 *local_818;
  ulonglong local_810;
  ulonglong local_808;
  ulonglong local_800;
  ulonglong local_7f8;
  uint local_7f0;
  undefined4 local_7ec;
  undefined8 local_7e8;
  ulonglong local_7e0;
  ulonglong *****local_7d8;
  ulonglong *****local_7d0;
  undefined4 local_7c8;
  uint local_7c4;
  ulonglong local_7c0;
  uint *local_7b8;
  ulonglong local_7b0;
  ulonglong ****local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  longlong local_788;
  ulonglong *****local_780;
  longlong local_778;
  longlong local_770;
  longlong local_768;
  longlong local_760;
  ulonglong ****local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  ulonglong *****local_738;
  ulonglong *****local_730;
  ulonglong *****pppppuStack_728;
  ulonglong *****local_720;
  uint uStack_718;
  undefined4 uStack_714;
  undefined8 local_710;
  ulonglong *****pppppuStack_708;
  ulonglong *****local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  uint uStack_6e0;
  undefined4 uStack_6dc;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined8 local_6b8;
  undefined4 local_6b0;
  undefined1 local_6ac;
  ulonglong *****local_558;
  ulonglong *****pppppuStack_550;
  ulonglong *****local_548;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  ulonglong local_518;
  ulonglong local_510;
  uint *local_508;
  ulonglong local_500;
  ulonglong *****local_4f8;
  ulonglong *****local_4f0;
  ulonglong *****local_4e8 [18];
  ulonglong *****local_458;
  void *pvStack_450;
  ulonglong *****local_448;
  uint uStack_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  ulonglong *****local_2a0 [2];
  ulonglong ****local_290 [5];
  undefined8 local_268;
  undefined8 local_260;
  undefined1 local_240 [32];
  undefined1 local_220 [480];
  
  uVar26 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),0xff);
  if (&DAT_00000007 < param_2) {
    lVar29 = 0;
    do {
      if (lVar29 == 8) {
        local_7d0 = param_2;
        if (param_2 < (ulonglong *****)0x200) {
          local_458 = (ulonglong *****)&local_7d0;
          pvStack_450 = FUN_140021740;
          puVar24 = &DAT_1404dd710;
          goto LAB_14004649b;
        }
        local_7a8 = *param_1;
        if (local_7a8 != (ulonglong ****)0xe11ab1a1e011cfd0) {
          local_4f8 = &local_7a8;
          local_4f0 = (ulonglong *****)&LAB_1400443eb;
          puVar24 = &DAT_1404dcfc9;
          goto LAB_14004649b;
        }
        sVar13 = *(short *)((longlong)param_1 + 0x1a);
        local_82c = CONCAT22(local_82c._2_2_,sVar13);
        local_864._0_2_ = *(short *)((longlong)param_1 + 0x1c);
        if (*(short *)((longlong)param_1 + 0x1c) != -2) {
          local_710 = (ulonglong *****)&DAT_1404dcf82;
          pppppuStack_708 = (ulonglong *****)FUN_14001c8d0;
          local_700 = (ulonglong *****)local_864;
          uStack_6f8 = FUN_14001c8d0;
          puVar24 = &DAT_1404dcf84;
          goto LAB_1400464de;
        }
        bVar23 = 2 - (sVar13 == 4);
        if (sVar13 == 3) {
          bVar23 = 0;
        }
        if (bVar23 == 2) {
          local_4f8 = (ulonglong *****)&local_82c;
          local_4f0 = (ulonglong *****)FUN_14001fb70;
          puVar24 = &DAT_1404dce71;
          pppppuVar34 = (ulonglong *****)&local_710;
          goto LAB_1400464e6;
        }
        local_820 = (ulonglong ****)CONCAT62(local_820._2_6_,*(short *)((longlong)param_1 + 0x1e));
        sVar13 = (ushort)((bVar23 & 1) != 0) * 3 + 9;
        if (*(short *)((longlong)param_1 + 0x1e) != sVar13) {
          local_710 = &local_758;
          local_758 = (ulonglong ****)CONCAT62(local_758._2_6_,bVar23 + 3);
          local_700 = (ulonglong *****)local_2a0;
          local_2a0[0] = (ulonglong *****)CONCAT62(local_2a0[0]._2_6_,sVar13);
          pppppuStack_708 = (ulonglong *****)FUN_14001fb70;
          uStack_6f8 = FUN_14001fb70;
          local_6f0 = &local_820;
          uStack_6e8 = FUN_14001fb70;
          puVar24 = &DAT_1404dcf3f;
          goto LAB_1400464de;
        }
        local_558 = (ulonglong *****)CONCAT62(local_558._2_6_,*(short *)(param_1 + 4));
        if (*(short *)(param_1 + 4) != 6) {
          local_710 = (ulonglong *****)&DAT_1404f0d0c;
          pppppuStack_708 = (ulonglong *****)FUN_14001fb70;
          local_700 = (ulonglong *****)&local_558;
          uStack_6f8 = FUN_14001fb70;
          puVar24 = &DAT_1404dcf0a;
          goto LAB_1400464de;
        }
        local_730 = (ulonglong *****)CONCAT44(local_730._4_4_,*(int *)(param_1 + 7));
        if (*(int *)(param_1 + 7) != 0x1000) {
          local_710 = (ulonglong *****)&DAT_1404dced0;
          pppppuStack_708 = (ulonglong *****)FUN_140016d90;
          local_700 = (ulonglong *****)&local_730;
          uStack_6f8 = FUN_140016d90;
          puVar24 = &DAT_1404dced4;
          goto LAB_1400464de;
        }
        local_7ec = *(undefined4 *)((longlong)param_1 + 0x3c);
        uVar28 = 0xfffffffe;
        if (*(uint *)((longlong)param_1 + 0x44) < 0xfffffffe) {
          uVar28 = *(uint *)((longlong)param_1 + 0x44);
        }
        local_850 = (ulonglong)*(uint *)((longlong)param_1 + 0x2c);
        local_828 = (ulonglong)*(uint *)(param_1 + 6);
        FUN_14046a0b0(&local_710,
                      CONCAT71((uint7)(uint3)(*(uint *)((longlong)param_1 + 0x2c) >> 8),0xff),0x1b4)
        ;
        pppppuVar34 = (ulonglong *****)&DAT_00000050;
        ppuVar15 = &PTR_s_failed_to_fill_whole_buffer_140577e98;
        goto LAB_1400465e0;
      }
      pcVar2 = (char *)((longlong)param_1 + lVar29);
      pcVar3 = &DAT_1404dce69 + lVar29;
      lVar29 = lVar29 + 1;
    } while (*pcVar2 == *pcVar3);
  }
  goto LAB_140046516;
LAB_1400465e0:
  pppppuVar25 = (ulonglong *****)((longlong)pppppuVar34 + -4);
  if (param_2 <= (ulonglong *****)((longlong)pppppuVar34 + -4)) {
    pppppuVar25 = param_2;
  }
  if (3 < (ulonglong)((longlong)param_2 - (longlong)pppppuVar25)) {
    uVar4 = *(uint *)((longlong)param_1 + (longlong)pppppuVar25);
    local_758 = (ulonglong ****)CONCAT44(local_758._4_4_,uVar4);
    if (uVar4 != 0xffffffff) {
      if (uVar4 < 0xfffffffb) goto code_r0x000140046614;
      local_2a0[0] = &local_758;
      local_2a0[1] = (ulonglong *****)FUN_140021ce0;
      puVar24 = &DAT_1404dce92;
LAB_1400464de:
      pppppuVar34 = (ulonglong *****)&local_4f8;
LAB_1400464e6:
      FUN_14004282d(pppppuVar34,puVar24);
      goto LAB_1400464ee;
    }
    goto LAB_14004662f;
  }
  goto LAB_1400464fb;
code_r0x000140046614:
  *(uint *)((longlong)&local_760 + (longlong)pppppuVar34) = uVar4;
  pppppuVar34 = (ulonglong *****)((longlong)pppppuVar34 + 4);
  if (pppppuVar34 == (ulonglong *****)0x204) goto code_r0x000140046629;
  goto LAB_1400465e0;
code_r0x000140046629:
  pppppuVar34 = (ulonglong *****)0x200;
LAB_14004662f:
  FUN_140469a10(&local_458,&local_710,0x1b4);
  FUN_140469a10(local_220,&local_458,0x1b4);
  bVar36 = (bVar23 & 1) != 0;
  pppppuVar25 = (ulonglong *****)0x200;
  if (bVar36) {
    pppppuVar25 = (ulonglong *****)0x1000;
  }
  pppppuVar21 = (ulonglong *****)0x1fffffff600;
  if (bVar36) {
    pppppuVar21 = (ulonglong *****)0xfffffffb000;
  }
  if (pppppuVar21 < param_2) {
    local_458 = (ulonglong *****)&local_7d0;
    pvStack_450 = FUN_140021740;
    puVar24 = &DAT_1404dd6e6;
LAB_14004649b:
    pppppuVar34 = (ulonglong *****)&local_710;
LAB_1400464a3:
    FUN_140004220(pppppuVar34,puVar24);
LAB_1400464ee:
    ppuVar15 = (undefined **)FUN_140362c40(0x15,pppppuVar34);
  }
  else {
    if (param_2 < pppppuVar25) {
      local_700 = (ulonglong *****)&local_4f8;
      local_710 = (ulonglong *****)&local_7d0;
      pppppuStack_708 = (ulonglong *****)FUN_140021740;
      uStack_6f8 = FUN_140021740;
      puVar24 = &DAT_1404dd6af;
      pppppuVar34 = (ulonglong *****)&local_458;
      local_4f8 = pppppuVar25;
      goto LAB_1400464a3;
    }
    bVar36 = (bVar23 & 1) != 0;
    puVar22 = (undefined1 *)((longlong)param_2 + 0x1ff);
    if (bVar36) {
      puVar22 = (undefined1 *)((longlong)param_2 + 0xfff);
    }
    local_830 = (int)((ulonglong)puVar22 >> bVar36 * '\x03' + 9) - 1;
    local_810 = (ulonglong)local_830;
    uStack_714 = CONCAT31(uStack_714._1_3_,bVar23);
    local_7c0 = 0;
    local_7b8 = (uint *)&DAT_00000004;
    local_7b0 = 0;
    unique0x10001a58 = pppppuVar25;
    local_730 = param_1;
    pppppuStack_728 = param_2;
    local_720 = pppppuVar34;
    uStack_718 = local_830;
    FUN_14046c962(&local_7c0,0,0x6d,4,4);
    uVar30 = local_7b0;
    local_858 = local_7b8;
    FUN_140469a10(local_7b8 + local_7b0,local_220,0x1b4);
    uVar30 = uVar30 + 0x6d;
    local_748 = 0;
    uStack_740 = 0;
    local_758 = (ulonglong ****)&DAT_140576b30;
    uStack_750 = 0;
    local_788 = 0;
    local_840 = (ulonglong *****)&DAT_00000004;
    local_780 = (ulonglong *****)&DAT_00000004;
    local_778 = 0;
    local_848 = uVar28;
    local_7b0 = uVar30;
    if (uVar28 < 0xfffffffe) {
      local_838 = (ulonglong *****)(((ulonglong)stack0xfffffffffffff7a0 >> 2 & 0x3fffffff) - 1);
      lVar29 = 0;
      do {
        uVar28 = local_848;
        if (0xfffffffa < local_848) {
          local_458 = (ulonglong *****)&local_848;
          pvStack_450 = FUN_140016d90;
          puVar24 = &DAT_1404dd682;
LAB_140046b8f:
          pppppuVar34 = (ulonglong *****)&local_710;
LAB_140046b97:
          FUN_14004282d(pppppuVar34,puVar24);
          ppuVar15 = (undefined **)FUN_140362c40(0x15,pppppuVar34);
          goto LAB_1400478cb;
        }
        if ((uint)local_810 <= local_848) {
          local_710 = (ulonglong *****)&local_848;
          pppppuStack_708 = (ulonglong *****)FUN_140016d90;
          local_700 = (ulonglong *****)&local_830;
          uStack_6f8 = FUN_140016d90;
          puVar24 = &DAT_1404dd640;
          pppppuVar34 = (ulonglong *****)&local_458;
          goto LAB_140046b97;
        }
        cVar12 = FUN_140043c9f(&local_758,local_848);
        if (cVar12 != '\0') {
          local_458 = (ulonglong *****)&local_848;
          pvStack_450 = FUN_140016d90;
          puVar24 = &DAT_1404dd611;
          goto LAB_140046b8f;
        }
        FUN_140043d67(&local_758,uVar28);
        if (lVar29 == local_788) {
          FUN_140042d91(&local_788);
          local_840 = local_780;
        }
        *(uint *)((longlong)local_840 + lVar29 * 4) = uVar28;
        lVar29 = lVar29 + 1;
        local_778 = lVar29;
        FUN_140043ec6(&local_710,&local_730,uVar28,0);
        ppuVar15 = (undefined **)pppppuStack_708;
        if (local_710 == (ulonglong *****)0x0) goto LAB_1400478cb;
        local_458 = local_710;
        pvStack_450 = pppppuStack_708;
        local_448 = local_700;
        pppppuVar34 = local_838;
        do {
          local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
          ppuVar15 = (undefined **)FUN_1400440f9(&local_458,&local_710,4);
          uVar30 = local_7b0;
          if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400478cb;
          uVar28 = (uint)local_710;
          local_2a0[0] = (ulonglong *****)CONCAT44(local_2a0[0]._4_4_,(uint)local_710);
          if ((uint)local_710 + 5 < 4) {
            local_4f8 = (ulonglong *****)local_2a0;
            local_4f0 = (ulonglong *****)FUN_140016d90;
            puVar24 = &DAT_1404dd5e9;
            goto LAB_140046b8f;
          }
          if (local_7b0 == local_7c0) {
            FUN_140042d91(&local_7c0);
          }
          local_7b8[uVar30] = uVar28;
          uVar30 = uVar30 + 1;
          pppppuVar34 = (ulonglong *****)((longlong)pppppuVar34 + -1);
          local_7b0 = uVar30;
        } while (pppppuVar34 != (ulonglong *****)0x0);
        local_858 = local_7b8;
        local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
        ppuVar15 = (undefined **)FUN_1400440f9(&local_458,&local_710,4);
        if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400478cb;
        local_848 = (uint)local_710;
      } while ((uint)local_710 < 0xfffffffe);
    }
    local_828 = (local_828 << 0x20) + local_850;
    uVar31 = 0x6d;
    if (0x6d < (local_828 & 0xffffffff)) {
      uVar31 = local_828 & 0xffffffff;
    }
    if (uVar31 < uVar30) {
      puVar16 = local_858 + uVar30;
      do {
        puVar16 = puVar16 + -1;
        if ((puVar16 == (uint *)0x0) || (*puVar16 != 0)) break;
        uVar30 = uVar30 - 1;
      } while (uVar31 < uVar30);
      local_7b0 = uVar30;
    }
    puVar16 = local_858 + uVar30;
    if (uVar30 != 0) {
      puVar35 = puVar16;
      if (local_858 + uVar30 != (uint *)&DAT_00000004) {
        while (local_858[uVar30 - 1] == 0xffffffff) {
          puVar16 = puVar35 + -1;
          uVar30 = uVar30 - 1;
          if ((uVar30 == 0) ||
             (bVar36 = puVar35 == (uint *)&DAT_00000008, puVar35 = puVar16, bVar36))
          goto LAB_140046bb4;
        }
        puVar16 = puVar35;
LAB_140046bb4:
        local_7b0 = uVar30;
      }
    }
    local_808 = 0;
    local_800 = 4;
    local_7f8 = 0;
    if (local_858 == puVar16) {
      uVar30 = local_810 & 0xffffffff;
    }
    else {
      register0x00000000 = (ulonglong *****)((ulonglong)stack0xfffffffffffff7a0 >> 2 & 0x3fffffff);
      local_850 = 4;
      do {
        uVar31 = local_7f8;
        uVar28 = *local_858;
        local_4f8 = (ulonglong *****)CONCAT44(local_4f8._4_4_,uVar28);
        if ((uint)local_810 <= uVar28) {
          local_710 = (ulonglong *****)&local_4f8;
          pppppuStack_708 = (ulonglong *****)FUN_140016d90;
          local_700 = (ulonglong *****)&local_830;
          uStack_6f8 = FUN_140016d90;
          FUN_14004282d(&local_458,&DAT_1404dd5b2);
          ppuVar15 = (undefined **)FUN_140362c40(0x15,&local_458);
LAB_1400478aa:
          FUN_1400011d8(local_808,local_800,4,4);
LAB_1400478cb:
          FUN_1400011d8(local_788,local_780,4,4);
          FUN_14004350e(local_758,uStack_750);
          FUN_1400011d8(local_7c0,local_7b8,4,4);
          goto LAB_1400464fb;
        }
        FUN_140043ec6(&local_710,&local_730,uVar28,0);
        ppuVar15 = (undefined **)pppppuStack_708;
        if (local_710 == (ulonglong *****)0x0) goto LAB_1400478aa;
        local_858 = local_858 + 1;
        local_458 = local_710;
        pvStack_450 = pppppuStack_708;
        local_448 = local_700;
        lVar29 = uVar31 * -4 + 4;
        pppppuVar34 = stack0xfffffffffffff7a0;
        do {
          local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
          ppuVar15 = (undefined **)FUN_1400440f9(&local_458,&local_710,4);
          if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400478aa;
          uVar33 = (uint)local_710;
          if (uVar31 == local_808) {
            FUN_140042d91(&local_808);
            local_850 = local_800;
          }
          *(undefined4 *)(local_850 + uVar31 * 4) = uVar33;
          uVar31 = uVar31 + 1;
          lVar29 = lVar29 + -4;
          pppppuVar34 = (ulonglong *****)((longlong)pppppuVar34 + -1);
          local_7f8 = uVar31;
        } while (pppppuVar34 != (ulonglong *****)0x0);
      } while (local_858 != puVar16);
      uVar30 = local_810 & 0xffffffff;
      if (uVar30 < uVar31) {
        piVar17 = (int *)(local_800 - lVar29);
        do {
          if (((piVar17 == (int *)0x0) || (4 < *piVar17 + 4U)) || (*piVar17 + 4U == 2)) break;
          uVar31 = uVar31 - 1;
          piVar17 = piVar17 + -1;
        } while (uVar30 < uVar31);
        local_7f8 = uVar31;
      }
      if (uVar30 < local_7f8) {
        piVar17 = (int *)(local_800 + local_7f8 * 4);
        do {
          piVar17 = piVar17 + -1;
          if ((piVar17 == (int *)0x0) || (*piVar17 != -1)) break;
          local_7f8 = local_7f8 - 1;
        } while (uVar30 < local_7f8);
      }
    }
    if (local_7f8 < uVar30) {
      uVar31 = local_808;
      do {
        uVar6 = local_7f8;
        if (local_7f8 == uVar31) {
          FUN_140042d91(&local_808);
          uVar31 = local_808;
        }
        *(undefined4 *)(local_800 + uVar6 * 4) = 0xffffffff;
        local_7f8 = uVar6 + 1;
      } while (uVar30 != local_7f8);
    }
    local_448 = local_720;
    uStack_440 = uStack_718;
    uStack_43c = uStack_714;
    local_458 = local_730;
    pvStack_450 = pppppuStack_728;
    FUN_1400428b2(&local_710,&local_458,&local_788,&local_7c0,&local_808);
    ppuVar15 = (undefined **)pppppuStack_708;
    if (local_710 != (ulonglong *****)0xffffffffffffffff) {
      uVar30 = local_828 >> 0x20;
      pppppuVar34 = (ulonglong *****)&local_700;
      pppppuVar25 = (ulonglong *****)(local_2a0 + 2);
      for (lVar29 = 0xe; lVar29 != 0; lVar29 = lVar29 + -1) {
        *pppppuVar25 = *pppppuVar34;
        pppppuVar34 = pppppuVar34 + 1;
        pppppuVar25 = pppppuVar25 + 1;
      }
      local_2a0[0] = local_710;
      local_2a0[1] = pppppuStack_708;
      local_770 = 0;
      local_768 = 8;
      local_760 = 0;
      local_798 = 0;
      uStack_790 = 0;
      local_7a8 = (ulonglong ****)&DAT_140576b30;
      uStack_7a0 = 0;
      local_844 = (int)(local_828 >> 0x20);
      local_828 = uVar30;
      if (local_844 != -2) {
        local_508 = (uint *)&DAT_00000020;
        if ((bVar23 & 1) == 0) {
          local_508 = (uint *)&DAT_00000004;
        }
        local_500 = -(ulonglong)(bVar23 & 1) | 0xffffffff;
        local_850 = CONCAT44(local_850._4_4_,local_844);
        do {
          if (0xfffffffa < (uint)local_850) {
            puVar24 = &DAT_1404dd581;
LAB_140047d8e:
            pvStack_450 = FUN_140016d90;
            local_458 = (ulonglong *****)&local_844;
            pppppuVar34 = (ulonglong *****)&local_710;
LAB_140047d96:
            FUN_14004282d(pppppuVar34,puVar24);
            ppuVar15 = (undefined **)FUN_140362c40(0x15,pppppuVar34);
LAB_1400480c4:
            FUN_14004350e(local_7a8,uStack_7a0);
            FUN_140044053(&local_770);
            FUN_140044089(local_2a0);
            goto LAB_1400480f3;
          }
          if ((uint)local_810 <= (uint)local_850) {
            local_710 = (ulonglong *****)&local_844;
            pppppuStack_708 = (ulonglong *****)FUN_140016d90;
            local_700 = (ulonglong *****)&local_830;
            uStack_6f8 = FUN_140016d90;
            puVar24 = &DAT_1404dd53b;
            pppppuVar34 = (ulonglong *****)&local_458;
            goto LAB_140047d96;
          }
          cVar12 = FUN_140043c9f(&local_7a8,local_850 & 0xffffffff);
          uVar30 = local_850;
          if (cVar12 != '\0') {
            puVar24 = &DAT_1404dd508;
            goto LAB_140047d8e;
          }
          FUN_140043d67(&local_7a8,local_850 & 0xffffffff);
          FUN_140043ec6(&local_710,local_240,uVar30 & 0xffffffff,0);
          ppuVar15 = (undefined **)pppppuStack_708;
          if (local_710 == (ulonglong *****)0x0) goto LAB_1400480c4;
          local_558 = local_710;
          pppppuStack_550 = pppppuStack_708;
          local_548 = local_700;
          local_858 = (uint *)0x0;
          do {
            pppppuVar34 = (ulonglong *****)FUN_140361f10(0,0x40);
            if (pppppuVar34 == (ulonglong *****)0x0) {
              FUN_14046a627(2,0x40);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            local_858 = (uint *)((longlong)local_858 + 1);
            local_4f8 = (ulonglong *****)&DAT_00000020;
            local_4e8[0] = (ulonglong *****)0x0;
            local_4f0 = pppppuVar34;
            do {
              pppppuVar25 = local_4e8[0];
              local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffffffff0000);
              ppuVar15 = (undefined **)FUN_1400440f9(&local_558,&local_710,2);
              if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_140047e5b;
              uVar7 = (ushort)local_710;
              if (pppppuVar25 == local_4f8) {
                FUN_14047e6a0(&local_4f8);
                pppppuVar34 = local_4f0;
              }
              *(undefined2 *)((longlong)pppppuVar34 + (longlong)pppppuVar25 * 2) = uVar7;
              local_4e8[0] = (ulonglong *****)((longlong)pppppuVar25 + 1);
            } while (local_4e8[0] != (ulonglong *****)&DAT_00000020);
            local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffffffff0000);
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,&local_710,2);
            pppppuVar34 = local_4f0;
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) {
LAB_140047e5b:
              pppppuVar34 = local_4f0;
LAB_140047e7a:
              FUN_1400011d8(local_4f8,pppppuVar34,2,2);
              goto LAB_1400480c4;
            }
            local_864._0_2_ = (ushort)local_710;
            if (0x40 < (ushort)local_710) {
              puVar24 = &DAT_1404dce4f;
LAB_140047df6:
              pvStack_450 = FUN_14001fb70;
              local_458 = (ulonglong *****)local_864;
              FUN_140004220(&local_710,puVar24);
              local_818 = &DAT_1400058a5;
              local_820 = (ulonglong ****)&local_710;
              FUN_140004220(&local_458,&DAT_1404dcd78);
              FUN_1400011d8(local_710,pppppuStack_708,1,1);
              ppuVar15 = (undefined **)FUN_140362c40(0x15,&local_458);
              goto LAB_140047e5b;
            }
            if (((ulonglong)local_710 & 1) != 0) {
              puVar24 = &DAT_1404dce3b;
              goto LAB_140047df6;
            }
            uVar20 = ((ushort)local_710 >> 1) - 1;
            if ((ushort)local_710 == 0) {
              uVar20 = 0;
            }
            if (0x20 < uVar20) {
              FUN_14046c060(0,uVar20,0x20,&PTR_s____cargo_registry_src_index_crat_1404dcd48);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            FUN_140001490(&local_458,local_4f0,uVar20);
            pppppuVar25 = pvStack_450;
            local_840 = local_458;
            if (local_458 == (ulonglong *****)0xffffffffffffffff) {
              FUN_14004282d(&local_710,&DAT_1404dce0a,99);
              ppuVar15 = (undefined **)FUN_140362c40(0x15,&local_710);
              goto LAB_140047e7a;
            }
            local_838 = local_448;
            FUN_1400011d8(local_4f8,pppppuVar34,2,2);
            local_864._0_4_ = local_864._0_4_ & 0xffffff00;
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,local_864,1);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400480a5;
            local_820 = (ulonglong ****)CONCAT71(local_820._1_7_,local_864[0]);
            stack0xfffffffffffff7a0 =
                 (ulonglong *****)(CONCAT44(uStack_85c,local_864._0_4_) & 0xffffffff000000ff);
            if (2 < (byte)local_864[0]) {
              if (local_864._4_4_ == 5) {
                if ((local_838 == (ulonglong *****)&DAT_0000000a) &&
                   (*(short *)((void *)pppppuVar25 + 1) == 0x7972 &&
                    ((ulonglong)*pppppuVar25 ^ 0x746e4520746f6f52) == 0)) {
                  stack0xfffffffffffff7a0 =
                       (ulonglong *****)
                       CONCAT44(uStack_85c,
                                (int)CONCAT71((int7)(((ulonglong)*pppppuVar25 ^ 0x746e4520746f6f52)
                                                    >> 8),3));
                  local_838 = (ulonglong *****)&DAT_0000000a;
                }
                else {
                  FUN_140044221(&local_710);
                  FUN_1400011d8(local_840,pppppuVar25,1,1);
                  local_840 = local_710;
                  local_838 = local_700;
                  stack0xfffffffffffff7a0 =
                       (ulonglong *****)
                       CONCAT44(uStack_85c,(int)CONCAT71((int7)((ulonglong)local_700 >> 8),3));
                  pppppuVar25 = pppppuStack_708;
                }
                goto LAB_140047379;
              }
              local_458 = &local_820;
              pvStack_450 = FUN_14001c820;
              puVar24 = &DAT_1404dcd60;
              goto LAB_14004803d;
            }
            FUN_1400124af(&local_710,pppppuVar25,local_838);
            ppuVar15 = (undefined **)pppppuStack_708;
            if (local_710 == (ulonglong *****)0xffffffffffffffff) goto LAB_1400480a8;
            FUN_1400011d8(local_710,pppppuStack_708,2,2);
LAB_140047379:
            local_864._0_4_ = local_864._0_4_ & 0xffffff00;
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,local_864,1);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) {
LAB_1400480a5:
LAB_1400480a8:
              FUN_1400011d8(local_840,pppppuVar25,1,1);
              goto LAB_1400480c4;
            }
            local_820 = (ulonglong ****)CONCAT71(local_820._1_7_,local_864[0]);
            local_7c4 = (uint)(byte)(2 - (local_864[0] == '\x01'));
            if (local_864[0] == '\0') {
              local_7c4 = 0;
            }
            if ((char)local_7c4 == '\x02') {
              local_458 = &local_820;
              pvStack_450 = FUN_14001c820;
              puVar24 = &DAT_1404dcd98;
LAB_14004803d:
              FUN_14004282d(&local_710,puVar24);
              local_4f0 = (ulonglong *****)&DAT_1400058a5;
              local_4f8 = (ulonglong *****)&local_710;
              FUN_14004282d(&local_458,&DAT_1404dcd78);
              FUN_1400011d8(local_710,pppppuStack_708,1,1);
              ppuVar15 = (undefined **)FUN_140362c40(0x15,&local_458);
              goto LAB_1400480a5;
            }
            local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,&local_710,4);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400480a5;
            local_510 = (ulonglong)local_710 & 0xffffffff;
            local_82c = (uint)local_710;
            if ((uint)local_710 + 5 < 4) {
              local_458 = (ulonglong *****)&local_82c;
              pvStack_450 = FUN_140016d90;
              puVar24 = &DAT_1404dcdf1;
              goto LAB_14004803d;
            }
            local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,&local_710,4);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400480a5;
            local_518 = (ulonglong)local_710 & 0xffffffff;
            local_864._0_4_ = (uint)local_710;
            if ((uint)local_710 + 5 < 4) {
              local_458 = (ulonglong *****)local_864;
              pvStack_450 = FUN_140016d90;
              puVar24 = &DAT_1404dcdd7;
              goto LAB_14004803d;
            }
            local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,&local_710,4);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400480a5;
            local_820 = (ulonglong ****)CONCAT44(local_820._4_4_,(uint)local_710);
            local_7f0 = (uint)local_710;
            if ((uint)local_710 != 0xffffffff) {
              if (local_864[4] == '\x02') {
                local_458 = &local_820;
                pvStack_450 = FUN_140016d90;
                puVar24 = &DAT_1404dcdbc;
              }
              else {
                if ((uint)local_710 < 0xfffffffb) goto LAB_1400474b4;
                local_458 = &local_820;
                pvStack_450 = FUN_140016d90;
                puVar24 = &DAT_1404dcdaa;
              }
              goto LAB_14004803d;
            }
LAB_1400474b4:
            FUN_140044276(&local_710,&local_558);
            if ((char)local_710 != '\0') {
              ppuVar15 = (undefined **)pppppuStack_708;
              goto LAB_1400480a8;
            }
            local_7e0 = (ulonglong)local_710 >> 8;
            local_7d8 = pppppuStack_708;
            local_7e8 = CONCAT71((int7)((ulonglong)pppppuStack_708 >> 8),(char)local_700);
            if ((local_864[4] == '\x02') &&
               ((local_7e0 != 0 || ((ulonglong)pppppuStack_708 & 0xff) != 0) ||
                ((char)local_700 != '\0' || (ulonglong)pppppuStack_708 >> 8 != 0))) {
              local_7d8 = (ulonglong *****)0x0;
              local_7e8 = 0;
              local_7e0 = 0;
            }
            local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
            pppppuVar34 = (ulonglong *****)&local_710;
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,pppppuVar34,4);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400480a5;
            local_7c8 = (uint)local_710;
            uVar30 = FUN_14004433a(&local_558);
            ppuVar15 = (undefined **)pppppuVar34;
            local_738 = pppppuVar34;
            if ((uVar30 & 1) != 0) goto LAB_1400480a8;
            uVar30 = FUN_14004433a(&local_558);
            ppuVar15 = (undefined **)pppppuVar34;
            if (local_864[4] != '\x02') {
              if ((uVar30 & 1) == 0) goto LAB_140047605;
              goto LAB_1400480a8;
            }
            if ((uVar30 & 1) != 0) goto LAB_1400480a8;
            local_738 = (ulonglong *****)0x0;
            pppppuVar34 = (ulonglong *****)0x0;
LAB_140047605:
            local_710 = (ulonglong *****)((ulonglong)local_710 & 0xffffffff00000000);
            pppppuVar21 = (ulonglong *****)&local_710;
            ppuVar15 = (undefined **)FUN_1400440f9(&local_558,pppppuVar21,4);
            if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) goto LAB_1400480a5;
            uVar33 = (uint)local_710;
            lVar18 = FUN_14004433a(&local_558);
            lVar29 = local_760;
            if (lVar18 == 1) {
              ppuVar15 = (undefined **)pppppuVar21;
              goto LAB_1400480a8;
            }
            uVar30 = 0;
            if (local_864[4] == '\x01') {
              uVar33 = 0;
            }
            else {
              uVar30 = (ulonglong)pppppuVar21 & local_500;
            }
            ppuVar15 = (undefined **)pppppuVar25;
            if (local_840 == (ulonglong *****)0xffffffffffffffff) goto LAB_1400480c4;
            if (local_760 == local_770) {
              FUN_14004401d(&local_770);
            }
            lVar18 = lVar29 * 0x58;
            *(ulonglong ******)(local_768 + lVar18) = local_840;
            *(ulonglong ******)(local_768 + 8 + lVar18) = pppppuVar25;
            *(ulonglong ******)(local_768 + 0x10 + lVar18) = local_838;
            *(char *)(local_768 + 0x1e + lVar18) = (char)(local_7e0 >> 0x30);
            *(int *)(local_768 + 0x18 + lVar18) = (int)local_7e0;
            *(short *)(local_768 + 0x1c + lVar18) = (short)(local_7e0 >> 0x20);
            *(ulonglong ******)(local_768 + 0x1f + lVar18) = local_7d8;
            *(char *)(local_768 + 0x27 + lVar18) = (char)local_7e8;
            *(ulonglong ******)(local_768 + 0x28 + lVar18) = local_738;
            *(ulonglong ******)(local_768 + 0x30 + lVar18) = pppppuVar34;
            *(ulonglong *)(local_768 + 0x38 + lVar18) = uVar30;
            *(int *)(local_768 + 0x40 + lVar18) = (int)local_510;
            *(int *)(local_768 + 0x44 + lVar18) = (int)local_518;
            *(uint *)(local_768 + 0x48 + lVar18) = local_7f0;
            *(undefined4 *)(local_768 + 0x4c + lVar18) = local_7c8;
            *(undefined4 *)(local_768 + 0x50 + lVar18) = uVar33;
            *(char *)(local_768 + 0x54 + lVar18) = (char)local_7c4;
            *(char *)(local_768 + 0x55 + lVar18) = (char)stack0xfffffffffffff7a0;
            local_760 = lVar29 + 1;
          } while (local_858 != local_508);
          FUN_140043f5e(&local_710,local_268,local_260);
          if ((uint)local_710 == 1) {
            ppuVar15 = (undefined **)pppppuStack_708;
            goto LAB_1400480c4;
          }
          local_844 = local_710._4_4_;
          local_850 = CONCAT44(local_850._4_4_,local_710._4_4_);
        } while (local_710._4_4_ != -2);
      }
      pppppuVar34 = (ulonglong *****)local_2a0;
      pppppuVar25 = (ulonglong *****)&local_458;
      for (lVar29 = 0x10; lVar29 != 0; lVar29 = lVar29 + -1) {
        *pppppuVar25 = *pppppuVar34;
        pppppuVar34 = pppppuVar34 + 1;
        pppppuVar25 = pppppuVar25 + 1;
      }
      FUN_140042dc7(&local_710,&local_458,&local_770,local_828);
      pppppuVar25 = pppppuStack_708;
      pppppuVar34 = local_710;
      ppuVar15 = (undefined **)pppppuStack_708;
      if (local_710 != (ulonglong *****)0xffffffffffffffff) {
        FUN_140469a10(local_4e8,&local_700,0x90);
        local_4f8 = pppppuVar34;
        local_4f0 = pppppuVar25;
        FUN_140043553(&local_710,&local_4f8,local_7ec);
        ppuVar15 = (undefined **)pppppuStack_708;
        if (local_710 == (ulonglong *****)0xffffffffffffffff) {
LAB_140047ce8:
          FUN_140043675(&local_4f8);
        }
        else {
          local_438 = (undefined4)local_6f0;
          uStack_434 = local_6f0._4_4_;
          uStack_430 = (undefined4)uStack_6e8;
          uStack_42c = uStack_6e8._4_4_;
          local_448 = local_700;
          uStack_440 = (uint)uStack_6f8;
          uStack_43c = uStack_6f8._4_4_;
          local_458 = local_710;
          pvStack_450 = pppppuStack_708;
          uVar31 = (longlong)local_700 << (uStack_6f8[0x7c] != (code)0x0) * '\x03' + 9;
          uVar30 = uVar31 >> 2;
          FUN_1400436ba(&local_710,uVar30);
          if (uVar31 != 0) {
            do {
              local_820 = (ulonglong ****)((ulonglong)local_820 & 0xffffffff00000000);
              ppuVar15 = (undefined **)FUN_14004371d(&local_458,&local_820);
              pppppuVar34 = local_700;
              if ((ulonglong *****)ppuVar15 != (ulonglong *****)0x0) {
                FUN_1400011d8(local_710,pppppuStack_708,4,4);
                FUN_1400011d8(local_458,pvStack_450,4,4);
                goto LAB_140047ce8;
              }
              uVar33 = local_820._0_4_;
              if (local_700 == local_710) {
                FUN_140042d91(&local_710);
              }
              *(undefined4 *)((longlong)pppppuStack_708 + (longlong)pppppuVar34 * 4) = uVar33;
              local_700 = (ulonglong *****)((longlong)pppppuVar34 + 1);
              uVar30 = uVar30 - 1;
            } while (uVar30 != 0);
          }
          if ((local_700 != (ulonglong *****)0x0) &&
             ((undefined1 *)((longlong)pppppuStack_708 + (longlong)local_700 * 4) !=
              (undefined1 *)0x4)) {
            puVar22 = (undefined1 *)((longlong)pppppuStack_708 + (longlong)local_700 * 4 + -8);
            do {
              if ((*(int *)((longlong)pppppuStack_708 + (longlong)local_700 * 4 + -4) != -1) ||
                 (local_700 = (ulonglong *****)((longlong)local_700 + -1),
                 local_700 == (ulonglong *****)0x0)) break;
              bVar36 = puVar22 != (undefined1 *)0x0;
              puVar22 = puVar22 + -4;
            } while (bVar36);
          }
          local_548 = local_700;
          local_558 = local_710;
          pppppuStack_550 = pppppuStack_708;
          FUN_1400011d8(local_458,pvStack_450,4,4);
          FUN_140469a10(&local_710,&local_4f8,0xa0);
          FUN_14004393b(&local_458,&local_710,&local_558,local_7ec);
          pvVar11 = pvStack_450;
          pppppuVar34 = local_458;
          ppuVar15 = pvStack_450;
          if (local_458 != (ulonglong *****)0xffffffffffffffff) {
            FUN_140469a10(&local_6f0,&local_448,200);
            local_710 = (ulonglong *****)0x0;
            pppppuStack_708 = (ulonglong *****)((ulonglong)pppppuStack_708 & 0xffffffffffffff00);
            local_700 = pppppuVar34;
            uStack_6f8 = pvVar11;
            plVar19 = (longlong *)FUN_140043c46(&local_710);
            FUN_14004350e(local_7a8,uStack_7a0);
            FUN_14004350e(local_758,uStack_750);
            puVar16 = (uint *)(plVar19 + 2);
            uVar28 = *(uint *)(plVar19 + 2);
            if (uVar28 < 0x3ffffffe) {
              LOCK();
              uVar4 = *puVar16;
              if (uVar28 == uVar4) {
                *puVar16 = uVar28 + 1;
              }
              UNLOCK();
              if (uVar28 != uVar4) goto LAB_140048130;
            }
            else {
LAB_140048130:
              FUN_14047e2c0(puVar16);
            }
            if ((char)plVar19[3] != '\0') {
              local_710 = (ulonglong *****)(plVar19 + 4);
              pppppuStack_708 = (ulonglong *****)puVar16;
              FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_710,
                            &PTR_LAB_1404dcff8,&PTR_s____cargo_registry_src_index_crat_1404dd4f0);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            if (plVar19[0x16] == 0) {
              FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_1404dd418);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            lVar29 = plVar19[0x15];
            FUN_140003e60(&local_458,"/",1);
            FUN_140004610(&local_710,*(undefined8 *)(lVar29 + 8),*(undefined8 *)(lVar29 + 0x10));
            local_6d8 = *(undefined8 *)(lVar29 + 0x18);
            uStack_6d0 = *(undefined8 *)(lVar29 + 0x20);
            uStack_6f8 = (code *)local_458;
            local_6f0 = pvStack_450;
            uStack_6e0 = uStack_440;
            uStack_6dc = uStack_43c;
            local_6ac = *(undefined1 *)(lVar29 + 0x55);
            local_6b0 = *(undefined4 *)(lVar29 + 0x4c);
            local_6c8 = *(undefined4 *)(lVar29 + 0x28);
            uStack_6c4 = *(undefined4 *)(lVar29 + 0x2c);
            uStack_6c0 = *(undefined4 *)(lVar29 + 0x30);
            uStack_6bc = *(undefined4 *)(lVar29 + 0x34);
            local_6b8 = *(undefined8 *)(lVar29 + 0x38);
            LOCK();
            plVar1 = plVar19 + 2;
            lVar29 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if (SBORROW4(0,(int)lVar29 - 1U & 0xbfffffff)) {
              FUN_14047e940(puVar16);
            }
            lVar29 = 0;
            local_458 = (ulonglong *****)0x0;
            pvStack_450 = (void *)0x1;
            local_448 = (ulonglong *****)0x0;
            local_538 = 0;
            uStack_530 = 0;
            local_528 = 0;
            uStack_524 = 0;
            uStack_520 = 0;
            uStack_51c = 0;
            do {
              bVar23 = *(byte *)((longlong)&local_6d8 + lVar29);
              cVar12 = '\'';
              cVar32 = '\'';
              if (bVar23 < 0xa0) {
                cVar32 = '\0';
              }
              *(byte *)((longlong)local_4e8 + lVar29 * 2 + -0x50) = cVar32 + (bVar23 >> 4) + '0';
              uVar8 = local_538;
              if ((bVar23 & 0xf) < 10) {
                cVar12 = '\0';
              }
              *(byte *)((longlong)local_4e8 + lVar29 * 2 + -0x4f) = cVar12 + (bVar23 & 0xf) + '0';
              uVar33 = local_528;
              lVar29 = lVar29 + 1;
            } while (lVar29 != 0x10);
            uVar9 = (undefined4)uStack_530;
            uVar10 = uStack_530._4_4_;
            FUN_14046c962(&local_458,0,0x24,1,1);
            pvVar11 = pvStack_450;
            pppppuVar34 = local_458;
            *(undefined8 *)((longlong)pvStack_450 + (longlong)local_448) = uVar8;
            *(undefined1 *)((longlong)pvStack_450 + (longlong)(local_448 + 1)) = 0x2d;
            *(undefined4 *)((longlong)pvStack_450 + (longlong)local_448 + 9) = uVar9;
            *(undefined1 *)((longlong)pvStack_450 + (longlong)local_448 + 0xd) = 0x2d;
            *(undefined4 *)((longlong)pvStack_450 + (longlong)local_448 + 0xe) = uVar10;
            *(undefined1 *)((longlong)pvStack_450 + (longlong)local_448 + 0x12) = 0x2d;
            *(undefined4 *)((longlong)pvStack_450 + (longlong)local_448 + 0x13) = uVar33;
            *(undefined1 *)((longlong)pvStack_450 + (longlong)local_448 + 0x17) = 0x2d;
            *(ulonglong *)((longlong)pvStack_450 + (longlong)(local_448 + 3)) =
                 CONCAT44(uStack_520,uStack_524);
            *(undefined4 *)((longlong)pvStack_450 + (longlong)(local_448 + 4)) = uStack_51c;
            uVar27 = (undefined7)((ulonglong)uVar8 >> 8);
            uVar26 = CONCAT71(uVar27,0xff);
            if (local_448 == (ulonglong *****)0x0) {
              iVar14 = memcmp(pvStack_450,"00020810-0000-0000-c000-000000000046",0x24);
              uVar26 = CONCAT71(uVar27,2);
              if ((iVar14 != 0) &&
                 (iVar14 = memcmp(pvVar11,"00020820-0000-0000-c000-000000000046",0x24), iVar14 != 0)
                 ) {
                iVar14 = memcmp(pvVar11,"00020906-0000-0000-c000-000000000046",0x24);
                uVar26 = 0;
                if (iVar14 != 0) {
                  iVar14 = memcmp(pvVar11,"64818d10-4f9b-11cf-86ea-00aa00b929e8",0x24);
                  uVar26 = (ulonglong)-(uint)(iVar14 != 0) | 4;
                }
              }
            }
            FUN_1400011d8(pppppuVar34,pvVar11,1,1);
            FUN_1400011d8(local_710,pppppuStack_708,1,1);
            FUN_1400011d8(uStack_6f8,local_6f0,1,1);
            LOCK();
            *plVar19 = *plVar19 + -1;
            UNLOCK();
            if (*plVar19 == 0) {
              FUN_1400481a6(plVar19);
            }
            goto LAB_140046516;
          }
        }
      }
      FUN_14004350e(local_7a8,uStack_7a0);
    }
LAB_1400480f3:
    FUN_14004350e(local_758,uStack_750);
  }
LAB_1400464fb:
  if ((1 < ((uint)ppuVar15 & 3) - 2) && (((ulonglong)ppuVar15 & 3) != 0)) {
    (**(code **)((longlong)ppuVar15 + 0x17))((undefined1 *)((longlong)ppuVar15 + -1));
  }
LAB_140046516:
  return uVar26 & 0xffffffff;
}


