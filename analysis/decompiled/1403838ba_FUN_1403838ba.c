// FUN_1403838ba @ 1403838ba size=2529

void FUN_1403838ba(ulonglong *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  ulonglong *puVar3;
  char cVar4;
  byte bVar5;
  IID *riid;
  ulonglong uVar6;
  code *pcVar7;
  LONG LVar8;
  int iVar9;
  BOOL BVar10;
  int iVar11;
  HRESULT HVar12;
  LPCWSTR pWVar13;
  HMONITOR pHVar14;
  ulonglong uVar15;
  longlong lVar16;
  WCHAR WVar17;
  int cx;
  longlong lVar18;
  LONG *pLVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  GUID *pGUID;
  undefined **ppuVar22;
  uint uVar23;
  IErrorInfo *pIVar24;
  byte *pbVar25;
  undefined4 *puVar26;
  byte *pbVar27;
  undefined1 This [8];
  undefined4 *puVar28;
  undefined4 *puVar29;
  uint uVar30;
  bool bVar31;
  LONG local_1b0;
  undefined4 uStack_1ac;
  byte *local_1a8;
  longlong local_1a0;
  undefined1 local_198 [8];
  LPCWSTR pWStack_190;
  undefined8 local_188;
  LONG LStack_180;
  LONG local_17c;
  DWORD DStack_178;
  undefined1 auStack_174 [76];
  undefined1 local_128 [12];
  int iStack_11c;
  undefined8 local_118;
  LONG LStack_110;
  LONG LStack_10c;
  DWORD DStack_108;
  POINT PStack_104;
  
  riid = (IID *)param_1[0x3f];
  uVar15 = *param_1;
  uVar6 = param_1[0x1f];
  iVar9 = (int)uVar6;
  if (uVar15 == 2) {
    uVar21 = uVar6;
    if (uVar6 == 0) goto LAB_140383958;
  }
  else {
    if (iVar9 != 2) {
      if ((uVar15 & 1) == 0) {
        if ((uVar6 & 1) != 0) goto LAB_140383925;
      }
      else {
        uVar21 = 1;
        if ((uVar6 & 1) != 0) goto LAB_140383cd2;
      }
LAB_140383958:
      FUN_140384355(local_128,param_1[0x21]);
      if (local_128._0_4_ == 1) {
        if ((1 < ((uint)stack0xfffffffffffffee0 & 3) - 2) &&
           (((ulonglong)stack0xfffffffffffffee0 & 3) != 0)) {
          (**(code **)((longlong)stack0xfffffffffffffee0 + 0x17))
                    ((longlong)stack0xfffffffffffffee0 + -1);
        }
LAB_140384283:
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14055d7b0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      puVar29 = (undefined4 *)(local_128 + 4);
      puVar26 = puVar29;
      puVar28 = (undefined4 *)local_198;
      for (lVar18 = 0x1a; lVar18 != 0; lVar18 = lVar18 + -1) {
        *puVar28 = *puVar26;
        puVar26 = puVar26 + 1;
        puVar28 = puVar28 + 1;
      }
      iVar11 = lstrlenW((LPCWSTR)(auStack_174 + 4));
      register0x00000000 = (LPCWSTR)(auStack_174 + (longlong)iVar11 * 2 + 4);
      local_118 = (IErrorInfo *)((ulonglong)local_118 & 0xffffffffffff0000);
      local_128._0_8_ = (IErrorInfo *)(auStack_174 + 4);
      FUN_140420119(&local_1b0,local_128);
      lVar18 = CONCAT44(uStack_1ac,local_1b0);
      if (lVar18 == -1) goto LAB_140384283;
      if (local_1a0 != 0) {
        pbVar25 = local_1a8 + local_1a0;
        bVar5 = *local_1a8;
        uVar23 = (uint)bVar5;
        if ((char)bVar5 < '\0') {
          uVar30 = bVar5 & 0x1f;
          if (bVar5 < 0xe0) {
            pbVar27 = local_1a8 + 2;
            uVar23 = uVar30 << 6 | local_1a8[1] & 0x3f;
          }
          else {
            uVar23 = local_1a8[2] & 0x3f | (local_1a8[1] & 0x3f) << 6;
            if (bVar5 < 0xf0) {
              pbVar27 = local_1a8 + 3;
              uVar23 = uVar23 | uVar30 << 0xc;
            }
            else {
              pbVar27 = local_1a8 + 4;
              uVar23 = local_1a8[3] & 0x3f | uVar23 << 6 | (bVar5 & 7) << 0x12;
            }
            if (0xffff < uVar23) {
              WVar17 = (short)(uVar23 >> 10) + 0x3fc0U | 0xd800;
              uVar23 = uVar23 & 0x3ff | 0xdc00;
              lVar16 = 1;
              goto LAB_140383a7e;
            }
          }
        }
        else {
          pbVar27 = local_1a8 + 1;
        }
        WVar17 = (WCHAR)uVar23;
        uVar23 = 0;
        lVar16 = 0;
LAB_140383a7e:
        uVar15 = 0xffffffffffffffff;
        if ((ulonglong)((longlong)pbVar25 - (longlong)pbVar27) < 0xfffffffffffffffd) {
          uVar15 = ((longlong)pbVar25 - (longlong)pbVar27) + 3;
        }
        uVar21 = (uVar15 >> 2) + lVar16;
        uVar15 = 3;
        if (3 < uVar21) {
          uVar15 = uVar21;
        }
        if (uVar21 < 0x3fffffffffffffff) {
          puVar29 = (undefined4 *)((longlong)(uVar15 + 1) * 2);
          pWVar13 = (LPCWSTR)FUN_140361f10(0,puVar29);
          if (pWVar13 != (LPCWSTR)0x0) {
            *pWVar13 = WVar17;
            local_118 = (IErrorInfo *)0x1;
            local_128._0_8_ = (IErrorInfo *)(uVar15 + 1);
            unique0x10000db6 = pWVar13;
            do {
              pIVar24 = local_118;
              uVar20 = local_128._0_8_;
              if ((short)uVar23 == 0) {
                if (pbVar27 == pbVar25) goto LAB_140383c19;
                bVar5 = *pbVar27;
                uVar23 = (uint)bVar5;
                if (-1 < (char)bVar5) {
                  pbVar27 = pbVar27 + 1;
                  goto LAB_140383b87;
                }
                uVar30 = bVar5 & 0x1f;
                pbVar1 = pbVar27 + 1;
                if (bVar5 < 0xe0) {
                  pbVar27 = pbVar27 + 2;
                  uVar23 = uVar30 << 6 | *pbVar1 & 0x3f;
                  goto LAB_140383b87;
                }
                uVar23 = pbVar27[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                if (bVar5 < 0xf0) {
                  pbVar27 = pbVar27 + 3;
                  uVar23 = uVar23 | uVar30 << 0xc;
                }
                else {
                  pbVar1 = pbVar27 + 3;
                  pbVar27 = pbVar27 + 4;
                  uVar23 = *pbVar1 & 0x3f | uVar23 << 6 | (bVar5 & 7) << 0x12;
                }
                if (uVar23 < 0x10000) goto LAB_140383b87;
                WVar17 = (short)(uVar23 >> 10) + 0x3fc0U | 0xd800;
                uVar23 = uVar23 & 0x3ff | 0xdc00;
              }
              else {
LAB_140383b87:
                WVar17 = (WCHAR)uVar23;
                uVar23 = 0;
              }
              if (local_118 == (IErrorInfo *)local_128._0_8_) {
                uVar15 = ((longlong)pbVar25 - (longlong)pbVar27) + 3;
                if (0xfffffffffffffffc < (ulonglong)((longlong)pbVar25 - (longlong)pbVar27)) {
                  uVar15 = 0xffffffffffffffff;
                }
                FUN_14046c962(local_128,local_118,
                              ((uVar15 >> 2) + 2) - (ulonglong)((short)uVar23 == 0),2,2);
                pWVar13 = stack0xfffffffffffffee0;
              }
              pWVar13[(longlong)pIVar24] = WVar17;
              local_118 = (IErrorInfo *)((longlong)&pIVar24->lpVtbl + 1);
            } while( true );
          }
          uVar20 = 2;
        }
        else {
          uVar20 = 0;
        }
        FUN_14046a627(uVar20,puVar29);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      pIVar24 = (IErrorInfo *)0x0;
      local_198 = (undefined1  [8])0x0;
      pWStack_190 = (LPCWSTR)0x2;
      local_188 = (IErrorInfo *)0x0;
      FUN_1400011d8(lVar18,local_1a8,1,1);
      goto LAB_14038419a;
    }
    uVar21 = 2;
    if ((uVar15 & 1) == 0) {
LAB_140383925:
      LVar8 = ChangeDisplaySettingsExW((LPCWSTR)0x0,(DEVMODEW *)0x0,(HWND)0x0,4,(LPVOID)0x0);
      local_128._0_4_ = LVar8;
      if (LVar8 != 0) {
        ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14055cf48;
        pLVar19 = (LONG *)local_128;
        goto LAB_14038424d;
      }
      uVar21 = uVar6;
    }
  }
  goto LAB_140383cd2;
LAB_140383c19:
  local_198 = (undefined1  [8])local_128._0_8_;
  pWStack_190 = stack0xfffffffffffffee0;
  local_188 = local_118;
  FUN_1400011d8(lVar18,local_1a8,1,1);
  if (pIVar24 == (IErrorInfo *)uVar20) {
LAB_14038419a:
    FUN_14047e6a0(local_198);
  }
  pWVar13 = pWStack_190;
  pWStack_190[(longlong)pIVar24] = L'\0';
  FUN_140469a10((DEVMODEW *)local_128,param_1 + 0x22);
  local_1b0 = ChangeDisplaySettingsExW(pWVar13,(DEVMODEW *)local_128,(HWND)0x0,4,(LPVOID)0x0);
  if (local_1b0 != 0) {
    ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14055cf60;
    pLVar19 = &local_1b0;
LAB_14038424d:
    FUN_140483ffb(pLVar19,ppuVar22);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  FUN_1400011d8(local_198);
  uVar21 = 0;
LAB_140383cd2:
  local_128._0_8_ = (IErrorInfo *)0x0;
  stack0xfffffffffffffee0 = (LPCWSTR)((ulonglong)stack0xfffffffffffffee0 & 0xffffffff00000000);
  local_118._0_4_ = 0;
  local_118._4_4_ = 0;
  LStack_110 = 0;
  LStack_10c = 0;
  DStack_108 = 0;
  PStack_104.x = 0;
  PStack_104.y = 0;
  PeekMessageW((LPMSG)local_128,(HWND)0x0,0,0,0);
  uVar15 = param_1[0x3e];
  pcVar2 = (char *)(uVar15 + 0x10);
  LOCK();
  bVar31 = *(char *)(uVar15 + 0x10) == '\0';
  if (bVar31) {
    *(char *)(uVar15 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar31) {
    FUN_1404792b8();
  }
  uVar23 = *(uint *)(uVar15 + 0x1bc);
  if (iVar9 == 2) {
    uVar30 = uVar23 & 0xfffe7fff;
  }
  else {
    uVar30 = iVar9 * 0x10000 + ((uint)(uVar6 == 0) << 0xf | uVar23 & 0xfffe7fff);
  }
  *(uint *)(uVar15 + 0x1bc) = uVar30;
  LOCK();
  bVar31 = *(char *)(uVar15 + 0x10) == '\x01';
  if (bVar31) {
    *(char *)(uVar15 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar31) {
    FUN_140479001(pcVar2);
  }
  FUN_140382329(uVar23);
  if ((int)uVar21 == 2) {
    LOCK();
    cVar4 = *pcVar2;
    if (cVar4 == '\0') {
      *pcVar2 = '\x01';
    }
    UNLOCK();
    if (cVar4 != '\0') {
      FUN_1404792b8();
    }
    iVar9 = *(int *)(uVar15 + 0x130);
    *(undefined4 *)(uVar15 + 0x130) = 0;
    if (iVar9 == 1) {
      local_128._0_8_ = *(undefined8 *)(uVar15 + 0x134);
      unique0x10000ae6 = *(LPCWSTR *)(uVar15 + 0x13c);
      local_118._0_4_ = *(int *)(uVar15 + 0x144);
      local_118._4_4_ = *(int *)(uVar15 + 0x148);
      LStack_110 = *(LONG *)(uVar15 + 0x14c);
      LStack_10c = *(LONG *)(uVar15 + 0x150);
      DStack_108 = *(DWORD *)(uVar15 + 0x154);
      PStack_104 = *(POINT *)(uVar15 + 0x158);
      LOCK();
      bVar31 = *(char *)(uVar15 + 0x10) == '\x01';
      if (bVar31) {
        *(char *)(uVar15 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar31) {
        FUN_140479001(pcVar2);
      }
      iVar9 = SetWindowPlacement((HWND)riid,(WINDOWPLACEMENT *)local_128);
      goto LAB_140383fa9;
    }
    LOCK();
    cVar4 = *pcVar2;
    if (cVar4 == '\x01') {
      *pcVar2 = '\0';
    }
    UNLOCK();
    if (cVar4 != '\x01') {
      FUN_140479001(pcVar2);
    }
  }
  else {
    DStack_178 = 0;
    auStack_174._0_4_ = 0;
    auStack_174._4_4_ = 0;
    local_188 = (IErrorInfo *)0x0;
    LStack_180 = 0;
    local_17c = 0;
    local_198 = (undefined1  [8])0x0;
    pWStack_190 = (LPCWSTR)0x0;
    BVar10 = GetWindowPlacement((HWND)riid,(WINDOWPLACEMENT *)local_198);
    if (BVar10 == 0) {
      GetLastError();
    }
    DStack_108 = DStack_178;
    PStack_104.x = auStack_174._0_4_;
    PStack_104.y = auStack_174._4_4_;
    local_118._0_4_ = (int)local_188;
    local_118._4_4_ = local_188._4_4_;
    LStack_110 = LStack_180;
    LStack_10c = local_17c;
    local_128._0_8_ = local_198;
    unique0x10000af6 = pWStack_190;
    LOCK();
    cVar4 = *pcVar2;
    if (cVar4 == '\0') {
      *pcVar2 = '\x01';
    }
    UNLOCK();
    if (cVar4 != '\0') {
      FUN_1404792b8();
    }
    *(undefined4 *)(uVar15 + 0x130) = 1;
    *(undefined8 *)(uVar15 + 0x134) = local_128._0_8_;
    *(LPCWSTR *)(uVar15 + 0x13c) = stack0xfffffffffffffee0;
    *(int *)(uVar15 + 0x144) = (int)local_118;
    *(int *)(uVar15 + 0x148) = local_118._4_4_;
    *(LONG *)(uVar15 + 0x14c) = LStack_110;
    *(LONG *)(uVar15 + 0x150) = LStack_10c;
    *(LONG *)(uVar15 + 0x150) = LStack_10c;
    *(DWORD *)(uVar15 + 0x154) = DStack_108;
    *(LONG *)(uVar15 + 0x158) = PStack_104.x;
    *(LONG *)(uVar15 + 0x15c) = PStack_104.y;
    LOCK();
    bVar31 = *(char *)(uVar15 + 0x10) == '\x01';
    if (bVar31) {
      *(char *)(uVar15 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar31) {
      FUN_140479001(pcVar2);
    }
    if (((uVar21 & 1) == 0) || ((char)param_1[0x20] != '\0')) {
      pHVar14 = (HMONITOR)param_1[0x21];
    }
    else {
      pHVar14 = MonitorFromWindow((HWND)riid,2);
    }
    FUN_140384355(local_128,pHVar14);
    if (local_128._0_4_ == 1) {
      if ((1 < ((byte)(char)stack0xfffffffffffffee0 & 3) - 2) &&
         (((ulonglong)stack0xfffffffffffffee0 & 3) != 0)) {
        (**(code **)((longlong)stack0xfffffffffffffee0 + 0x17))
                  ((longlong)stack0xfffffffffffffee0 + -1);
      }
      uVar23 = 0;
      iVar9 = 0;
    }
    else {
      uVar23 = local_128._8_4_;
      iVar9 = iStack_11c;
    }
    FUN_140384355(local_128);
    if (local_128._0_4_ == 1) {
      if ((1 < ((byte)(char)stack0xfffffffffffffee0 & 3) - 2) &&
         (((ulonglong)stack0xfffffffffffffee0 & 3) != 0)) {
        (**(code **)((longlong)stack0xfffffffffffffee0 + 0x17))();
      }
      iVar11 = 0;
      cx = 0;
    }
    else {
      cx = (int)local_118 - local_128._8_4_;
      iVar11 = local_118._4_4_ - iStack_11c;
    }
    iVar9 = SetWindowPos((HWND)riid,(HWND)0x0,uVar23,iVar9,cx,iVar11,0x4004);
LAB_140383fa9:
    if (iVar9 == 0) {
      GetLastError();
    }
    InvalidateRgn((HWND)riid,(HRGN)0x0,0);
  }
  FUN_1403843f3();
  lVar18 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar3 = (ulonglong *)(lVar18 + 0x158);
  if (*(char *)(lVar18 + 0x168) != '\0') {
    if (*(char *)(lVar18 + 0x168) == '\x02') {
      FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    FUN_140361bb0(puVar3);
    *(undefined1 *)(lVar18 + 0x168) = 0;
  }
  uVar15 = *puVar3;
  if (0x7ffffffffffffffe < uVar15) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_14055d368);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  *puVar3 = uVar15 + 1;
  This = *(undefined1 (*) [8])(lVar18 + 0x160);
  if (This == (undefined1  [8])0x0) {
    *puVar3 = uVar15;
    local_198 = (undefined1  [8])0x0;
    pGUID = (GUID *)0x0;
    HVar12 = CoCreateInstance((IID *)&DAT_140560880,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_14055ceb8,
                              (LPVOID *)local_198);
    This = local_198;
    if (HVar12 < 0) {
      local_128._0_8_ = (IErrorInfo *)0x0;
      GetErrorInfo(0,(IErrorInfo **)local_128);
      This = (undefined1  [8])local_128._0_8_;
      if ((IErrorInfo *)local_128._0_8_ == (IErrorInfo *)0x0) {
        return;
      }
      goto LAB_140384112;
    }
    if (local_198 == (undefined1  [8])0x0) {
      return;
    }
    HVar12 = (*(*(IErrorInfoVtbl **)local_198)->GetGUID)((IErrorInfo *)local_198,pGUID);
    if (-1 < HVar12) {
      (*(*(IErrorInfoVtbl **)This)->AddRef)((IErrorInfo *)This);
      if (*puVar3 != 0) {
        FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14055d380);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      *puVar3 = 0xffffffffffffffff;
      if (*(longlong **)(lVar18 + 0x160) == (longlong *)0x0) {
        uVar15 = 0;
      }
      else {
        (**(code **)(**(longlong **)(lVar18 + 0x160) + 0x10))();
        uVar15 = *puVar3 + 1;
      }
      *(undefined1 (*) [8])(lVar18 + 0x160) = This;
      goto LAB_140384021;
    }
  }
  else {
    (*((IErrorInfo *)This)->lpVtbl->AddRef)((IErrorInfo *)This);
    uVar15 = *puVar3 - 1;
LAB_140384021:
    *puVar3 = uVar15;
    HVar12 = (*((IErrorInfo *)This)->lpVtbl[1].QueryInterface)
                       ((IErrorInfo *)This,riid,(void **)(ulonglong)((int)uVar21 != 2));
    if (-1 < HVar12) goto LAB_140384112;
  }
  local_128._0_8_ = (IErrorInfo *)0x0;
  GetErrorInfo(0,(IErrorInfo **)local_128);
  if ((IErrorInfo *)local_128._0_8_ != (IErrorInfo *)0x0) {
    (*(*(IErrorInfoVtbl **)local_128._0_8_)->Release)((IErrorInfo *)local_128._0_8_);
  }
LAB_140384112:
  (*((IErrorInfo *)This)->lpVtbl->Release)((IErrorInfo *)This);
  return;
}


