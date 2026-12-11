// FUN_14011cdf5 @ 14011cdf5 size=2898

undefined8 FUN_14011cdf5(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  char ****ppppcVar5;
  char ****ppppcVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined **ppuVar9;
  char ***pppcVar10;
  char ****ppppcVar11;
  char ****ppppcVar12;
  char ****ppppcVar13;
  undefined8 uVar14;
  longlong lVar15;
  bool bVar16;
  undefined8 in_stack_fffffffffffff7b8;
  undefined4 uVar17;
  byte local_832;
  undefined1 local_831;
  undefined4 local_830;
  undefined3 uStack_82c;
  undefined8 local_828;
  undefined8 uStack_820;
  char ****local_818;
  char ****local_810;
  char ****local_808;
  char ****local_800;
  undefined4 local_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined8 local_7e8;
  char ***local_7e0;
  int local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined8 local_7c8;
  char ****ppppcStack_7c0;
  char ****local_7b8;
  char ****ppppcStack_7b0;
  undefined8 local_7a0;
  char ****local_798;
  char ****local_790;
  undefined8 local_788;
  undefined1 local_780 [24];
  undefined1 local_768;
  undefined4 local_758;
  char ****local_6f0;
  char local_6e8;
  undefined4 local_6e7;
  undefined3 uStack_6e3;
  undefined1 uStack_6e0;
  undefined4 uStack_6df;
  undefined3 uStack_6db;
  undefined1 uStack_6d8;
  undefined3 uStack_6d7;
  undefined4 uStack_6d4;
  undefined4 local_6d0;
  undefined4 uStack_6cc;
  char ****local_6c8;
  char ****ppppcStack_6c0;
  char ****local_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  char ****local_698;
  char ****ppppcStack_690;
  char ****local_688;
  undefined8 uStack_680;
  char ***local_678;
  char ****local_670;
  undefined8 local_4a0;
  char local_498;
  undefined4 uStack_497;
  undefined3 uStack_493;
  char ****local_490;
  char ****local_488;
  char ****local_480;
  char ****local_478;
  int iStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined8 uStack_458;
  char ****ppppcStack_450;
  char ****local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 local_438 [72];
  undefined4 local_3f0;
  longlong local_278;
  undefined8 local_258;
  char ****local_250;
  char ****local_248;
  char ****local_240;
  char ****local_238;
  char ****local_230;
  undefined8 local_228;
  
  if (*(char *)(param_1 + 0x13c0) == '\0') {
    FUN_140469a10(param_1 + 0xaa0,param_1 + 0x188,0x918);
  }
  else if (*(char *)(param_1 + 0x13c0) != '\x03') {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14011d940;
  }
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
  if (*(char *)(param_1 + 0x13b0) == '\0') {
    FUN_1400e929f(&local_6b8,param_1 + 0xaa0);
    uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
    uStack_7f4._0_3_ = (undefined3)((ulonglong)local_6b0 >> 0x28);
    local_7f8 = local_6b0._1_4_;
    if (local_6b8 == (char ****)0xffffffffffffffff) {
      uStack_82c = (undefined3)uStack_7f4;
      ppppcVar12 = local_698;
      ppppcVar13 = local_6a8;
      ppppcVar5 = (char ****)uStack_6a0;
      cVar2 = (char)local_6b0;
      local_830 = local_6b0._1_4_;
    }
    else {
      FUN_140469a10(&ppppcStack_450,&ppppcStack_690,0x1f0);
      uStack_46c = CONCAT31((undefined3)uStack_7f4,local_7f8._3_1_);
      uStack_468 = SUB84(local_6a8,0);
      uStack_464 = (undefined4)((ulonglong)local_6a8 >> 0x20);
      uStack_460 = SUB84(uStack_6a0,0);
      uStack_45c = (undefined4)((ulonglong)uStack_6a0 >> 0x20);
      uStack_458 = local_698;
      local_478 = local_6b8;
      iStack_470 = CONCAT31((int3)local_7f8,(char)local_6b0);
      local_688 = (char ****)0x0;
      local_6b8 = (char ****)0x1404f377f;
      local_6b0 = (char ****)&DAT_00000010;
      local_6a8 = (char ****)0x1404ed9e0;
      uStack_6a0 = &DAT_00000005;
      ppppcVar13 = (char ****)&local_6b8;
      local_698 = (char ****)(param_1 + 0xaa0);
      ppppcStack_690 = (char ****)(param_1 + 0xca0);
      FUN_1400b4172(&local_258);
      ppppcVar12 = local_240;
      ppppcVar5 = local_248;
      uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
      if ((char)local_258 == -1) {
        local_800 = local_250;
        local_228 = 0;
        local_258 = "set_progress_bar";
        local_250 = (char ****)&DAT_00000010;
        local_248 = (char ****)0x1404edb09;
        local_240 = (char ****)&DAT_00000005;
        local_238 = (char ****)(param_1 + 0xaa0);
        local_230 = (char ****)(param_1 + 0xca0);
        uVar3 = FUN_1400b05d6();
        uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
        local_808 = ppppcVar5;
        if ((uVar3 & 1) == 0) {
          if (*(char *)ppppcVar13 == '\x04') {
            pppcVar10 = ppppcVar13[3];
            if (pppcVar10 == (char ***)0x0) {
              ppuVar9 = &PTR_s_struct_ProgressBarState_with_2_e_1404f0220;
              pppcVar10 = (char ***)0x0;
            }
            else {
              ppppcVar6 = (char ****)ppppcVar13[2];
              ppppcVar5 = (char ****)&local_6b8;
              ppppcVar13 = ppppcVar6;
              FUN_14011d9f0(ppppcVar5);
              if ((char)local_6b8 == '\x01') {
                ppppcVar13 = local_6b0;
                goto LAB_14011d33e;
              }
              if (pppcVar10 == (char ***)0x1) {
                ppuVar9 = &PTR_s_struct_ProgressBarState_with_2_e_1404f0220;
                pppcVar10 = (char ***)0x1;
              }
              else {
                local_810 = ppppcVar12;
                ppppcVar6 = ppppcVar6 + 4;
                ppppcVar12 = (char ****)((ulonglong)local_6b8 >> 8 & 0xff);
                if (*(char *)ppppcVar6 == '\0') {
                  lVar4 = 0;
                }
                else {
                  lVar4 = FUN_1400d2c97(ppppcVar6);
                  lVar4 = lVar4 + 1;
                  if ((lVar4 == 2) || (ppppcVar5 = ppppcVar13, lVar4 == -1)) goto LAB_14011d33e;
                }
                if (pppcVar10 == (char ***)0x2) goto LAB_14011d334;
                ppuVar9 = &PTR_s_fewer_elements_in_array_140566d90;
              }
            }
            ppppcVar13 = (char ****)FUN_140487eb4(pppcVar10,ppuVar9,&DAT_1405669e0);
          }
          else {
            local_810 = ppppcVar12;
            if (*(char *)ppppcVar13 == '\x05') {
              local_7e0 = ppppcVar13[3];
              local_6a8 = (char ****)ppppcVar13[1];
              uStack_6a0 = (char *)ppppcVar13[2];
              local_678 = local_7e0;
              if (local_6a8 == (char ****)0x0) {
                local_678 = (char ***)0x0;
              }
              local_6b8 = (char ****)(ulonglong)(local_6a8 != (char ****)0x0);
              ppppcVar12 = (char ****)&local_6b8;
              local_6b0 = (char ****)0x0;
              ppppcStack_690 = (char ****)0x0;
              local_670 = (char ****)0x0;
              local_832 = 0xfe;
              lVar15 = 2;
              ppppcVar6 = local_6b8;
              local_698 = local_6b8;
              local_688 = local_6a8;
              uStack_680 = (char ****)uStack_6a0;
              ppppcVar5 = ppppcVar13;
LAB_14011d0a2:
              do {
                lVar4 = FUN_14035068d(ppppcVar12);
                uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
                if (lVar4 == 0) {
LAB_14011d202:
                  bVar7 = 0xff;
                  if (local_832 != 0xfe) {
                    bVar7 = local_832;
                  }
                  lVar4 = 0;
                  if (lVar15 != 2) {
                    lVar4 = lVar15;
                  }
                  ppppcVar12 = (char ****)(ulonglong)bVar7;
                  if (local_678 != (char ***)0x0) {
                    ppppcVar5 = (char ****)
                                FUN_140487eb4(local_7e0,&PTR_s_fewer_elements_in_map_140564728,
                                              &DAT_1405669e0);
                    lVar4 = 2;
                  }
                  goto LAB_14011d334;
                }
                ppppcVar13 = *(char *****)(lVar4 + 8);
                local_670 = ppppcVar6;
                FUN_14011dc72(&local_7a0,ppppcVar13,*(undefined8 *)(lVar4 + 0x10));
                ppppcVar11 = local_670;
                uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
                ppppcVar6 = local_798;
                if ((char)local_7a0 != '\0') goto LAB_14011d324;
                ppppcVar6 = ppppcVar13;
                if (local_7a0._1_1_ != '\x02') {
                  if (local_7a0._1_1_ == '\0') {
                    if (local_832 == 0xfe) {
                      local_670 = (char ****)0x0;
                      if (ppppcVar11 == (char ****)0x0) {
                        local_798 = (char ****)FUN_14047d27a(&DAT_140566f08,0x10);
                      }
                      else {
                        FUN_14011d9f0(&local_7a0);
                        uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
                        if ((char)local_7a0 == '\0') {
                          local_832 = local_7a0._1_1_;
                          ppppcVar6 = ppppcVar11;
                          goto LAB_14011d0a2;
                        }
                      }
                      ppppcVar6 = local_798;
                      goto LAB_14011d324;
                    }
                    local_828 = (char ****)0x1404ed9e5;
                    uStack_820 = (char ****)&DAT_00000006;
                  }
                  else {
                    if (local_7a0._1_1_ != '\x01') goto LAB_14011d202;
                    if (lVar15 == 2) {
                      local_670 = (char ****)0x0;
                      if (ppppcVar11 == (char ****)0x0) break;
                      lVar15 = 0;
                      if (*(char *)ppppcVar11 != '\0') {
                        lVar15 = FUN_1400d2c97();
                        uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff7b8 >> 0x20);
                        lVar15 = lVar15 + 1;
                        ppppcVar6 = ppppcVar13;
                        ppppcVar5 = ppppcVar13;
                        if (lVar15 == 2) {
                          goto LAB_14011d324;
                        }
                      }
                      goto LAB_14011d0a2;
                    }
                    local_828 = (char ****)0x1404ed32b;
                    uStack_820 = (char ****)&DAT_00000008;
                  }
                  local_7a0 = (char ****)&local_828;
                  local_798 = (char ****)&LAB_1402fc805;
                  ppppcVar6 = (char ****)FUN_14047d4e4(&DAT_140567f73);
                  goto LAB_14011d2fe;
                }
                bVar16 = local_670 != (char ****)0x0;
                local_670 = (char ****)0x0;
              } while (bVar16);
              local_670 = (char ****)0x0;
              ppppcVar6 = (char ****)FUN_14047d27a(&DAT_140566f08,0x10);
LAB_14011d2fe:
LAB_14011d324:
              lVar4 = 2;
              ppppcVar5 = ppppcVar6;
LAB_14011d334:
              ppppcVar13 = ppppcVar5;
              if (lVar4 != 2) {
                FUN_140469a10(param_1 + 0xcd0,&local_478,0x218);
                *(char *****)(param_1 + 0xee8) = local_800;
                *(char *****)(param_1 + 0xef0) = local_808;
                *(char *****)(param_1 + 0xef8) = local_810;
                *(longlong *)(param_1 + 0xcb8) = lVar4;
                *(char *****)(param_1 + 0xcc0) = ppppcVar5;
                *(char *****)(param_1 + 0xcc8) = ppppcVar12;
                *(undefined1 *)(param_1 + 0xf00) = 0;
                FUN_140469a10(param_1 + 0xf08,param_1 + 0xcb8,0x250);
                *(undefined1 *)(param_1 + 0x13a8) = 0;
                goto LAB_14011d4a5;
              }
            }
            else {
              ppppcVar13 = (char ****)FUN_14047d3ed(ppppcVar13,&local_831,&DAT_1404f1058);
            }
          }
        }
LAB_14011d33e:
        local_6b0 = (char ****)0x1404f377f;
        local_6a8 = (char ****)&DAT_00000010;
        uStack_6a0 = "valu";
        local_698 = (char ****)&DAT_00000005;
        local_6b8 = (char ****)0x8000000000000008;
        local_7a0 = (char ****)&local_828;
        local_828 = (char ****)0x0;
        uStack_820 = (char ****)0x1;
        local_818 = (char ****)0x0;
        local_790 = (char ****)0x60000020;
        local_798 = (char ****)&PTR_DAT_140542088;
        ppppcStack_690 = ppppcVar13;
        cVar2 = FUN_1403be485();
        ppppcVar12 = local_818;
        ppppcVar5 = uStack_820;
        ppppcVar13 = local_828;
        if (cVar2 != '\0') goto LAB_14011d88b;
        FUN_1400827b6(&local_6b8);
        cVar2 = '\x03';
        if (local_800 != (char ****)0xffffffffffffffff) {
          FUN_1400011d8(local_800,local_808,1,1);
        }
      }
      else {
        uStack_82c = (undefined3)((ulonglong)local_258 >> 0x28);
        local_830 = local_258._1_4_;
        ppppcVar13 = local_250;
        cVar2 = (char)local_258;
      }
      FUN_1400849c3(&local_478);
    }
    FUN_140085521(param_1 + 0xaa0);
    uVar14 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x13b0) != '\x03') {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14011d940;
    }
    if (*(char *)(param_1 + 0x13a8) == '\0') {
LAB_14011d4a5:
      FUN_140469a10(param_1 + 0x1158,param_1 + 0xf08,0x250);
    }
    else if (*(char *)(param_1 + 0x13a8) != '\x03') {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14011d940;
    }
    if ((*(byte *)(param_1 + 0x13a0) & 1) != 0) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f3cc0;
LAB_14011d940:
      FUN_14046c400(ppuVar9);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_258,param_1 + 0x1170,0x218);
    local_7e8 = *(undefined8 *)(param_1 + 0x1398);
    local_7f8 = *(undefined4 *)(param_1 + 5000);
    uStack_7f4 = *(undefined4 *)(param_1 + 0x138c);
    uStack_7f0 = *(undefined4 *)(param_1 + 0x1390);
    uStack_7ec = *(undefined4 *)(param_1 + 0x1394);
    ppppcVar13 = *(char *****)(param_1 + 0x1158);
    uVar14 = *(undefined8 *)(param_1 + 0x1160);
    uVar8 = *(undefined1 *)(param_1 + 0x1168);
    FUN_1400fb331(&local_6b8,&local_258);
    ppppcVar12 = local_6b0;
    ppppcVar5 = local_6b8;
    if (local_6b8 == (char ****)0xffffffffffffffff) {
      local_7d8 = (int)local_6a8;
      uStack_7d4 = local_6a8._4_4_;
      uStack_7d0 = (undefined4)uStack_6a0;
      uStack_7cc = uStack_6a0._4_4_;
      local_7c8 = local_698;
      ppppcStack_7c0 = ppppcStack_690;
      local_7b8 = local_688;
      ppppcStack_7b0 = uStack_680;
      *(undefined1 *)(param_1 + 0x13a0) = 1;
      ppppcVar13 = local_6b0;
      if (local_6b0 == (char ****)0xfffffffffffffffe) {
        uVar8 = 3;
        *(undefined1 *)(param_1 + 0x13a8) = 3;
        *(undefined1 *)(param_1 + 0x13b0) = 3;
        uVar14 = 1;
        goto LAB_14011d844;
      }
    }
    else {
      FUN_140469a10(local_438,&local_678,0x1d8);
      uStack_468 = (int)local_6a8;
      uStack_464 = local_6a8._4_4_;
      uStack_460 = (undefined4)uStack_6a0;
      uStack_45c = uStack_6a0._4_4_;
      uStack_458 = local_698;
      ppppcStack_450 = ppppcStack_690;
      local_448 = local_688;
      uStack_440 = (undefined4)uStack_680;
      uStack_43c = uStack_680._4_4_;
      local_478 = ppppcVar5;
      iStack_470 = (int)ppppcVar12;
      uStack_46c = (undefined4)((ulonglong)ppppcVar12 >> 0x20);
      local_828 = (char ****)(local_278 + 0x12a8);
      uStack_820 = (char ****)&DAT_1400058a5;
      FUN_140004220(local_780,&DAT_1405404c8);
      local_758 = local_3f0;
      local_798 = (char ****)CONCAT44(local_798._4_4_,0x45);
      local_7a0 = (char ****)CONCAT71(local_7a0._1_7_,0x20);
      local_790 = ppppcVar13;
      local_788 = uVar14;
      local_768 = uVar8;
      FUN_1403b46cb(&local_828,&local_478,&local_7a0);
      if ((int)local_828 == -1) {
        ppppcVar13 = (char ****)0xffffffffffffffff;
      }
      else {
        local_7c8 = local_818;
        local_7d8 = (int)local_828;
        uStack_7d4 = local_828._4_4_;
        uStack_7d0 = (undefined4)uStack_820;
        uStack_7cc = uStack_820._4_4_;
        ppppcVar13 = (char ****)&DAT_8000000000000000;
      }
      FUN_1400849c3(&local_478);
      *(undefined1 *)(param_1 + 0x13a0) = 1;
    }
    FUN_14011d947(param_1 + 0x1158);
    if (ppppcVar13 == (char ****)0xffffffffffffffff) {
      FUN_14009f61f(&local_6f0);
      if (local_6f0 != (char ****)0xffffffffffffffff) {
        ppppcStack_450 = local_6c8;
        local_448 = ppppcStack_6c0;
        uStack_460 = CONCAT31(uStack_6d7,uStack_6d8);
        uStack_46c = CONCAT31(uStack_6e3,(char)((uint)local_6e7 >> 0x18));
        uStack_468 = CONCAT31((int3)uStack_6df,uStack_6e0);
        uStack_464 = CONCAT31(uStack_6db,(char)((uint)uStack_6df >> 0x18));
        uStack_45c = uStack_6d4;
        uStack_458 = (char ****)CONCAT44(uStack_6cc,local_6d0);
        local_478 = local_6f0;
        iStack_470 = CONCAT31((int3)local_6e7,local_6e8);
        goto LAB_14011d71b;
      }
      uStack_82c = uStack_6e3;
      local_830 = local_6e7;
      ppppcVar13 = (char ****)CONCAT35(uStack_6db,CONCAT41(uStack_6df,uStack_6e0));
      ppppcVar5 = (char ****)CONCAT44(uStack_6d4,CONCAT31(uStack_6d7,uStack_6d8));
      ppppcVar12 = (char ****)CONCAT44(uStack_6cc,local_6d0);
      uVar14 = 0;
      cVar2 = local_6e8;
    }
    else {
      iStack_470 = local_7d8;
      uStack_46c = uStack_7d4;
      uStack_468 = uStack_7d0;
      uStack_464 = uStack_7cc;
      uStack_460 = (undefined4)local_7c8;
      uStack_45c = local_7c8._4_4_;
      uStack_458 = ppppcStack_7c0;
      ppppcStack_450 = local_7b8;
      local_448 = ppppcStack_7b0;
      local_478 = ppppcVar13;
LAB_14011d71b:
      local_258 = (char *)&local_7a0;
      local_7a0 = (char ****)0x0;
      local_798 = (char ****)0x1;
      local_790 = (char ****)0x0;
      local_248 = (char ****)0x60000020;
      local_250 = (char ****)&PTR_DAT_140542088;
      cVar2 = FUN_1403be485();
      ppppcVar12 = local_790;
      ppppcVar5 = local_798;
      ppppcVar13 = local_7a0;
      if (cVar2 != '\0') {
LAB_14011d88b:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_831,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1400827b6(&local_478);
      uVar14 = 1;
      cVar2 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x13a8) = 1;
    FUN_140085521(param_1 + 0xaa0);
  }
  FUN_1400855b0(param_1 + 0xca0);
  *(undefined1 *)(param_1 + 0x13b0) = 1;
  FUN_14011d991(param_1 + 0xaa0);
  uStack_493 = uStack_82c;
  uStack_497 = local_830;
  local_4a0 = uVar14;
  local_498 = cVar2;
  local_490 = ppppcVar13;
  local_488 = ppppcVar5;
  local_480 = ppppcVar12;
  FUN_140469a10(&local_6b8,param_1,0x168);
  uStack_468 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_464 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_478 = *(char *****)(param_1 + 0x168);
  iStack_470 = *(undefined4 *)(param_1 + 0x170);
  uStack_46c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_6b8,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar17,*(undefined4 *)(param_1 + 0x13b8)),*(undefined4 *)(param_1 + 0x13bc)
               );
  uVar8 = 1;
  uVar14 = 0;
LAB_14011d844:
  *(undefined1 *)(param_1 + 0x13c0) = uVar8;
  return uVar14;
}


