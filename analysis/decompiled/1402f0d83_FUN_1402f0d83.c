// FUN_1402f0d83 @ 1402f0d83 size=3817

void FUN_1402f0d83(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  code *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  undefined *puVar7;
  char *pcVar8;
  char *pcVar9;
  HANDLE pvVar10;
  char *pcVar11;
  char *pcVar12;
  LPVOID lpMem;
  LPVOID lpMem_00;
  char **ppcVar13;
  undefined8 *lpMem_01;
  longlong lVar14;
  LPVOID lpMem_02;
  longlong lVar15;
  char **ppcVar16;
  ulonglong uVar17;
  undefined *puVar18;
  undefined *puVar19;
  char *pcVar20;
  undefined8 uVar21;
  char **ppcVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  char *local_230;
  undefined *local_228;
  char *local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  char *local_1e8 [3];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  undefined *local_1a8;
  char *local_1a0;
  char *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  char *local_160 [4];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  char *local_118;
  undefined *puStack_110;
  char *local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined *local_e8;
  char *local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  char *local_b8;
  undefined *local_b0;
  char *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 *local_80;
  ulonglong local_78;
  char *local_70;
  char *local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char *local_48;
  
  pcVar8 = (char *)*param_2;
  puVar7 = (undefined *)param_2[1];
  pcVar9 = (char *)param_2[2];
  puVar18 = (undefined *)param_2[3];
  pcVar1 = (char *)param_2[4];
  lVar14 = param_2[5];
  pcVar11 = (char *)param_2[6];
  uVar17 = param_2[7];
  pcVar12 = (char *)param_2[8];
  uVar2 = param_2[9];
  local_178 = param_2[10];
  local_180 = param_2[0xb];
  local_168 = param_2[0xc];
  local_170 = param_2[0xd];
  local_188 = param_2[0xe];
  local_190 = param_2[0xf];
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  FUN_1402f1c6c(local_1e8,pcVar8,puVar7,pcVar9,puVar18,0x800,0x1000,0x10001);
  pcVar5 = local_1e8[2];
  pcVar20 = local_1e8[1];
  pcVar4 = local_1e8[0];
  if (local_1e8[0] == (char *)0x0) goto LAB_1402f0f4e;
  local_1f8 = local_1b0;
  local_208 = local_1c0;
  uStack_204 = uStack_1bc;
  uStack_200 = uStack_1b8;
  uStack_1fc = uStack_1b4;
  local_218 = uStack_1d0;
  uStack_210 = uStack_1c8;
  local_230 = local_1e8[0];
  local_228 = local_1e8[1];
  local_220 = local_1e8[2];
  if (puVar7 != (undefined *)0x0) {
    if (*pcVar8 != '\0') {
      local_e0 = pcVar8;
      local_d8 = puVar7;
      if ((puVar18 != (undefined *)0x0) && (*pcVar9 != '\0')) {
        ppcVar16 = &local_b8;
        local_1e8[0] = (char *)0x0;
        local_b8 = pcVar9;
        local_b0 = puVar18;
        cVar6 = FUN_1402f207a(local_1e8,&LAB_1402f30a1,&LAB_1402f30b9,&local_e0,ppcVar16);
        pcVar8 = local_1e8[0];
        if (cVar6 == '\0') {
          if ((longlong)local_1e8[0] < 0) {
            lVar15 = 0;
LAB_1402f0f88:
            FUN_14046a627(lVar15);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          if (local_1e8[0] == (char *)0x0) {
            puVar7 = (undefined *)0x1;
            pcVar9 = (char *)0x0;
          }
          else {
            puVar7 = (undefined *)FUN_140361f10(0,local_1e8[0]);
            pcVar9 = pcVar8;
            if (puVar7 == (undefined *)0x0) {
              lVar15 = 1;
              goto LAB_1402f0f88;
            }
          }
          local_160[2] = (char *)0x0;
          local_160[3] = pcVar8;
          local_160[0] = pcVar9;
          local_160[1] = puVar7;
          cVar6 = FUN_1402f207a(local_160,FUN_1402f2f70,FUN_140026579,&local_e0,ppcVar16);
          if (cVar6 != '\0') {
            FUN_1400011d8(local_160[0],local_160[1],1,1);
            goto LAB_1402f0f35;
          }
          local_1e8[2] = local_160[2];
          uStack_1d0 = local_160[3];
          local_1e8[0] = local_160[0];
          local_1e8[1] = local_160[1];
          local_118 = local_160[2];
          if (local_160[3] != local_160[2]) {
            FUN_14046bfdf(0,&uStack_1d0,&local_118,0,ppcVar16,
                          &PTR_s____cargo_registry_src_index_crat_14054f340);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          local_118 = local_160[0];
          puStack_110 = local_160[1];
          local_108 = local_160[2];
          if ((local_160[2] < local_160[0]) &&
             (lVar15 = FUN_140001364(&local_118,local_160[2],1,1), lVar15 != -1))
          goto LAB_1402f0f88;
          uStack_1d0 = local_218;
          pcVar8 = uStack_1d0;
          uStack_1c8 = uStack_210;
          pcVar9 = uStack_1c8;
          local_1c0 = local_208;
          uStack_1bc = uStack_204;
          uStack_1b8 = uStack_200;
          uStack_1b4 = uStack_1fc;
          local_1b0 = local_1f8;
          local_1a8 = puStack_110;
          uStack_1d0._0_4_ = SUB84(local_218,0);
          uStack_1d0._4_4_ = (undefined4)((ulonglong)local_218 >> 0x20);
          uStack_1c8._0_4_ = SUB84(uStack_210,0);
          uStack_1c8._4_4_ = (undefined4)((ulonglong)uStack_210 >> 0x20);
          local_58 = (undefined4)uStack_1d0;
          uStack_54 = uStack_1d0._4_4_;
          uStack_50 = (undefined4)uStack_1c8;
          uStack_4c = uStack_1c8._4_4_;
          local_68 = pcVar4;
          local_60 = pcVar20;
          local_48 = pcVar5;
          uVar26 = 0xf;
          uStack_1d0 = pcVar8;
          uStack_1c8 = pcVar9;
          local_1a0 = local_108;
          if (uVar17 < 0x19) {
            puVar7 = &DAT_14054dbf9;
          }
          else if (uVar17 < 0x401) {
            if (*pcVar11 == '\0') {
              puVar7 = &DAT_14054dbea;
            }
            else {
              puVar18 = (undefined *)(uVar17 + 7 >> 3);
              FUN_1402f2292(&local_230);
              pcVar8 = (char *)FUN_1402f230c(&local_230);
              cVar6 = FUN_1402ee8c4(pcVar11,uVar17,pcVar8,puVar18);
              if (cVar6 == '\0') {
                if (puVar18 == (undefined *)0x0) {
                  puVar7 = &DAT_14054dc08;
                  uVar26 = 0x10;
                }
                else {
                  lVar15 = FUN_140462d78((uint)*(undefined8 *)pcVar8 & 1);
                  if (lVar15 == 0) {
                    pcVar9 = (char *)FUN_1402f234f(pcVar8,puVar18);
                    if (pcVar9 == pcVar5 + -((ulonglong)pcVar5 >> 1)) {
                      if (((ulonglong)pcVar9 & 0x1ff) == 0) {
                        local_220 = (char *)FUN_1404638f4(*(undefined8 *)pcVar8);
                        local_218 = (char *)0x0;
                        puVar7 = puVar18;
                        local_230 = pcVar8;
                        local_228 = puVar18;
                        uStack_210 = pcVar9;
                        local_198 = local_220;
                        FUN_1402f2292(local_160);
                        uVar26 = FUN_1402f230c(local_160);
                        FUN_1402f23ac(&local_230,uVar26,puVar7);
                        if (puVar7 != puVar18) {
LAB_1402f17d0:
                          FUN_14047caa0();
                    /* WARNING: Does not return */
                          pcVar3 = (code *)invalidInstructionException();
                          (*pcVar3)();
                        }
                        puVar7 = (undefined *)0x0;
                        do {
                          puVar7 = puVar7 + 1;
                          FUN_140462bb0(uVar26,uVar26,pcVar8,puVar18);
                        } while (puVar18 != puVar7);
                        iVar23 = 6;
                        do {
                          lVar15 = FUN_1402f246d(uVar26,puVar18,pcVar8,puVar18,&local_220);
                          if (lVar15 != -1) goto LAB_1402f18e3;
                          iVar23 = iVar23 + -1;
                        } while (iVar23 != 0);
                        local_a0 = local_198;
                        uStack_98 = 0;
                        uVar25 = 0xf;
                        local_b8 = pcVar8;
                        local_b0 = puVar18;
                        local_a8 = pcVar9;
                        local_90 = uVar26;
                        local_88 = puVar18;
                        if (uVar2 < 0x19) {
                          puVar7 = &DAT_14054dbf9;
LAB_1402f1632:
                          param_1[1] = puVar7;
                          param_1[2] = uVar25;
                          *param_1 = 0;
LAB_1402f1646:
                          ppcVar16 = &local_b8;
                        }
                        else {
                          if (0x400 < uVar2) {
                            puVar7 = &DAT_14054dc78;
                            uVar25 = 8;
                            goto LAB_1402f1632;
                          }
                          if (*pcVar12 == '\0') {
                            puVar7 = &DAT_14054dbea;
                            goto LAB_1402f1632;
                          }
                          puVar19 = (undefined *)(uVar2 + 7 >> 3);
                          FUN_1402f2292(&local_230);
                          pcVar11 = (char *)FUN_1402f230c(&local_230);
                          cVar6 = FUN_1402ee8c4(pcVar12,uVar2,pcVar11,puVar19);
                          if (cVar6 != '\0') {
                            puVar7 = &DAT_14054dbf9;
                            uVar25 = 0xf;
                            if (puVar19 != (undefined *)0x0) goto LAB_1402f161e;
                            goto LAB_1402f1632;
                          }
                          if (puVar19 == (undefined *)0x0) {
                            puVar7 = &DAT_14054dc08;
                            uVar25 = 0x10;
                            goto LAB_1402f1632;
                          }
                          lVar15 = FUN_140462d78((uint)*(undefined8 *)pcVar11 & 1);
                          if (lVar15 != 0) {
                            puVar7 = &DAT_14054dc08;
                            uVar25 = 0x10;
LAB_1402f161e:
                            pvVar10 = GetProcessHeap();
                            HeapFree(pvVar10,0,pcVar11);
                            goto LAB_1402f1632;
                          }
                          pcVar12 = (char *)FUN_1402f234f(pcVar11,puVar19);
                          if (pcVar12 != pcVar9) {
                            puVar7 = &DAT_14054dc3d;
                            uVar25 = 0x16;
                            goto LAB_1402f161e;
                          }
                          pcVar12 = (char *)FUN_1404638f4(*(undefined8 *)pcVar11);
                          local_218 = (char *)0x0;
                          puVar7 = puVar19;
                          local_230 = pcVar11;
                          local_228 = puVar19;
                          local_220 = pcVar12;
                          uStack_210 = pcVar9;
                          FUN_1402f2292(local_160);
                          uVar25 = FUN_1402f230c(local_160);
                          FUN_1402f23ac(&local_230,uVar25,puVar7);
                          if (puVar7 != puVar19) goto LAB_1402f17d0;
                          puVar7 = (undefined *)0x0;
                          do {
                            puVar7 = puVar7 + 1;
                            FUN_140462bb0(uVar25,uVar25,pcVar11,puVar19);
                          } while (puVar19 != puVar7);
                          iVar23 = 6;
                          do {
                            lVar15 = FUN_1402f246d(uVar25,puVar19,pcVar11,puVar19,&local_220);
                            if (lVar15 != -1) {
LAB_1402f18e3:
                              FUN_14047c97c(lVar15);
                    /* WARNING: Does not return */
                              pcVar3 = (code *)invalidInstructionException();
                              (*pcVar3)();
                            }
                            iVar23 = iVar23 + -1;
                          } while (iVar23 != 0);
                          local_f8 = 0;
                          ppcVar16 = &local_68;
                          local_118 = pcVar11;
                          puStack_110 = puVar19;
                          local_108 = pcVar9;
                          local_100 = pcVar12;
                          local_f0 = uVar25;
                          local_e8 = puVar19;
                          lpMem = (LPVOID)FUN_1402f25b0();
                          if (lpMem == (LPVOID)0x0) {
                            param_1[1] = &DAT_14054dc3d;
                            param_1[2] = 0x16;
                            *param_1 = 0;
LAB_1402f1856:
                            FUN_1402f2d59(&local_118);
                            goto LAB_1402f1646;
                          }
                          if ((pcVar5 < pcVar9) ||
                             ((puVar18 == pcVar20 &&
                              (lVar15 = FUN_140462af8(pcVar8,pcVar4,pcVar20), lVar15 == 0)))) {
                            param_1[1] = &DAT_14054dc3d;
                            param_1[2] = 0x16;
                            *param_1 = 0;
LAB_1402f183a:
                            if (ppcVar16 != (char **)0x0) {
                              pvVar10 = GetProcessHeap();
                              HeapFree(pvVar10,0,lpMem);
                            }
                            goto LAB_1402f1856;
                          }
                          FUN_1402f2292(&local_230);
                          uVar25 = FUN_1402f230c(&local_230);
                          if (pcVar20 < puVar18) {
                            FUN_14046c060(0,puVar18,pcVar20,
                                          &PTR_s____cargo_registry_src_index_crat_14054d240);
                    /* WARNING: Does not return */
                            pcVar3 = (code *)invalidInstructionException();
                            (*pcVar3)();
                          }
                          FUN_140469a10(uVar25,pcVar8,(longlong)puVar18 << 3);
                          uVar21 = CONCAT44(uStack_1b4,uStack_1b8);
                          uVar25 = FUN_1402f264b(CONCAT44(uStack_1bc,local_1c0),uVar21,uVar25,
                                                 pcVar20,&local_68);
                          ppcVar22 = ppcVar16;
                          lpMem_00 = (LPVOID)FUN_1402f264b(lpMem,ppcVar16,uVar25,uVar21,&local_68);
                          uVar17 = 0;
                          if (ppcVar22 != (char **)0x0) {
                            ppcVar13 = (char **)0x0;
                            do {
                              uVar17 = uVar17 | *(ulonglong *)
                                                 ((longlong)lpMem_00 + (longlong)ppcVar13 * 8);
                              ppcVar13 = (char **)((longlong)ppcVar13 + 1);
                            } while (ppcVar22 != ppcVar13);
                          }
                          lVar15 = FUN_140462d78(uVar17);
                          if (lVar15 == 0) {
                            param_1[1] = &DAT_14054dc3d;
                            param_1[2] = 0x16;
LAB_1402f1818:
                            *param_1 = 0;
LAB_1402f181f:
                            if (ppcVar22 != (char **)0x0) {
                              pvVar10 = GetProcessHeap();
                              HeapFree(pvVar10,0,lpMem_00);
                            }
                            goto LAB_1402f183a;
                          }
                          if ((lVar14 - 0x401U < 0xfffffffffffffc18) || (*pcVar1 == '\0')) {
LAB_1402f1800:
                            param_1[1] = &DAT_14054dc08;
                            param_1[2] = 0x10;
                            goto LAB_1402f1818;
                          }
                          uVar17 = lVar14 + 7U >> 3;
                          FUN_1402f2292(&local_230);
                          lpMem_01 = (undefined8 *)FUN_1402f230c(&local_230);
                          cVar6 = FUN_1402ee8c4(pcVar1,lVar14,lpMem_01,uVar17);
                          if (cVar6 != '\0') {
                            if (uVar17 != 0) {
LAB_1402f17ec:
                              pvVar10 = GetProcessHeap();
                              HeapFree(pvVar10,0,lpMem_01);
                            }
                            goto LAB_1402f1800;
                          }
                          if (uVar17 == 0) goto LAB_1402f1800;
                          lVar14 = FUN_140462d78((uint)*lpMem_01 & 1);
                          if (lVar14 != 0) goto LAB_1402f17ec;
                          local_70 = (char *)FUN_1402f234f(lpMem_01,uVar17);
                          local_80 = lpMem_01;
                          local_78 = uVar17;
                          if ((local_70 <= pcVar9) ||
                             (cVar6 = FUN_1402f2718(&local_80,&local_68), cVar6 != '\0')) {
                            param_1[1] = &DAT_14054dc3d;
                            param_1[2] = 0x16;
LAB_1402f18c3:
                            *param_1 = 0;
LAB_1402f18ca:
                            pvVar10 = GetProcessHeap();
                            HeapFree(pvVar10,0,lpMem_01);
                            goto LAB_1402f181f;
                          }
                          local_d0 = (undefined4)local_a0;
                          uStack_cc = local_a0._4_4_;
                          uStack_c8 = (undefined4)uStack_98;
                          uStack_c4 = uStack_98._4_4_;
                          uVar25 = local_190;
                          local_e0 = pcVar8;
                          local_d8 = puVar18;
                          local_c0 = pcVar9;
                          lVar14 = FUN_1402f2753(local_188,local_190);
                          if (lVar14 == 0) {
                            param_1[1] = &DAT_14054dc08;
                            param_1[2] = 0x10;
                            goto LAB_1402f18c3;
                          }
                          puVar7 = puVar18;
                          lpMem_02 = (LPVOID)FUN_1402f264b(uVar26,puVar18,lVar14,uVar25,&local_e0);
                          puVar19 = puVar7;
                          uVar25 = FUN_1402f27f1(puVar18);
                          uVar25 = FUN_1402f2815(uVar25);
                          uVar26 = FUN_1402f264b(uVar26,puVar18,uVar25,puVar19,&local_e0,pcVar9);
                          cVar6 = FUN_1402f2946(lpMem_02,puVar7,uVar26,puVar18,&local_e0);
                          if (cVar6 != '\0') {
                            param_1[1] = &DAT_14054dc3d;
                            param_1[2] = 0x16;
                            *param_1 = 0;
                            if (puVar7 != (undefined *)0x0) {
                              pvVar10 = GetProcessHeap();
                              HeapFree(pvVar10,0,lpMem_02);
                            }
                            goto LAB_1402f18ca;
                          }
                          FUN_1402f29c0(&local_230,&local_b8,local_178,local_180);
                          pcVar8 = local_230;
                          if (local_230 == (char *)0x0) {
                            param_1[1] = local_228;
                            param_1[2] = local_220;
                            *param_1 = 0;
                          }
                          else {
                            local_128 = (undefined4)local_1f8;
                            uStack_124 = local_1f8._4_4_;
                            uStack_120 = uStack_1f0;
                            uStack_11c = uStack_1ec;
                            local_138 = local_208;
                            uStack_134 = uStack_204;
                            uStack_130 = uStack_200;
                            uStack_12c = uStack_1fc;
                            local_160[3] = local_218;
                            uStack_140 = (undefined4)uStack_210;
                            uStack_13c = uStack_210._4_4_;
                            local_160[0] = local_230;
                            local_160[1] = local_228;
                            local_160[2] = local_220;
                            FUN_1402f2b0d(&local_230,&local_118,local_168,local_170);
                            if (local_230 != (char *)0x0) {
                              *(undefined4 *)(param_1 + 0x10) = (undefined4)local_1f8;
                              *(undefined4 *)((longlong)param_1 + 0x84) = local_1f8._4_4_;
                              *(undefined4 *)(param_1 + 0x11) = uStack_1f0;
                              *(undefined4 *)((longlong)param_1 + 0x8c) = uStack_1ec;
                              *(undefined4 *)(param_1 + 0xe) = local_208;
                              *(undefined4 *)((longlong)param_1 + 0x74) = uStack_204;
                              *(undefined4 *)(param_1 + 0xf) = uStack_200;
                              *(undefined4 *)((longlong)param_1 + 0x7c) = uStack_1fc;
                              *(undefined4 *)(param_1 + 0xc) = (undefined4)local_218;
                              *(undefined4 *)((longlong)param_1 + 100) = local_218._4_4_;
                              *(undefined4 *)(param_1 + 0xd) = (undefined4)uStack_210;
                              *(undefined4 *)((longlong)param_1 + 0x6c) = uStack_210._4_4_;
                              ppcVar13 = local_160;
                              puVar24 = param_1;
                              for (lVar14 = 9; lVar14 != 0; lVar14 = lVar14 + -1) {
                                *puVar24 = *ppcVar13;
                                ppcVar13 = ppcVar13 + 1;
                                puVar24 = puVar24 + 1;
                              }
                              ppcVar13 = local_1e8;
                              puVar24 = param_1 + 0x14;
                              for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
                                *puVar24 = *ppcVar13;
                                ppcVar13 = ppcVar13 + 1;
                                puVar24 = puVar24 + 1;
                              }
                              param_1[9] = local_230;
                              param_1[10] = local_228;
                              param_1[0xb] = local_220;
                              param_1[0x12] = lpMem_02;
                              param_1[0x13] = puVar7;
                              pvVar10 = GetProcessHeap();
                              HeapFree(pvVar10,0,lpMem_01);
                              if (ppcVar22 != (char **)0x0) {
                                pvVar10 = GetProcessHeap();
                                HeapFree(pvVar10,0,lpMem_00);
                              }
                              if (ppcVar16 == (char **)0x0) {
                                return;
                              }
                              pvVar10 = GetProcessHeap();
                              HeapFree(pvVar10,0,lpMem);
                              return;
                            }
                            param_1[1] = local_228;
                            param_1[2] = local_220;
                            *param_1 = 0;
                            FUN_1402f2cae(local_160);
                          }
                          if (puVar7 != (undefined *)0x0) {
                            pvVar10 = GetProcessHeap();
                            HeapFree(pvVar10,0,lpMem_02);
                          }
                          pvVar10 = GetProcessHeap();
                          HeapFree(pvVar10,0,lpMem_01);
                          if (ppcVar22 != (char **)0x0) {
                            pvVar10 = GetProcessHeap();
                            HeapFree(pvVar10,0,lpMem_00);
                          }
                          if (ppcVar16 != (char **)0x0) {
                            pvVar10 = GetProcessHeap();
                            HeapFree(pvVar10,0,lpMem);
                          }
                          if (pcVar8 != (char *)0x0) goto LAB_1402f1279;
                          ppcVar16 = &local_118;
                        }
                        FUN_1402f2d59(ppcVar16);
                        goto LAB_1402f1279;
                      }
                      puVar7 = &DAT_14054dc53;
                      uVar26 = 0x25;
                    }
                    else {
                      puVar7 = &DAT_14054dc3d;
                      uVar26 = 0x16;
                    }
                  }
                  else {
                    puVar7 = &DAT_14054dc08;
                    uVar26 = 0x10;
                  }
LAB_1402f1251:
                  pvVar10 = GetProcessHeap();
                  HeapFree(pvVar10,0,pcVar8);
                }
              }
              else {
                puVar7 = &DAT_14054dbf9;
                uVar26 = 0xf;
                if (puVar18 != (undefined *)0x0) goto LAB_1402f1251;
              }
            }
          }
          else {
            puVar7 = &DAT_14054dc78;
            uVar26 = 8;
          }
          param_1[1] = puVar7;
          param_1[2] = uVar26;
          *param_1 = 0;
LAB_1402f1279:
          FUN_1402f2d21(local_1e8);
          return;
        }
      }
    }
  }
LAB_1402f0f35:
  FUN_1402f2d59(&local_230);
  local_1e8[1] = &DAT_14054dbf9;
  local_1e8[2] = &DAT_0000000f;
LAB_1402f0f4e:
  param_1[1] = local_1e8[1];
  param_1[2] = local_1e8[2];
  *param_1 = 0;
  return;
}


