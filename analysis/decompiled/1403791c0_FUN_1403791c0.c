// FUN_1403791c0 @ 1403791c0 size=2364

undefined4 * FUN_1403791c0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  short sVar3;
  bool bVar4;
  BOOL BVar5;
  DWORD DVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  HANDLE pvVar10;
  LPVOID lpMem;
  undefined8 *lpMem_00;
  undefined4 **ppuVar11;
  short sVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  longlong lVar15;
  undefined4 *hFile;
  short local_1a0;
  short local_19e;
  undefined4 *local_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  short *local_180;
  undefined8 local_178;
  undefined1 local_170;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined8 *local_158;
  undefined4 *local_150;
  longlong local_148;
  undefined4 *puStack_140;
  longlong local_138;
  char local_130;
  BOOL local_11c;
  undefined4 *local_118;
  undefined8 *local_110;
  undefined4 *local_108;
  undefined4 *local_100;
  HANDLE local_f8;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined4 *puStack_e0;
  undefined8 local_d8;
  undefined4 *puStack_d0;
  short *local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  undefined8 uStack_b0;
  undefined4 *local_a0;
  longlong local_98;
  undefined4 *local_90;
  longlong local_88;
  LPVOID local_80;
  FILE_INFO_BY_HANDLE_CLASS local_78;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  FUN_140362620(&local_190,param_1,param_2);
  local_d8 = CONCAT44(uStack_18c,local_190);
  puStack_d0 = (undefined4 *)CONCAT44(uStack_184,uStack_188);
  if (local_d8 == -1) {
    return puStack_d0;
  }
  local_c8 = local_180;
  FUN_140365800(&local_148,&local_d8,1);
  if (local_148 == -1) {
    return puStack_140;
  }
  local_88 = local_148;
  local_178 = 0;
  local_180 = (short *)0x7;
  local_170 = 0;
  local_190 = 1;
  uStack_18c = 1;
  uStack_188 = 0x2200000;
  uStack_184 = 0;
  hFile = &local_190;
  local_150 = puStack_140;
  uVar9 = FUN_140366050(puStack_140);
  puVar13 = hFile;
  if ((uVar9 & 1) == 0) {
    local_c8 = (short *)0x0;
    uStack_c0 = 0;
    local_d8 = 0;
    puStack_d0 = (undefined4 *)0x0;
    local_b8 = 0;
    BVar5 = GetFileInformationByHandleEx(hFile,FileBasicInfo,&local_d8,0x28);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      puVar13 = (undefined4 *)((ulonglong)DVar6 << 0x20 | 2);
    }
    else {
      if ((local_b8 & 0x10) != 0) {
        lpMem = (LPVOID)FUN_140361f10(0,0x400);
        local_168 = hFile;
        if (lpMem == (LPVOID)0x0) {
          local_71 = 1;
          FUN_14046a644(8,0x400);
        }
        else {
          lpMem_00 = (undefined8 *)FUN_140361f10(0,8);
          local_73 = lpMem_00 == (undefined8 *)0x0;
          local_80 = lpMem;
          if (!(bool)local_73) {
            *lpMem_00 = hFile;
            local_118 = (undefined4 *)0x1;
            local_108 = (undefined4 *)0x1;
            local_78 = (FILE_INFO_BY_HANDLE_CLASS)CONCAT71((int7)((ulonglong)lpMem_00 >> 8),1);
            local_73 = 0;
            puVar13 = (undefined4 *)0x1;
            local_110 = lpMem_00;
LAB_1403793e2:
            if (puVar13 != (undefined4 *)0x0) {
              local_108 = (undefined4 *)((longlong)puVar13 + -1);
              local_100 = (undefined4 *)lpMem_00[(longlong)((longlong)puVar13 + -1)];
              local_a0 = local_100;
              local_90 = local_108;
              local_11c = GetFileInformationByHandleEx
                                    (local_100,local_78 & FileStandardInfo | FileIdBothDirectoryInfo
                                     ,lpMem,0x400);
              if ((local_11c == 0) && (DVar6 = GetLastError(), DVar6 != 0x12)) {
                hFile = (undefined4 *)(ulonglong)DVar6;
LAB_140379a0e:
                CloseHandle(local_a0);
                if (local_90 != (undefined4 *)0x0) {
                  puVar14 = (undefined4 *)0x0;
                  do {
                    puVar1 = lpMem_00 + (longlong)puVar14;
                    puVar14 = (undefined4 *)((longlong)puVar14 + 1);
                    CloseHandle((HANDLE)*puVar1);
                  } while (local_90 != puVar14);
                }
                goto LAB_140379a43;
              }
              local_160 = puVar13;
              local_158 = lpMem_00;
              while( true ) {
                local_72 = 1;
                FUN_140379db0(&local_148);
                lpMem = local_80;
                if (local_148 == -2) break;
                local_98 = local_148;
                sVar3 = (short)local_138 * 2;
                sVar12 = sVar3;
                if (local_138 == 0) {
                  sVar12 = 2;
                }
                local_f0 = puStack_140;
                puVar14 = puStack_140;
                if (local_138 == 0) {
                  puVar14 = (undefined4 *)&DAT_140574d48;
                }
                if (local_130 == '\0') {
                  lVar15 = -0x31;
                  do {
                    local_d8 = CONCAT44(local_d8._4_4_,0x30);
                    puStack_d0 = local_a0;
                    local_c8 = &local_1a0;
                    uStack_c0 = CONCAT44(uStack_c0._4_4_,DAT_1405c928c);
                    local_b8 = 0;
                    uStack_b0 = 0;
                    local_f8 = (HANDLE)0x0;
                    local_e8 = 0x103;
                    puStack_e0 = (undefined4 *)0x0;
                    local_1a0 = sVar3;
                    local_19e = sVar12;
                    local_198 = puVar14;
                    iVar7 = NtOpenFile(&local_f8,0x10000,&local_d8,&local_e8,7,0x200000);
                    if (iVar7 < 0) {
                      if (iVar7 == -0x3fffffaa) goto LAB_1403797f0;
                      uVar8 = RtlNtStatusToDosError(iVar7);
                      hFile = (undefined4 *)(ulonglong)uVar8;
                      if (uVar8 == 0x57) {
                        if (DAT_1405c928c == 0x1000) {
                          DAT_1405c928c = 0;
                          uStack_c0 = uStack_c0 & 0xffffffff00000000;
                          local_f8 = (HANDLE)0x0;
                          local_e8 = 0x103;
                          puStack_e0 = (undefined4 *)0x0;
                          iVar7 = NtOpenFile(&local_f8,0x10000,&local_d8,&local_e8,7,0x200000);
                          if (-1 < iVar7) goto LAB_1403795dd;
                          hFile = (undefined4 *)0x12f;
                          if (iVar7 != -0x3fffffaa) {
                            uVar8 = RtlNtStatusToDosError(iVar7);
                            hFile = (undefined4 *)(ulonglong)uVar8;
                          }
                          goto LAB_1403796c0;
                        }
                        hFile = (undefined4 *)0x57;
                      }
                      else {
LAB_1403796c0:
                        iVar7 = (int)hFile;
                        if (iVar7 < 0x43) {
                          if ((iVar7 - 2U < 2) || (iVar7 == 0x35)) goto LAB_1403797f0;
                        }
                        else if ((iVar7 == 0x12f) || (iVar7 == 0x43)) goto LAB_1403797f0;
                      }
                      bVar4 = true;
                    }
                    else {
LAB_1403795dd:
                      pvVar10 = local_f8;
                      local_d8 = CONCAT44(local_d8._4_4_,0x13);
                      BVar5 = SetFileInformationByHandle(local_f8,0x15,&local_d8,4);
                      if (BVar5 == 0) {
                        DVar6 = GetLastError();
                        if (((DVar6 == 1) || (hFile = (undefined4 *)(ulonglong)DVar6, DVar6 == 0x57)
                            ) || (DVar6 == 0x32)) {
                          local_d8 = CONCAT71(local_d8._1_7_,1);
                          BVar5 = SetFileInformationByHandle
                                            (pvVar10,FileDispositionInfo,&local_d8,1);
                          bVar4 = false;
                          if (BVar5 == 0) {
                            bVar4 = true;
                            DVar6 = GetLastError();
                            hFile = (undefined4 *)(ulonglong)DVar6;
                          }
                        }
                        else {
                          bVar4 = true;
                        }
                      }
                      else {
                        bVar4 = false;
                      }
                      CloseHandle(pvVar10);
                      if (!bVar4) goto LAB_1403797f2;
                    }
                    if ((int)hFile != 0x20) goto LAB_1403797f2;
                    SwitchToThread();
                    lVar15 = lVar15 + 1;
                  } while (lVar15 != 0);
                  local_e8._0_4_ = CONCAT22(sVar12,sVar3);
                  ppuVar11 = &local_100;
                  puStack_e0 = puVar14;
                  FUN_140379f90(&local_d8,ppuVar11,&local_e8,0x10000,0);
                  if (local_d8 == 0) {
LAB_1403797f0:
                    bVar4 = false;
LAB_1403797f2:
                    puVar13 = local_160;
                    lpMem_00 = local_158;
                    if (!bVar4) goto joined_r0x00014037980b;
                  }
                  else if ((int)local_d8 == 2) {
                    hFile = (undefined4 *)((ulonglong)puStack_d0 & 0xffffffff);
                  }
                  else {
                    iVar7 = FUN_140365760(puStack_d0);
                    hFile = (undefined4 *)((ulonglong)ppuVar11 & 0xffffffff);
                    puVar13 = local_160;
                    lpMem_00 = local_158;
                    if (iVar7 != 1) goto joined_r0x00014037980b;
                  }
                  puVar13 = local_160;
                  lpMem_00 = local_158;
LAB_1403799ed:
                  lpMem = local_80;
                  if (0 < local_98) {
                    pvVar10 = GetProcessHeap();
                    HeapFree(pvVar10,0,local_f0);
                  }
                  goto LAB_140379a0e;
                }
                local_d8._0_4_ = CONCAT22(sVar12,sVar3);
                puStack_d0 = puVar14;
                FUN_140379f90(&local_e8,&local_100,&local_d8,0x100001,0x20);
                if (local_e8 == 2) {
                  hFile = (undefined4 *)((ulonglong)puStack_e0 & 0xffffffff);
                  goto LAB_1403799ed;
                }
                if ((local_e8 & 1) != 0) {
                  local_90 = puStack_e0;
                  lpMem_00[(longlong)((longlong)puVar13 + -1)] = local_a0;
                  if (puVar13 == local_118) {
                    local_108 = puVar13;
                    FUN_14047f3e0(&local_118);
                  }
                  lpMem_00 = local_110;
                  local_110[(longlong)puVar13] = local_90;
                  puVar13 = (undefined4 *)((longlong)puVar13 + 1);
                  local_108 = puVar13;
                  if (0 < local_98) {
                    pvVar10 = GetProcessHeap();
                    HeapFree(pvVar10,0,local_f0);
                  }
                  lpMem = local_80;
                  goto LAB_1403793e2;
                }
joined_r0x00014037980b:
                if (0 < local_98) {
                  pvVar10 = GetProcessHeap();
                  HeapFree(pvVar10,0,local_f0);
                }
              }
              if (local_11c == 0) {
                lVar15 = -0x31;
                do {
                  local_148 = 0x20000;
                  puStack_140 = (undefined4 *)&DAT_140574d48;
                  ppuVar11 = &local_100;
                  FUN_140379f90(&local_d8,ppuVar11,&local_148,0x10000,0);
                  if (local_d8 == 2) {
                    ppuVar11 = (undefined4 **)((ulonglong)puStack_d0 & 0xffffffff);
                    iVar7 = 1;
                  }
                  else {
                    if (local_d8 == 0) goto LAB_140379994;
                    iVar7 = FUN_140365760(puStack_d0);
                    if (iVar7 != 1) goto LAB_1403799a4;
                  }
                  if ((int)ppuVar11 != 0x91) goto LAB_1403799a4;
                  SwitchToThread();
                  lVar15 = lVar15 + 1;
                } while (lVar15 != 0);
                local_148 = 0x20000;
                puStack_140 = (undefined4 *)&DAT_140574d48;
                ppuVar11 = &local_100;
                FUN_140379f90(&local_d8,ppuVar11,&local_148,0x10000,0);
                if (local_d8 == 0) {
LAB_140379994:
                  iVar7 = 0;
                }
                else if ((int)local_d8 == 2) {
                  iVar7 = 1;
                  ppuVar11 = (undefined4 **)((ulonglong)puStack_d0 & 0xffffffff);
                }
                else {
                  iVar7 = FUN_140365760(puStack_d0);
                }
LAB_1403799a4:
                if (iVar7 == 1) {
                  hFile = (undefined4 *)((ulonglong)ppuVar11 & 0xffffffff);
                  goto LAB_140379a0e;
                }
                BVar5 = CloseHandle(local_a0);
                local_78 = (FILE_INFO_BY_HANDLE_CLASS)CONCAT71((uint7)(uint3)((uint)BVar5 >> 8),1);
                puVar13 = local_90;
              }
              else {
                lpMem_00[(longlong)((longlong)puVar13 + -1)] = local_a0;
                local_78 = FileBasicInfo;
                local_108 = puVar13;
              }
              goto LAB_1403793e2;
            }
            if (local_118 == (undefined4 *)0x0) {
              pvVar10 = GetProcessHeap();
              puVar13 = (undefined4 *)0x0;
              HeapFree(pvVar10,0,lpMem);
            }
            else {
LAB_140379a43:
              pvVar10 = GetProcessHeap();
              HeapFree(pvVar10,0,lpMem_00);
              pvVar10 = GetProcessHeap();
              HeapFree(pvVar10,0,lpMem);
              if (puVar13 == (undefined4 *)0x0) {
                puVar13 = (undefined4 *)0x0;
              }
              else {
                if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
                  PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
                }
                puVar13 = (undefined4 *)((longlong)hFile << 0x20 | 2);
              }
            }
            goto joined_r0x00014037933d;
          }
          FUN_14046a644(8,8);
        }
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      puVar13 = (undefined4 *)0x10b00000002;
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
    }
    CloseHandle(hFile);
  }
joined_r0x00014037933d:
  if (local_88 != 0) {
    pvVar10 = GetProcessHeap();
    HeapFree(pvVar10,0,local_150);
  }
  return puVar13;
}


