// FUN_14035cfc0 @ 14035cfc0 size=2205

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14035cfc0(int *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  FARPROC pFVar6;
  INT_PTR IVar7;
  HANDLE pvVar8;
  FARPROC pFVar9;
  FARPROC pFVar10;
  INT_PTR IVar11;
  ulonglong uVar12;
  byte bVar13;
  int iVar14;
  wchar_t *pwVar15;
  char cVar16;
  longlong lVar17;
  ulonglong uVar18;
  wchar_t *pwVar19;
  HANDLE pvVar20;
  bool bVar21;
  undefined8 local_11f8;
  wchar_t *pwStack_11f0;
  ulonglong local_11e8;
  char acStack_11e0 [32];
  undefined8 local_11c0;
  uint local_11ac;
  uint local_11a8;
  WCHAR local_11a4 [2006];
  ulonglong local_1f8;
  wchar_t *pwStack_1f0;
  ulonglong local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8 [2];
  undefined8 local_f0;
  uint local_e8;
  wchar_t *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  code *local_c8;
  FARPROC local_c0;
  longlong local_b8;
  FARPROC local_b0;
  ulonglong local_a8;
  LPCWSTR pWStack_a0;
  ulonglong local_98;
  uint local_90;
  undefined4 local_8c;
  ulonglong *local_88;
  ulonglong local_80;
  undefined8 local_78;
  HANDLE local_70;
  undefined1 local_61;
  undefined8 local_60;
  undefined8 uStack_48;
  
  uStack_48 = 0x14035cfd6;
  local_60 = 0xfffffffffffffffe;
  local_70 = DAT_1405c9a58;
  local_d0 = param_2;
  if (DAT_1405c9a58 == (HANDLE)0x0) {
    local_11e8._0_1_ = 'a';
    local_11e8._1_1_ = 'c';
    local_11e8._2_1_ = 'e';
    local_11e8._3_1_ = 'M';
    local_11e8._4_1_ = 'u';
    local_11e8._5_1_ = 't';
    local_11e8._6_1_ = 'e';
    local_11e8._7_1_ = 'x';
    builtin_strncpy(acStack_11e0,"00000000",9);
    local_11f8._0_1_ = 'L';
    local_11f8._1_1_ = 'o';
    local_11f8._2_1_ = 'c';
    local_11f8._3_1_ = 'a';
    local_11f8._4_1_ = 'l';
    local_11f8._5_1_ = '\\';
    local_11f8._6_1_ = 'R';
    local_11f8._7_1_ = 'u';
    pwStack_11f0 = (wchar_t *)0x72746b6361427473;
    uVar4 = GetCurrentProcessId();
    if (uVar4 != 0) {
      uVar18 = 0x1f;
      do {
        if (0x20 < uVar18) {
          FUN_14046c139(0xffffffffffffffff,0x21,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055bf90);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        bVar13 = (byte)uVar4 & 0xf;
        cVar16 = bVar13 + 0x37;
        if (bVar13 < 10) {
          cVar16 = bVar13 + 0x30;
        }
        acStack_11e0[uVar18 - 0x18] = cVar16;
        uVar4 = uVar4 >> 4;
        uVar18 = uVar18 - 1;
      } while (uVar4 != 0);
    }
    local_70 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)&local_11f8);
    if (local_70 == (HANDLE)0x0) {
      return;
    }
    pvVar8 = (HANDLE)0x0;
    LOCK();
    bVar21 = DAT_1405c9a58 == (HANDLE)0x0;
    if (bVar21) {
      DAT_1405c9a58 = local_70;
    }
    else {
      pvVar8 = DAT_1405c9a58;
    }
    UNLOCK();
    if (!bVar21) {
      CloseHandle(local_70);
      local_70 = pvVar8;
    }
  }
  WaitForSingleObjectEx(local_70,0xffffffff,0);
  if ((DAT_1405c99e0 == (HMODULE)0x0) &&
     (DAT_1405c99e0 = LoadLibraryA("dbghelp.dll"), DAT_1405c99e0 == (HMODULE)0x0))
  goto LAB_14035d7cd;
  if (DAT_1405c9a54 == '\0') {
    if (DAT_1405c99e8 == (FARPROC)0x0) {
      pFVar6 = GetProcAddress(DAT_1405c99e0,"SymGetOptions");
      if (pFVar6 != (FARPROC)0x0) {
        DAT_1405c99e8 = pFVar6;
        goto LAB_14035d08a;
      }
    }
    else {
LAB_14035d08a:
      IVar7 = (*DAT_1405c99e8)();
      if (DAT_1405c99f0 == (FARPROC)0x0) {
        pFVar6 = GetProcAddress(DAT_1405c99e0,"SymSetOptions");
        if (pFVar6 == (FARPROC)0x0) goto LAB_14035d414;
        DAT_1405c99f0 = pFVar6;
      }
      (*DAT_1405c99f0)((ulonglong)((uint)IVar7 | 4));
      if (DAT_1405c99f8 == (FARPROC)0x0) {
        pFVar6 = GetProcAddress(DAT_1405c99e0,"SymInitializeW");
        if (pFVar6 == (FARPROC)0x0) goto LAB_14035d414;
        DAT_1405c99f8 = pFVar6;
      }
      pFVar6 = DAT_1405c99f8;
      pvVar8 = GetCurrentProcess();
      (*pFVar6)(pvVar8,0,1);
      local_a8 = 0;
      pWStack_a0 = (LPCWSTR)0x2;
      local_98 = 0;
      local_61 = 0;
      FUN_14047e490(&local_a8,0,0x400,2,2);
      uVar18 = local_98;
      pwVar15 = pWStack_a0;
      FUN_14046a0b0(pWStack_a0 + local_98,0,0x7fe);
      pwVar15[uVar18 + 0x3ff] = L'\0';
      uVar18 = uVar18 + 0x400;
      local_98 = uVar18;
      if (DAT_1405c9a00 == (FARPROC)0x0) {
        pFVar6 = GetProcAddress(DAT_1405c99e0,"SymGetSearchPathW");
        uVar12 = local_a8;
        if (pFVar6 != (FARPROC)0x0) {
          DAT_1405c9a00 = pFVar6;
          goto LAB_14035d1c4;
        }
joined_r0x00014035d3fe:
        if (uVar12 == 0) goto LAB_14035d414;
      }
      else {
LAB_14035d1c4:
        pFVar6 = DAT_1405c9a00;
        pvVar8 = GetCurrentProcess();
        IVar7 = (*pFVar6)(pvVar8,pwVar15,uVar18 & 0xffffffff);
        if ((int)IVar7 == 1) {
          uVar4 = lstrlenW(pwVar15);
          if ((int)uVar4 < 0) {
            local_61 = 0;
            FUN_14046c120("assertion failed: len >= 0",0x1a,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b088);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          uVar12 = (ulonglong)uVar4;
          if (uVar12 <= uVar18) goto LAB_14035d316;
        }
        else {
          local_98 = 0;
          if (local_a8 == 0) {
            local_61 = 0;
            FUN_14047e6a0(&local_a8);
            pwVar15 = pWStack_a0;
          }
          *pwVar15 = L'.';
          local_98 = 1;
          if (local_a8 == 1) {
            local_61 = 0;
            FUN_14047e6a0(&local_a8);
            pwVar15 = pWStack_a0;
          }
          pwVar15[1] = L';';
          uVar12 = 2;
LAB_14035d316:
          local_98 = uVar12;
        }
        local_1e8 = local_98;
        local_1f8 = local_a8;
        pwStack_1f0 = pWStack_a0;
        if (DAT_1405c9a10 != (FARPROC)0x0) {
LAB_14035d36c:
          pFVar6 = DAT_1405c9a10;
          pvVar8 = GetCurrentProcess();
          (*pFVar6)(pvVar8,FUN_14035dff0,&local_1f8);
          uVar18 = local_1e8;
          local_11f8 = local_1f8;
          pwStack_11f0 = pwStack_1f0;
          local_11e8 = local_1e8;
          if (local_1e8 == local_1f8) {
            FUN_14047e6a0(&local_11f8);
          }
          pwVar15 = pwStack_11f0;
          uVar12 = local_11f8;
          pwStack_11f0[uVar18] = L'\0';
          if (DAT_1405c9a08 == (FARPROC)0x0) {
            pFVar6 = GetProcAddress(DAT_1405c99e0,"SymSetSearchPathW");
            if (pFVar6 == (FARPROC)0x0) goto joined_r0x00014035d3fe;
            DAT_1405c9a08 = pFVar6;
          }
          pFVar6 = DAT_1405c9a08;
          pvVar8 = GetCurrentProcess();
          (*pFVar6)(pvVar8);
          goto joined_r0x00014035d3fe;
        }
        pFVar6 = GetProcAddress(DAT_1405c99e0,"EnumerateLoadedModulesW64");
        if (pFVar6 != (FARPROC)0x0) {
          DAT_1405c9a10 = pFVar6;
          goto LAB_14035d36c;
        }
        if (local_1f8 == 0) goto LAB_14035d414;
        pwVar15 = pwStack_1f0;
      }
      pvVar8 = GetProcessHeap();
      HeapFree(pvVar8,0,pwVar15);
    }
LAB_14035d414:
    DAT_1405c9a54 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  iVar1 = *param_1;
  uVar4 = param_1[1];
  local_c8 = *(code **)(param_3 + 0x20);
  pvVar8 = GetCurrentProcess();
  if (DAT_1405c9a18 == (FARPROC)0x0) {
    pFVar6 = GetProcAddress(DAT_1405c99e0,"SymFromInlineContextW");
    if (pFVar6 == (FARPROC)0x0) goto LAB_14035d7cd;
    DAT_1405c9a18 = pFVar6;
  }
  pFVar6 = DAT_1405c9a18;
  local_b0 = DAT_1405c9a20;
  if ((DAT_1405c9a20 != (FARPROC)0x0) ||
     (local_b0 = GetProcAddress(DAT_1405c99e0,"SymGetLineFromInlineContextW"),
     local_b0 != (FARPROC)0x0)) {
    lVar17 = lVar2 + -1;
    if (lVar2 == 0) {
      lVar17 = 0;
    }
    iVar14 = 1;
    DAT_1405c9a20 = local_b0;
    if (iVar1 == 0) {
      if (DAT_1405c9a28 == (FARPROC)0x0) {
        pFVar9 = GetProcAddress(DAT_1405c99e0,"SymAddrIncludeInlineTrace");
        if (pFVar9 == (FARPROC)0x0) goto LAB_14035d7cd;
        DAT_1405c9a28 = pFVar9;
      }
      pFVar9 = DAT_1405c9a28;
      if (DAT_1405c9a30 == (FARPROC)0x0) {
        pFVar10 = GetProcAddress(DAT_1405c99e0,"SymQueryInlineTrace");
        if (pFVar10 == (FARPROC)0x0) goto LAB_14035d7cd;
        DAT_1405c9a30 = pFVar10;
      }
      pFVar10 = DAT_1405c9a30;
      IVar7 = (*pFVar9)(pvVar8,lVar17);
      local_1f8 = local_1f8 & 0xffffffff00000000;
      iVar14 = 1;
      if ((int)IVar7 == 0) {
        uVar4 = 0;
      }
      else {
        local_11f8 = local_11f8 & 0xffffffff00000000;
        IVar11 = (*pFVar10)(pvVar8,lVar17,0,lVar17,lVar17,&local_1f8,&local_11f8);
        uVar4 = 0;
        if ((int)IVar11 == 1) {
          iVar14 = (int)IVar7 + 1;
          uVar4 = (uint)local_1f8;
        }
      }
    }
    if (uVar4 < iVar14 + uVar4) {
      local_c0 = pFVar6;
      local_b8 = lVar17;
      do {
        FUN_14046a0b0(&local_11f8,0,0xff8);
        local_11a8 = 2000;
        local_11f8 = CONCAT44(local_11f8._4_4_,0x58);
        local_1f8 = 0;
        IVar7 = (*pFVar6)(pvVar8,lVar17,(ulonglong)uVar4,&local_1f8,&local_11f8);
        if ((int)IVar7 == 1) {
          uVar18 = (ulonglong)local_11a8 - 1;
          if ((ulonglong)local_11ac < (ulonglong)local_11a8 - 1) {
            uVar18 = (ulonglong)local_11ac;
          }
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          local_138 = 0;
          uStack_130 = 0;
          local_148 = 0;
          uStack_140 = 0;
          local_158 = 0;
          uStack_150 = 0;
          local_168 = 0;
          uStack_160 = 0;
          local_178 = 0;
          uStack_170 = 0;
          local_188 = 0;
          uStack_180 = 0;
          local_198 = 0;
          uStack_190 = 0;
          local_1a8 = 0;
          uStack_1a0 = 0;
          local_1b8 = 0;
          uStack_1b0 = 0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          local_1d8 = 0;
          uStack_1d0 = 0;
          local_1e8 = 0;
          uStack_1e0 = 0;
          local_1f8 = 0;
          pwStack_1f0 = (wchar_t *)0x0;
          uVar5 = WideCharToMultiByte(0xfde9,0,local_11a4,(int)uVar18,(LPSTR)&local_1f8,0x100,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
          if (uVar5 == 0) {
            uVar18 = 0x100;
          }
          else {
            if (0x100 < uVar5) goto LAB_14035d5c0;
            uVar18 = (ulonglong)uVar5;
          }
          local_f0 = 0;
          local_e8 = 0;
          local_e0 = (wchar_t *)0x0;
          uStack_d8 = 0;
          local_f8[0] = 0x28;
          local_a8 = local_a8 & 0xffffffff00000000;
          uVar12 = (*local_b0)(pvVar8,local_b8,(ulonglong)uVar4,0,&local_a8,local_f8);
          pwVar15 = local_e0;
          bVar21 = (int)uVar12 == 1;
          pwVar19 = (wchar_t *)&local_1f8;
          pvVar20 = pvVar8;
          if (bVar21) {
            pvVar20 = (HANDLE)(ulonglong)local_e8;
            uVar12 = wcslen(local_e0);
            pwVar19 = pwVar15;
          }
          local_a8 = (ulonglong)bVar21;
          local_90 = (uint)bVar21;
          local_8c = SUB84(pvVar20,0);
          local_88 = &local_1f8;
          local_78 = local_11c0;
          pWStack_a0 = pwVar19;
          local_98 = uVar12;
          local_80 = uVar18;
          (*local_c8)(local_d0);
          pFVar6 = local_c0;
          lVar17 = local_b8;
        }
LAB_14035d5c0:
        uVar4 = uVar4 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
LAB_14035d7cd:
  ReleaseMutex(local_70);
  return;
}


