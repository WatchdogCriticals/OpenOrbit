// FUN_1403db504 @ 1403db504 size=4126

/* WARNING: Type propagation algorithm not settling */

void FUN_1403db504(undefined8 *param_1,longlong param_2,char *param_3,ulonglong param_4)

{
  char cVar1;
  code *pcVar2;
  longlong *plVar3;
  HINSTANCE pHVar4;
  ulonglong uVar5;
  short *psVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  HINSTANCE pHVar10;
  undefined8 uVar11;
  undefined **ppuVar12;
  undefined *puVar13;
  HINSTANCE__ *pHVar14;
  HINSTANCE pHVar15;
  char cVar16;
  uint uVar17;
  HINSTANCE pHVar18;
  longlong lVar19;
  undefined8 uVar20;
  bool bVar21;
  HINSTANCE local_948;
  HINSTANCE pHStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined1 local_928;
  undefined1 uStack_927;
  undefined2 uStack_926;
  undefined2 uStack_924;
  undefined2 uStack_922;
  undefined2 uStack_920;
  undefined2 uStack_91e;
  undefined2 uStack_91c;
  undefined2 uStack_91a;
  undefined2 local_918;
  undefined2 uStack_916;
  int iStack_914;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 uStack_900;
  HINSTANCE local_8f8;
  HINSTANCE local_8f0;
  HINSTANCE pHStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  longlong local_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  HINSTANCE local_8b8;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 local_8a8;
  int iStack_8a4;
  undefined4 uStack_8a0;
  int iStack_89c;
  HINSTANCE local_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined4 local_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  int iStack_874;
  undefined4 local_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined8 local_860;
  undefined8 local_858;
  undefined8 uStack_850;
  longlong local_848;
  undefined8 uStack_840;
  HINSTANCE local_838 [2];
  undefined8 uStack_828;
  undefined4 uStack_824;
  undefined8 uStack_820;
  HINSTANCE local_7e8;
  HINSTANCE pHStack_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  int iStack_7c0;
  int iStack_7bc;
  int local_7b8;
  int iStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  HINSTANCE local_578;
  undefined4 local_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  int iStack_564;
  undefined4 local_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  int iStack_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined8 local_540;
  char *local_530;
  ulonglong local_528;
  undefined8 local_520;
  HINSTANCE__ local_518;
  undefined2 uStack_514;
  undefined2 uStack_512;
  HINSTANCE__ HStack_510;
  undefined2 uStack_50c;
  undefined2 uStack_50a;
  undefined2 uStack_508;
  undefined2 uStack_506;
  int iStack_504;
  HINSTANCE pHStack_500;
  undefined **ppuStack_4f8;
  HINSTANCE *local_2a0;
  HINSTANCE local_298;
  HINSTANCE local_290;
  undefined1 *local_288 [73];
  
  if (param_4 < 4) {
    if (param_4 < 2) goto LAB_1403db8b1;
    cVar16 = *param_3;
LAB_1403db57d:
    if (cVar16 == 'M') {
      if (param_3[1] != 'Z') {
LAB_1403db8b1:
        local_8f8 = (HINSTANCE)0x8000000000000041;
        goto LAB_1403db8bb;
      }
      FUN_1403dc522(&local_898,param_2,param_3,param_4,".exe");
      if (local_898 == (HINSTANCE)0xffffffffffffffff) {
        uStack_910 = CONCAT44(uStack_87c,local_880);
        local_908 = CONCAT44(iStack_874,uStack_878);
        uStack_920 = SUB82(local_890,0);
        uStack_91e = (undefined2)((ulonglong)local_890 >> 0x10);
        uStack_91c = (undefined2)((ulonglong)local_890 >> 0x20);
        uStack_91a = (undefined2)((ulonglong)local_890 >> 0x30);
        local_918 = SUB82(uStack_888,0);
        uStack_916 = (undefined2)((ulonglong)uStack_888 >> 0x10);
        local_928 = (undefined1)local_860;
        uStack_927 = (undefined1)((ulonglong)local_860 >> 8);
        uStack_926 = (undefined2)((ulonglong)local_860 >> 0x10);
        uStack_924 = (undefined2)((ulonglong)local_860 >> 0x20);
        uStack_922 = (undefined2)((ulonglong)local_860 >> 0x30);
        local_938 = (HINSTANCE)CONCAT44(uStack_86c,local_870);
        uStack_930 = (HINSTANCE)CONCAT44(uStack_864,uStack_868);
        local_948 = (HINSTANCE__ *)0x0;
        pHStack_940 = (HINSTANCE)0x0;
        iStack_914 = uStack_888._4_4_;
LAB_1403db6e1:
        iStack_7c0 = CONCAT22(uStack_916,local_918);
        local_7e8 = pHStack_940;
        pHStack_7e0 = local_938;
        local_7d8 = uStack_930;
        uStack_7d0 = CONCAT44(CONCAT22(uStack_922,uStack_924),
                              CONCAT22(uStack_926,CONCAT11(uStack_927,local_928)));
        local_7c8 = CONCAT44(CONCAT22(uStack_91a,uStack_91c),CONCAT22(uStack_91e,uStack_920));
        iStack_7bc = iStack_914;
        local_7b8 = (int)uStack_910;
        iStack_7b4 = uStack_910._4_4_;
        uStack_7b0 = (undefined4)local_908;
        uStack_7ac = local_908._4_4_;
        lVar8 = *(longlong *)(param_2 + 0x1e8);
        if (lVar8 != 0) {
          if (3 < DAT_1405cbcb8) {
            local_518.unused._0_2_ = 0x4d70;
            local_518.unused._2_2_ = 0x4056;
            uStack_514 = 1;
            uStack_512 = 0;
            HStack_510.unused._0_2_ = 0x1d;
            HStack_510.unused._2_2_ = 0;
            uStack_50c = 0;
            uStack_50a = 0;
            uStack_508 = 0x4d70;
            uStack_506 = 0x4056;
            iStack_504 = 1;
            pHStack_500 = (HINSTANCE)0x1d;
            ppuStack_4f8 = &PTR_s____cargo_registry_src_index_crat_140564f00;
            FUN_1402ad541("running on_before_exit hook",0x37,4);
          }
          (**(code **)(*(longlong *)(param_2 + 0x1f0) + 0x28))
                    ((*(longlong *)(*(longlong *)(param_2 + 0x1f0) + 0x10) - 1U & 0xfffffffffffffff0
                     ) + lVar8 + 0x10);
        }
        pHVar18 = local_7e8;
        if (local_7e8 == (HINSTANCE)0x1) {
          FUN_14037be60(&local_518,&DAT_140564f18,10);
          if (CONCAT26(uStack_512,
                       CONCAT24(uStack_514,CONCAT22(local_518.unused._2_2_,(short)local_518.unused))
                      ) == -2) {
            local_2a0 = &local_948;
            local_298 = (HINSTANCE)&LAB_1403eea69;
            local_948 = &HStack_510;
            FUN_140004220(local_838,&DAT_140564b2b);
            uStack_820 = CONCAT71(uStack_820._1_7_,1);
          }
          else {
            FUN_140003e60(local_838,&DAT_140564b20,0xb);
          }
          lVar8 = CONCAT26(uStack_512,
                           CONCAT24(uStack_514,
                                    CONCAT22(local_518.unused._2_2_,(short)local_518.unused)));
          if (lVar8 != -1) {
            pHVar14 = &local_518;
            if (lVar8 == -2) {
              lVar8 = CONCAT26(uStack_50a,
                               CONCAT24(uStack_50c,
                                        CONCAT22(HStack_510.unused._2_2_,
                                                 (undefined2)HStack_510.unused)));
              pHVar14 = &HStack_510;
            }
            FUN_1400011d8(lVar8,*(undefined8 *)(pHVar14 + 2),1,1);
          }
        }
        else {
          FUN_140003e60(local_838,CONCAT44(iStack_7bc,iStack_7c0),CONCAT44(iStack_7b4,local_7b8));
        }
        lVar8 = *(longlong *)(param_2 + 0x1d0);
        uVar17 = 2;
        if (*(longlong *)(param_2 + 0x168) != -1) {
          uVar17 = *(uint *)(param_2 + 0x180);
        }
        if (lVar8 == 0) {
          FUN_14046c060(1,0,0,&PTR_s____cargo_registry_src_index_crat_140564f98);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        pHVar15 = *(HINSTANCE *)(param_2 + 0x1c8);
        pHVar10 = pHVar15 + 8;
        if (((ulonglong)pHVar18 & 1) == 0) {
          local_8f8 = (HINSTANCE)0x0;
          local_8f0 = (HINSTANCE)&DAT_00000008;
          pHStack_8e8 = (HINSTANCE)0x0;
          cVar16 = (char)uVar17;
          if (cVar16 == '\0') {
            ppuVar12 = (undefined **)0x8;
            iVar7 = 0;
          }
          else if ((uVar17 & 0xff) == 1) {
            ppuVar12 = &PTR_DAT_140564c28;
            iVar7 = 1;
          }
          else {
            ppuVar12 = &PTR_DAT_140564c40;
            iVar7 = 1;
          }
          FUN_1403d14c2(&local_8f8,ppuVar12,(ulonglong)(uint)(iVar7 << 4) + (longlong)ppuVar12);
          pHVar18 = pHStack_8e8;
          if (pHStack_8e8 == local_8f8) {
            FUN_14028f342(&local_8f8);
          }
          *(undefined **)(local_8f0 + (longlong)pHVar18 * 4) = &DAT_140564fb0;
          *(undefined8 *)(local_8f0 + ((longlong)pHVar18 * 2 + 1) * 2) = 7;
          pHStack_8e8 = (HINSTANCE)((longlong)&pHVar18->unused + 1);
          cVar1 = *(char *)(param_2 + 0x1f8);
          if (cVar1 != '\0') {
            FUN_1403dd122(&local_2a0,pHVar10,pHVar15 + lVar8 * 8);
            ppuVar12 = (undefined **)0x8;
            if (cVar16 != '\0') {
              ppuVar12 = &PTR_DAT_140564c10;
            }
            FUN_1403d14c2(&local_8f8,ppuVar12,ppuVar12 + (ulonglong)(cVar16 != '\0') * 2);
            pHVar18 = pHStack_8e8;
            if (pHStack_8e8 == local_8f8) {
              FUN_14028f342(&local_8f8);
            }
            pHVar10 = local_290;
            pHVar15 = local_298;
            *(undefined **)(local_8f0 + (longlong)pHVar18 * 4) = &DAT_140564fb7;
            *(undefined8 *)(local_8f0 + ((longlong)pHVar18 * 2 + 1) * 2) = 5;
            pHStack_8e8 = (HINSTANCE)((longlong)&pHVar18->unused + 1);
            FUN_1403d1433(&local_8f8,local_298,local_298 + (longlong)local_290 * 8);
          }
          lVar8 = *(longlong *)(param_2 + 0x1b0);
          lVar9 = *(longlong *)(param_2 + 0x1b8) * 0x20 + lVar8;
          local_518.unused._0_2_ = (short)lVar8;
          local_518.unused._2_2_ = (undefined2)((ulonglong)lVar8 >> 0x10);
          uStack_514 = (undefined2)((ulonglong)lVar8 >> 0x20);
          uStack_512 = (undefined2)((ulonglong)lVar8 >> 0x30);
          HStack_510.unused._0_2_ = (undefined2)lVar9;
          HStack_510.unused._2_2_ = (undefined2)((ulonglong)lVar9 >> 0x10);
          uStack_50c = (undefined2)((ulonglong)lVar9 >> 0x20);
          uStack_50a = (undefined2)((ulonglong)lVar9 >> 0x30);
          uStack_508 = 0xd119;
          uStack_506 = 0x403d;
          iStack_504 = 1;
          FUN_1403d1383(&local_8f8);
          pHVar18 = local_8f0;
          FUN_1403c47f4(&local_948,local_8f0,pHStack_8e8);
          if (cVar1 != '\0') {
            FUN_140056a81(pHVar15,pHVar10);
            FUN_1400011d8(local_2a0,pHVar15,8,0x20);
          }
          pHVar10 = local_8f8;
        }
        else {
          local_890 = (code *)FUN_140361f10(0,0x20);
          if ((HINSTANCE)local_890 == (HINSTANCE)0x0) {
            FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *(HINSTANCE *)local_890 = (HINSTANCE)&DAT_140564fbc;
          *(HINSTANCE *)((longlong)local_890 + 8) = (HINSTANCE)0x2;
          ((HINSTANCE)((longlong)local_890 + 0x10))->unused = iStack_7c0;
          ((HINSTANCE)((longlong)local_890 + 0x14))->unused = iStack_7bc;
          ((HINSTANCE)((longlong)local_890 + 0x18))->unused = local_7b8;
          ((HINSTANCE)((longlong)local_890 + 0x1c))->unused = iStack_7b4;
          local_898 = (HINSTANCE)0x2;
          uStack_888 = (HINSTANCE)0x2;
          FUN_1403d14c2(&local_898,(&PTR_DAT_14057af30)[uVar17 & 0xff],
                        (&PTR_DAT_14057af30)[uVar17 & 0xff] + 0x10);
          pHVar18 = uStack_888;
          if (uStack_888 == local_898) {
            FUN_14028f342(&local_898);
          }
          *(undefined **)((longlong)local_890 + (longlong)pHVar18 * 4 * 4) = &DAT_140564fbe;
          *(undefined8 *)((longlong)local_890 + ((longlong)pHVar18 * 2 + 1) * 2 * 4) = 0xe;
          uStack_888 = (HINSTANCE)((longlong)&pHVar18->unused + 1);
          lVar9 = *(longlong *)(param_2 + 0x1b0);
          lVar19 = *(longlong *)(param_2 + 0x1b8) * 0x20 + lVar9;
          local_518.unused._0_2_ = (short)lVar9;
          local_518.unused._2_2_ = (undefined2)((ulonglong)lVar9 >> 0x10);
          uStack_514 = (undefined2)((ulonglong)lVar9 >> 0x20);
          uStack_512 = (undefined2)((ulonglong)lVar9 >> 0x30);
          HStack_510.unused._0_2_ = (undefined2)lVar19;
          HStack_510.unused._2_2_ = (undefined2)((ulonglong)lVar19 >> 0x10);
          uStack_50c = (undefined2)((ulonglong)lVar19 >> 0x20);
          uStack_50a = (undefined2)((ulonglong)lVar19 >> 0x30);
          uStack_508 = 0xd119;
          uStack_506 = 0x403d;
          iStack_504 = 1;
          FUN_1403d1383();
          pHVar18 = (HINSTANCE)local_890;
          if (*(char *)(param_2 + 0x1f8) == '\0') {
            FUN_1403c47f4(&local_948,local_890,uStack_888);
          }
          else {
            FUN_1403dd520(&local_518,pHVar10,pHVar15 + lVar8 * 8);
            uVar11 = CONCAT26(uStack_50a,
                              CONCAT24(uStack_50c,
                                       CONCAT22(HStack_510.unused._2_2_,
                                                (undefined2)HStack_510.unused)));
            uVar20 = CONCAT44(iStack_504,CONCAT22(uStack_506,uStack_508));
            FUN_1402aefec((HINSTANCE__ *)&local_2a0,uVar11,uVar20,&DAT_140567c78,1);
            pHStack_940 = (HINSTANCE)&DAT_1400058a5;
            local_948 = (HINSTANCE__ *)&local_2a0;
            FUN_140004220(&local_8f8,&DAT_140564fcc);
            FUN_1400011d8(local_2a0,local_298,1,1);
            FUN_140001290(uVar11,uVar20);
            FUN_1400011d8(CONCAT26(uStack_512,
                                   CONCAT24(uStack_514,
                                            CONCAT22(local_518.unused._2_2_,(short)local_518.unused)
                                           )),uVar11,8,0x18);
            FUN_1403d14c2(&local_898,&PTR_s_AUTOLAUNCHAPP_True_140564bf8,&DAT_140564c08);
            pHVar4 = uStack_888;
            pHVar15 = pHStack_8e8;
            pHVar10 = local_8f0;
            if (uStack_888 == local_898) {
              FUN_14028f342(&local_898);
            }
            pHVar18 = (HINSTANCE)local_890;
            *(HINSTANCE *)((longlong)local_890 + (longlong)pHVar4 * 4 * 4) = pHVar10;
            *(HINSTANCE *)((longlong)local_890 + ((longlong)pHVar4 * 2 + 1) * 2 * 4) = pHVar15;
            FUN_1403c47f4(&local_948,local_890,(undefined1 *)((longlong)&pHVar4->unused + 1));
            FUN_1400011d8(local_8f8,pHVar10,1,1);
          }
          pHVar10 = local_898;
        }
        FUN_1400011d8(pHVar10,pHVar18,8,0x10);
        if (3 < DAT_1405cbcb8) {
          local_2a0 = local_838;
          local_298 = (HINSTANCE)&LAB_14037bfb0;
          local_290 = (HINSTANCE)&local_948;
          local_288[0] = &LAB_14037bfb0;
          local_518.unused._0_2_ = 0x4d70;
          local_518.unused._2_2_ = 0x4056;
          uStack_514 = 1;
          uStack_512 = 0;
          HStack_510.unused._0_2_ = 0x1d;
          HStack_510.unused._2_2_ = 0;
          uStack_50c = 0;
          uStack_50a = 0;
          uStack_508 = 0x4d70;
          uStack_506 = 0x4056;
          iStack_504 = 1;
          pHStack_500 = (HINSTANCE)0x1d;
          ppuStack_4f8 = &PTR_s____cargo_registry_src_index_crat_140564f50;
          FUN_1402ad541(&DAT_140564f22,&local_2a0,4);
        }
        uStack_508 = (undefined2)uStack_828;
        uStack_506 = (undefined2)((ulonglong)uStack_828 >> 0x10);
        iStack_504 = uStack_824;
        pHStack_500 = (HINSTANCE)uStack_820;
        local_518.unused._0_2_ = (short)local_838[0]._0_4_;
        local_518.unused._2_2_ = (undefined2)((uint)local_838[0]._0_4_ >> 0x10);
        uStack_514 = (undefined2)local_838[0]._4_4_;
        uStack_512 = (undefined2)((uint)local_838[0]._4_4_ >> 0x10);
        HStack_510.unused._0_2_ = SUB82(local_838[1],0);
        HStack_510.unused._2_2_ = (undefined2)((ulonglong)local_838[1] >> 0x10);
        uStack_50c = (undefined2)((ulonglong)local_838[1] >> 0x20);
        uStack_50a = (undefined2)((ulonglong)local_838[1] >> 0x30);
        FUN_140083a76(&local_8f8,&local_518);
        uStack_508 = SUB82(local_938,0);
        uStack_506 = (undefined2)((ulonglong)local_938 >> 0x10);
        iStack_504 = local_938._4_4_;
        pHStack_500 = uStack_930;
        local_518.unused._0_2_ = (short)local_948;
        local_518.unused._2_2_ = (undefined2)((ulonglong)local_948 >> 0x10);
        uStack_514 = (undefined2)((ulonglong)local_948 >> 0x20);
        uStack_512 = (undefined2)((ulonglong)local_948 >> 0x30);
        HStack_510.unused._0_2_ = SUB82(pHStack_940,0);
        HStack_510.unused._2_2_ = (undefined2)((ulonglong)pHStack_940 >> 0x10);
        uStack_50c = (undefined2)((ulonglong)pHStack_940 >> 0x20);
        uStack_50a = (undefined2)((ulonglong)pHStack_940 >> 0x30);
        FUN_140083a76(&local_2a0,&local_518);
        pHVar10 = local_298;
        pHVar18 = local_8f0;
        local_8b8 = ShellExecuteW((HWND)0x0,L"open",(LPCWSTR)local_8f0,(LPCWSTR)local_298,
                                  (LPCWSTR)0x0,5);
        if (0x20 < (longlong)local_8b8) {
          FUN_14036ac40(0);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (-1 < (longlong)local_8b8) {
          iVar7 = (int)local_8b8;
          if (iVar7 < 8) {
            if (1 < iVar7 - 2U) {
              if (iVar7 == 0) {
                puVar13 = &DAT_140565221;
                uVar20 = 0x28;
                uVar11 = CONCAT71((uint7)((ulonglong)((longlong)local_8b8 << 0x20) >> 0x28),0x26);
                goto LAB_1403dc377;
              }
              if (iVar7 != 5) goto LAB_1403dc0a6;
            }
LAB_1403dc149:
            if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140564c50) {
              PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140564c50;
            }
            uVar5 = (longlong)local_8b8 << 0x20 & 0x7fffffff00000000U | 2;
            goto LAB_1403dc37c;
          }
          if (iVar7 - 0x1aU < 7) {
            switch(iVar7) {
            case 0x1a:
              puVar13 = &DAT_140565249;
              uVar20 = 0x1c;
              break;
            case 0x1b:
            case 0x1f:
              puVar13 = &DAT_140565265;
              uVar20 = 0x2f;
              break;
            default:
              puVar13 = &DAT_140565294;
              uVar20 = 0x1a;
              break;
            case 0x20:
              puVar13 = &DAT_1405652ae;
              uVar20 = 0x1f;
            }
            uVar11 = CONCAT71((int7)((ulonglong)
                                     ((longlong)&switchD_1403dc10c::switchdataD_140587550 +
                                     (longlong)
                                     (int)(&switchD_1403dc10c::switchdataD_140587550)[iVar7 - 0x1aU]
                                     ) >> 8),0x2a);
LAB_1403dc377:
            uVar5 = FUN_140362d80(uVar11,puVar13,uVar20);
            goto LAB_1403dc37c;
          }
          if ((iVar7 == 8) || (iVar7 == 0xb)) goto LAB_1403dc149;
        }
LAB_1403dc0a6:
        local_898 = (HINSTANCE)&local_8b8;
        local_890 = FUN_14001da20;
        FUN_140004220(&local_518,&DAT_1405652cd);
        uVar5 = FUN_140362c40(0x2a,&local_518);
LAB_1403dc37c:
        *param_1 = 0x800000000000002a;
        param_1[1] = uVar5;
        FUN_1400011d8(local_2a0,pHVar10,2,2);
        FUN_1400011d8(local_8f8,pHVar18,2,2);
        FUN_1400011d8(local_7c8,CONCAT44(iStack_7bc,iStack_7c0),1,1);
        if ((char)uStack_7d0 == '\x02') {
          return;
        }
        FUN_1403ddbbf(&pHStack_7e0);
        return;
      }
      uStack_900 = local_860;
    }
    else {
      if ((((cVar16 != -0x30 || param_4 < 8) || (param_3[1] != -0x31)) ||
          ((param_3[2] != '\x11' ||
           (((param_3[3] != -0x20 || (param_3[4] != -0x5f)) || (param_3[5] != -0x4f)))))) ||
         ((param_3[6] != '\x1a' || (param_3[7] != -0x1f)))) goto LAB_1403db8b1;
      FUN_1403dc522(&local_578,param_2,param_3,param_4,".msi");
      if (local_578 == (HINSTANCE)0xffffffffffffffff) {
        FUN_1403dca5f(&pHStack_940,&local_570,&local_550);
        goto LAB_1403db6e1;
      }
      uStack_900 = local_540;
      local_898 = local_578;
      local_890._0_4_ = local_570;
      local_890._4_4_ = uStack_56c;
      uStack_888._0_4_ = uStack_568;
      uStack_888._4_4_ = iStack_564;
      local_880 = local_560;
      uStack_87c = uStack_55c;
      uStack_878 = uStack_558;
      iStack_874 = iStack_554;
      local_870 = local_550;
      uStack_86c = uStack_54c;
      uStack_868 = uStack_548;
      uStack_864 = uStack_544;
    }
    uStack_910 = CONCAT44(uStack_86c,local_870);
    local_908 = CONCAT44(uStack_864,uStack_868);
    uStack_920 = (undefined2)local_880;
    uStack_91e = (undefined2)((uint)local_880 >> 0x10);
    uStack_91c = (undefined2)uStack_87c;
    uStack_91a = (undefined2)((uint)uStack_87c >> 0x10);
    local_918 = (undefined2)uStack_878;
    uStack_916 = (undefined2)((uint)uStack_878 >> 0x10);
    uStack_930 = (HINSTANCE)CONCAT44(local_890._4_4_,(undefined4)local_890);
    local_928 = (undefined1)(undefined4)uStack_888;
    uStack_927 = (undefined1)((uint)(undefined4)uStack_888 >> 8);
    uStack_926 = (undefined2)((uint)(undefined4)uStack_888 >> 0x10);
    uStack_924 = (undefined2)uStack_888._4_4_;
    uStack_922 = (undefined2)((uint)uStack_888._4_4_ >> 0x10);
    local_8f8 = local_898;
    iStack_914 = iStack_874;
  }
  else {
    cVar16 = *param_3;
    if (cVar16 != 'P') goto LAB_1403db57d;
    if (param_3[1] != 'K') goto LAB_1403db8b1;
    cVar16 = param_3[2];
    if (cVar16 == '\a') {
      if (param_3[3] == '\b') goto LAB_1403db828;
      goto LAB_1403db8b1;
    }
    if (cVar16 == '\x05') {
      if (param_3[3] == '\x06') goto LAB_1403db828;
      goto LAB_1403db8b1;
    }
    if (cVar16 != '\x03') {
      if (((((7 < param_4 && cVar16 == '0') && (param_3[3] == '0')) && (param_3[4] == 'P')) &&
          ((param_3[5] == 'K' && (param_3[6] == '\x03')))) && (param_3[7] == '\x04'))
      goto LAB_1403db828;
      goto LAB_1403db8b1;
    }
    if (param_3[3] != '\x04') goto LAB_1403db8b1;
LAB_1403db828:
    FUN_1403dcb42(&local_8f8,param_2);
    pHVar10 = pHStack_8e8;
    pHVar18 = local_8f0;
    if (local_8f8 == (HINSTANCE)0xffffffffffffffff) {
      local_520 = 0;
      local_530 = param_3;
      local_528 = param_4;
      FUN_1403d3fb3(&local_7e8);
      uVar11 = uStack_7d0;
      pHVar15 = local_7d8;
      iVar7 = uStack_7d0._4_4_;
      if ((int)local_7e8 == 1) {
        uStack_910 = CONCAT44(iStack_7bc,iStack_7c0);
        pHStack_500 = (HINSTANCE)local_7c8;
        HStack_510.unused._0_2_ = SUB82(local_7d8,0);
        HStack_510.unused._2_2_ = (undefined2)((ulonglong)local_7d8 >> 0x10);
        uStack_50c = (undefined2)((ulonglong)local_7d8 >> 0x20);
        uStack_50a = (undefined2)((ulonglong)local_7d8 >> 0x30);
        uStack_508 = (undefined2)uStack_7d0;
        uStack_506 = (undefined2)((ulonglong)uStack_7d0 >> 0x10);
        pHStack_7e0 = local_7d8;
        local_7d8 = (HINSTANCE)uStack_7d0;
        uStack_7d0 = local_7c8;
        local_938 = (HINSTANCE)0x8000000000000039;
        uStack_930 = local_7e8;
        local_928 = SUB81(pHVar15,0);
        uStack_927 = (undefined1)((ulonglong)pHVar15 >> 8);
        uStack_91c = (undefined2)((ulonglong)uVar11 >> 0x20);
        uStack_91a = (undefined2)((ulonglong)uVar11 >> 0x30);
        local_918 = (undefined2)local_7c8;
        uStack_916 = (undefined2)((ulonglong)local_7c8 >> 0x10);
        iStack_914 = local_7c8._4_4_;
        uStack_926 = HStack_510.unused._2_2_;
        uStack_924 = uStack_50c;
        uStack_922 = uStack_50a;
        uStack_920 = uStack_508;
        uStack_91e = uStack_506;
        iStack_504 = iVar7;
LAB_1403db9e8:
        FUN_1400011d8(pHVar18,pHVar10,1,1);
        goto LAB_1403db8c0;
      }
      uStack_8b0 = (undefined4)local_7d8;
      uStack_8ac = local_7d8._4_4_;
      local_8a8 = (undefined4)uStack_7d0;
      iStack_8a4 = uStack_7d0._4_4_;
      uStack_8a0 = (undefined4)local_7c8;
      iStack_89c = local_7c8._4_4_;
      local_7e8 = (HINSTANCE)0x0;
      uStack_7d0 = CONCAT62(uStack_7d0._2_6_,0x300);
      local_7d8 = (HINSTANCE)0x0;
      FUN_1403c8103(&local_518,&local_8b8,pHVar10,local_8e0,&local_7e8);
      if ((short)local_518.unused == -1) {
        FUN_14037a780(&local_7e8,pHVar10,local_8e0);
        pHVar4 = pHStack_7e0;
        pHVar15 = local_7e8;
        if (local_7e8 != (HINSTANCE)0x2) {
          FUN_140469a10(&uStack_508,&local_7d8,0x260);
          local_518.unused._0_2_ = (short)pHVar15;
          local_518.unused._2_2_ = (undefined2)((ulonglong)pHVar15 >> 0x10);
          uStack_514 = (undefined2)((ulonglong)pHVar15 >> 0x20);
          uStack_512 = (undefined2)((ulonglong)pHVar15 >> 0x30);
          HStack_510.unused._0_2_ = SUB82(pHVar4,0);
          HStack_510.unused._2_2_ = (undefined2)((ulonglong)pHVar4 >> 0x10);
          uStack_50c = (undefined2)((ulonglong)pHVar4 >> 0x20);
          uStack_50a = (undefined2)((ulonglong)pHVar4 >> 0x30);
          while( true ) {
            FUN_14037cba0(&local_2a0,&local_518);
            pHVar4 = local_290;
            pHVar15 = local_298;
            if (local_2a0._0_4_ != 1) break;
            bVar21 = local_298 == (HINSTANCE)0x0;
            if (bVar21) {
              local_938 = (HINSTANCE)0x800000000000002a;
              uStack_930 = local_290;
              local_948 = (HINSTANCE__ *)0x1;
LAB_1403dc4d2:
              FUN_1403dd05d(&local_518);
              goto LAB_1403dc1bd;
            }
            FUN_140469a10(&local_7d8,local_288,0x248);
            local_7e8 = pHVar15;
            pHStack_7e0 = pHVar4;
            FUN_14036a2f0(&local_858,&local_7e8);
            LOCK();
            *(HINSTANCE *)pHVar15 = (HINSTANCE)((longlong)&(*(HINSTANCE *)pHVar15)[-1].unused + 3);
            UNLOCK();
            if (*(HINSTANCE *)pHVar15 == (HINSTANCE)0x0) {
              FUN_14002322d(pHVar15);
            }
            uVar11 = uStack_850;
            lVar8 = local_848;
            psVar6 = (short *)FUN_140368c10(uStack_850);
            if (lVar8 == 3 && psVar6 != (short *)0x0) {
              if ((char)psVar6[1] == 'e' && *psVar6 == 0x7865) {
                uStack_910 = local_848;
                local_908 = uStack_840;
                uStack_920 = (undefined2)local_858;
                uStack_91e = (undefined2)((ulonglong)local_858 >> 0x10);
                uStack_91c = (undefined2)((ulonglong)local_858 >> 0x20);
                uStack_91a = (undefined2)((ulonglong)local_858 >> 0x30);
                local_918 = (undefined2)uStack_850;
                uStack_916 = (undefined2)((ulonglong)uStack_850 >> 0x10);
                iStack_914 = (int)((ulonglong)uStack_850 >> 0x20);
                local_928 = 2;
                local_948 = (HINSTANCE__ *)0x0;
                pHStack_940 = (HINSTANCE)0x0;
              }
              else {
                if ((char)psVar6[1] != 'i' || *psVar6 != 0x736d) goto LAB_1403dc338;
                local_7d8 = (HINSTANCE)CONCAT71(local_7d8._1_7_,2);
                FUN_1403dca5f(&pHStack_940,&local_858);
                local_948 = (HINSTANCE__ *)0x0;
              }
              goto LAB_1403dc4d2;
            }
LAB_1403dc338:
            FUN_1400011d8(local_858,uVar11,1,1);
          }
          FUN_1403dd05d(&local_518);
          local_938 = (HINSTANCE)0x800000000000003c;
          plVar3 = (longlong *)CONCAT44(iStack_89c,uStack_8a0);
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_1403dd08f(CONCAT44(iStack_89c,uStack_8a0));
          }
          goto LAB_1403db9e8;
        }
        local_938 = (HINSTANCE)0x800000000000002a;
        uStack_930 = pHStack_7e0;
      }
      else {
        uStack_916 = uStack_506;
        iStack_914 = iStack_504;
        uStack_910 = (longlong)pHStack_500;
        uStack_926 = local_518.unused._2_2_;
        uStack_924 = uStack_514;
        uStack_922 = uStack_512;
        uStack_920 = (undefined2)HStack_510.unused;
        uStack_91e = HStack_510.unused._2_2_;
        uStack_91c = uStack_50c;
        uStack_91a = uStack_50a;
        local_918 = uStack_508;
        local_938 = (HINSTANCE)0x8000000000000039;
        local_928 = (undefined1)(short)local_518.unused;
        uStack_927 = (undefined1)((ushort)(short)local_518.unused >> 8);
      }
      local_948 = (HINSTANCE__ *)0x1;
      bVar21 = true;
LAB_1403dc1bd:
      plVar3 = (longlong *)CONCAT44(iStack_89c,uStack_8a0);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403dd08f(CONCAT44(iStack_89c,uStack_8a0));
      }
      FUN_1400011d8(pHVar18,pHVar10,1,1);
      if (bVar21) goto LAB_1403db8c0;
      goto LAB_1403db6e1;
    }
    uStack_900 = local_8c0;
    uStack_910 = local_8d0;
    local_908 = uStack_8c8;
    uStack_930 = local_8f0;
    local_928 = SUB81(pHStack_8e8,0);
    uStack_927 = (undefined1)((ulonglong)pHStack_8e8 >> 8);
    uStack_926 = (undefined2)((ulonglong)pHStack_8e8 >> 0x10);
    uStack_924 = (undefined2)((ulonglong)pHStack_8e8 >> 0x20);
    uStack_922 = (undefined2)((ulonglong)pHStack_8e8 >> 0x30);
    uStack_920 = (undefined2)local_8e0;
    uStack_91e = (undefined2)((ulonglong)local_8e0 >> 0x10);
    uStack_91c = (undefined2)((ulonglong)local_8e0 >> 0x20);
    uStack_91a = (undefined2)((ulonglong)local_8e0 >> 0x30);
    local_918 = (undefined2)uStack_8d8;
    uStack_916 = (undefined2)((ulonglong)uStack_8d8 >> 0x10);
    iStack_914 = (int)((ulonglong)uStack_8d8 >> 0x20);
  }
LAB_1403db8bb:
  local_938 = local_8f8;
LAB_1403db8c0:
  param_1[6] = local_908;
  param_1[7] = uStack_900;
  param_1[4] = CONCAT44(iStack_914,CONCAT22(uStack_916,local_918));
  param_1[5] = uStack_910;
  param_1[2] = CONCAT26(uStack_922,
                        CONCAT24(uStack_924,CONCAT22(uStack_926,CONCAT11(uStack_927,local_928))));
  param_1[3] = CONCAT26(uStack_91a,CONCAT24(uStack_91c,CONCAT22(uStack_91e,uStack_920)));
  *param_1 = local_938;
  param_1[1] = uStack_930;
  return;
}


