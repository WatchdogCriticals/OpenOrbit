// FUN_1403b47c3 @ 1403b47c3 size=2455

void FUN_1403b47c3(undefined1 *param_1,longlong *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  HWND hWnd;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  ulonglong *puVar7;
  BOOL BVar8;
  undefined8 *lpMem;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  HANDLE pvVar13;
  longlong *******ppppppplVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong uVar17;
  undefined **ppuVar18;
  uint uVar19;
  uint uVar20;
  UINT UVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  undefined8 *puVar29;
  undefined8 *******pppppppuVar30;
  bool bVar31;
  ulonglong local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  ulonglong *local_2c8;
  undefined4 local_2b8;
  undefined4 local_2a8;
  undefined1 local_2a0 [8];
  undefined4 local_298;
  longlong *******local_290;
  longlong *local_288;
  ulonglong *local_280;
  undefined8 *******local_1d8;
  undefined8 ******ppppppuStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1a8;
  undefined4 local_198;
  ulonglong *local_128;
  undefined1 *local_120;
  longlong *local_118;
  longlong local_110;
  char local_108;
  longlong *******local_f8;
  char local_f0;
  undefined1 local_ef [175];
  
  hWnd = (HWND)param_2[2];
  if (DAT_1405c9518 != 0) {
    local_1d8 = &local_290;
    local_290 = (longlong *******)&PTR_LAB_1405c9510;
    FUN_14047eb60(&DAT_1405c9518,1,&local_1d8,&DAT_14055f480,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  UVar21 = (UINT)PTR_LAB_1405c9510;
  BVar8 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c9510,0,0);
  if (BVar8 == 0) {
    GetLastError();
    FUN_140469a10(param_1,param_3,0xb0);
    return;
  }
  plVar16 = (longlong *)param_2[1];
  if (*param_2 == 0) {
    uStack_2e0 = CONCAT44(uStack_2e0._4_4_,0xffffffff);
    local_1a8 = 0xffffffff;
    local_1d8 = (undefined8 *******)0x0;
    ppppppuStack_1d0 = (undefined8 ******)0x0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_198 = 0xffffffff;
    local_1b8 = 0;
    lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar15 = (longlong *)(lVar24 + 8);
LAB_1403b49af:
    uVar25 = 0;
LAB_1403b49b2:
    uVar23 = plVar16[0x32];
    if ((uVar23 & plVar16[0x10]) == 0) {
      uVar27 = 0;
      uVar28 = plVar16[0x10];
      do {
        uVar10 = local_2e8;
        uVar17 = uVar23 - 1 & uVar28;
        lVar12 = uVar17 * 0xb8;
        uVar23 = *(ulonglong *)(plVar16[0x33] + 0xb0 + lVar12);
        if (uVar28 == uVar23) {
          if (uVar17 + 1 < (ulonglong)plVar16[0x30]) {
            uVar23 = uVar28 + 1;
          }
          else {
            uVar23 = (-plVar16[0x31] & uVar28) + plVar16[0x31];
          }
          LOCK();
          uVar17 = plVar16[0x10];
          if (uVar28 == uVar17) {
            plVar16[0x10] = uVar23;
            uVar10 = uVar28;
          }
          else {
            uVar10 = uVar17;
          }
          UNLOCK();
          if (uVar28 == uVar17) {
            pppppppuVar30 = (undefined8 *******)(plVar16[0x33] + lVar12);
            local_1d8 = pppppppuVar30;
            ppppppuStack_1d0 = (undefined8 ******)(uVar28 + 1);
            FUN_140469a10(pppppppuVar30,param_3,0xb0);
            pppppppuVar30[0x16] = (undefined8 ******)(uVar28 + 1);
            FUN_1403a415f(plVar16 + 0x28);
            goto LAB_1403b4ecc;
          }
          uVar19 = 6;
          if (uVar27 < 6) {
            uVar19 = uVar27;
          }
          uVar20 = 1;
          do {
            uVar22 = uVar20 >> ((byte)uVar19 & 0x1f);
            uVar20 = uVar20 + 1;
          } while (uVar22 == 0);
          uVar27 = uVar27 + (uVar27 < 7);
        }
        else {
          if (uVar23 + plVar16[0x31] == uVar28 + 1) {
            LOCK();
            UNLOCK();
            if (*plVar16 + plVar16[0x31] == uVar28) goto LAB_1403b4ae0;
            uVar19 = 6;
            if (uVar27 < 6) {
              uVar19 = uVar27;
            }
            uVar20 = 1;
            do {
              uVar22 = uVar20 >> ((byte)uVar19 & 0x1f);
              uVar20 = uVar20 + 1;
            } while (uVar22 == 0);
            uVar27 = uVar27 + (uVar27 < 7);
          }
          else {
            if (uVar27 < 7) {
              uVar19 = 1;
              do {
                uVar20 = uVar19 >> ((byte)uVar27 & 0x1f);
                uVar19 = uVar19 + 1;
              } while (uVar20 == 0);
            }
            else {
              SwitchToThread();
              if (10 < uVar27) goto LAB_1403b4ac1;
            }
            uVar27 = uVar27 + 1;
          }
LAB_1403b4ac1:
          uVar10 = plVar16[0x10];
        }
        uVar23 = plVar16[0x32];
        uVar28 = uVar10;
        if ((uVar23 & uVar10) != 0) break;
      } while( true );
    }
    if (*param_3 == -1) goto LAB_1403b4ecc;
    local_f0 = *param_3;
    FUN_140469a10(local_ef,param_3 + 1,0xaf);
    goto LAB_1403b4d0f;
  }
  if ((int)*param_2 != 1) {
    local_298 = 0xffffffff;
    local_2b8 = 0xffffffff;
    local_2e8 = 0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0;
    local_2a8 = 0xffffffff;
    local_2c8 = (ulonglong *)0x0;
    lVar12 = FUN_14038501b(plVar16);
    uVar25 = UVar21 & 0xffffff01;
    lVar24 = *(longlong *)(lVar12 + 0x48);
    if (lVar24 != 0) {
      lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar15 = (longlong *)(lVar4 + 0x18);
      if (*(char *)(lVar4 + 0x20) == '\0') {
        FUN_140481ace(plVar15);
      }
      lVar4 = *plVar15;
      plVar15 = *(longlong **)(lVar12 + 0x40);
      lVar24 = lVar24 * 0x18;
      lVar26 = 0;
LAB_1403b4c98:
      lVar5 = *plVar15;
      if (*(longlong *)(lVar5 + 0x18) == lVar4) goto LAB_1403b4cb3;
      LOCK();
      bVar31 = *(longlong *)(lVar5 + 0x20) == 0;
      if (bVar31) {
        *(longlong *)(lVar5 + 0x20) = plVar15[1];
      }
      UNLOCK();
      if (!bVar31) goto LAB_1403b4cb3;
      if (plVar15[2] != 0) {
        *(longlong *)(lVar5 + 0x28) = plVar15[2];
      }
      lVar24 = *(longlong *)(lVar5 + 0x10);
      LOCK();
      pcVar1 = (char *)(lVar24 + 0x38);
      cVar2 = *pcVar1;
      *pcVar1 = '\x01';
      UNLOCK();
      if (cVar2 == -1) {
        WakeByAddressSingle(lVar24 + 0x38);
      }
      FUN_140382702(&local_290,lVar12 + 0x38,lVar26,
                    &PTR_s____cargo_registry_src_index_crat_14056b5c8);
      puVar7 = local_280;
      ppppppplVar14 = local_290;
      if (local_290 != (longlong *******)0x0) {
        local_2c8 = local_280;
        FUN_1400246e3(lVar12,uVar25);
        if (puVar7 == (ulonglong *)0x0) {
          FUN_140469a10(&local_1d8,param_3,0xb0);
          if ((char)local_1d8 != -1) {
            FUN_14039d5fe(&local_1d8);
            ppuVar18 = &PTR_s____cargo_registry_src_index_crat_14056b940;
            goto LAB_1403b513d;
          }
        }
        else {
          FUN_140469a10(puVar7,param_3,0xb0);
          *(undefined1 *)(puVar7 + 0x16) = 1;
        }
        LOCK();
        *ppppppplVar14 = (longlong ******)((longlong)*ppppppplVar14 + -1);
        UNLOCK();
        if (*ppppppplVar14 == (longlong ******)0x0) {
          FUN_140022a5e(ppppppplVar14);
        }
LAB_1403b4ecc:
        ppppppplVar14 = (longlong *******)0x2;
        goto LAB_1403b4ed1;
      }
    }
LAB_1403b4cc0:
    if (*(char *)(lVar12 + 0x68) != '\0') {
      FUN_140469a10(&local_f0,param_3,0xb0);
      FUN_1400246e3(lVar12,uVar25);
LAB_1403b4d0f:
      ppppppplVar14 = (longlong *******)0x1;
      goto LAB_1403b4ed1;
    }
    FUN_140469a10(&local_1d8,param_3,0xb0);
    local_128 = &local_2e8;
    local_120 = local_2a0;
    local_108 = (char)uVar25;
    lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar15 = (longlong *)(lVar24 + 8);
    local_118 = plVar16;
    local_110 = lVar12;
    if ((*(char *)(lVar24 + 0x10) == '\x01') ||
       (plVar15 = (longlong *)FUN_14046c493(plVar15), plVar15 != (longlong *)0x0)) {
      lVar24 = *plVar15;
      *plVar15 = 0;
      if (lVar24 == 0) {
        plVar16 = (longlong *)FUN_14046c521();
        FUN_1403b515a(&local_290,&local_1d8,plVar16);
LAB_1403b4dc9:
        LOCK();
        *plVar16 = *plVar16 + -1;
        UNLOCK();
        if (*plVar16 == 0) {
          FUN_140022a5e(plVar16);
        }
      }
      else {
        *(undefined8 *)(lVar24 + 0x20) = 0;
        *(undefined8 *)(lVar24 + 0x28) = 0;
        FUN_1403b515a(&local_290,&local_1d8,lVar24);
        plVar16 = (longlong *)*plVar15;
        *plVar15 = lVar24;
        if (plVar16 != (longlong *)0x0) goto LAB_1403b4dc9;
      }
      if (local_290 == (longlong *******)0xffffffffffffffff) goto LAB_1403b50f7;
      local_f8 = local_290;
      FUN_140469a10(&local_f0,&local_288,0xb0);
    }
    else {
LAB_1403b50f7:
      FUN_140485d24(&local_f8,&local_1d8);
    }
    uVar23 = CONCAT71((int7)((ulonglong)plVar16 >> 8),local_108);
    if (local_108 != '\x02') {
      FUN_14039d5fe(&local_1d8);
      FUN_1400246e3(local_110,uVar23 & 0xffffffff);
    }
    ppppppplVar14 = local_f8;
    goto LAB_1403b4ed1;
  }
  uVar23 = plVar16[0x10];
  puVar29 = (undefined8 *)plVar16[0x11];
  if ((uVar23 & 1) == 0) {
    uVar25 = 0;
    puVar9 = (undefined8 *)0x0;
    do {
      uVar27 = (uint)(uVar23 >> 1) & 0x1f;
      uVar28 = (ulonglong)uVar27;
      if (uVar27 == 0x1f) {
        if (uVar25 < 7) {
          uVar27 = 1;
          do {
            uVar19 = uVar27 >> ((byte)uVar25 & 0x1f);
            uVar27 = uVar27 + 1;
          } while (uVar19 == 0);
LAB_1403b48fe:
          uVar25 = uVar25 + 1;
        }
        else {
          SwitchToThread();
          if (uVar25 < 0xb) goto LAB_1403b48fe;
        }
        uVar23 = plVar16[0x10];
LAB_1403b4908:
        puVar29 = (undefined8 *)plVar16[0x11];
        lpMem = puVar9;
      }
      else {
        lpMem = puVar9;
        if (uVar28 == 0x1e && puVar9 == (undefined8 *)0x0) {
          lpMem = (undefined8 *)FUN_1402208c5();
        }
        puVar9 = puVar29;
        if (puVar29 == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)FUN_1402208c5();
          LOCK();
          bVar31 = plVar16[0x11] == 0;
          if (bVar31) {
            plVar16[0x11] = (longlong)puVar9;
          }
          UNLOCK();
          if (bVar31) {
            plVar16[1] = (longlong)puVar9;
            goto LAB_1403b48aa;
          }
          if (lpMem != (LPVOID)0x0) {
            pvVar13 = GetProcessHeap();
            HeapFree(pvVar13,0,lpMem);
          }
          uVar23 = plVar16[0x10];
          goto LAB_1403b4908;
        }
LAB_1403b48aa:
        LOCK();
        uVar10 = plVar16[0x10];
        bVar31 = uVar23 == uVar10;
        if (bVar31) {
          plVar16[0x10] = uVar23 + 2;
        }
        else {
          uVar23 = uVar10;
        }
        UNLOCK();
        if (bVar31) {
          if (uVar27 != 0x1e) goto LAB_1403b4e45;
          if (lpMem == (LPVOID)0x0) {
            ppuVar18 = &PTR_s____cargo_registry_src_index_crat_14056b928;
LAB_1403b513d:
            FUN_14046c1e0(ppuVar18);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          plVar16[0x11] = (longlong)lpMem;
          LOCK();
          plVar16[0x10] = plVar16[0x10] + 2;
          UNLOCK();
          *puVar9 = lpMem;
          uVar28 = 0x1e;
          goto LAB_1403b4fd4;
        }
        puVar29 = (undefined8 *)plVar16[0x11];
        uVar27 = 6;
        if (uVar25 < 6) {
          uVar27 = uVar25;
        }
        uVar19 = 1;
        do {
          uVar20 = uVar19 >> ((byte)uVar27 & 0x1f);
          uVar19 = uVar19 + 1;
        } while (uVar20 == 0);
        uVar25 = uVar25 + (uVar25 < 7);
      }
      puVar9 = lpMem;
    } while ((uVar23 & 1) == 0);
    puVar9 = (undefined8 *)0x0;
    uVar28 = 0;
LAB_1403b4e45:
    if (lpMem != (undefined8 *)0x0) {
      pvVar13 = GetProcessHeap();
      HeapFree(pvVar13,0,lpMem);
    }
    if (puVar9 != (undefined8 *)0x0) {
LAB_1403b4fd4:
      FUN_140469a10(puVar9 + uVar28 * 0x17 + 1,param_3,0xb0);
      LOCK();
      puVar9[uVar28 * 0x17 + 0x17] = puVar9[uVar28 * 0x17 + 0x17] | 1;
      UNLOCK();
      FUN_1403a415f(plVar16 + 0x20);
      goto LAB_1403b500c;
    }
  }
  local_f0 = *param_3;
  if (local_f0 == -1) goto LAB_1403b500c;
  FUN_140469a10(local_ef,param_3 + 1,0xaf);
LAB_1403b4ee4:
  FUN_140469a10(&local_1d8,&local_f0,0xb0);
  if ((char)local_1d8 != -1) {
    FUN_14039d5fe(&local_1d8);
  }
LAB_1403b500c:
  *param_1 = 0xff;
  return;
LAB_1403b4ae0:
  if (uVar25 == 0xb) goto LAB_1403b4b10;
  if (uVar25 < 7) {
    uVar27 = 1;
    do {
      uVar19 = uVar27 >> ((byte)uVar25 & 0x1f);
      uVar27 = uVar27 + 1;
    } while (uVar19 == 0);
  }
  else {
    SwitchToThread();
  }
  uVar25 = uVar25 + 1;
  goto LAB_1403b49b2;
LAB_1403b4b10:
  uVar25 = (uint)uStack_2e0;
  if ((uint)uStack_2e0 != 0xffffffff) {
    uVar23 = FUN_1403646e0();
    bVar31 = uVar10 <= uVar23;
    if (uVar23 == uVar10) {
      bVar31 = uVar25 <= (uint)lVar12;
    }
    if (bVar31) goto LAB_1403b509f;
  }
  local_280 = &local_2e8;
  plVar11 = plVar15;
  local_290 = (longlong *******)&local_1d8;
  local_288 = plVar16;
  if ((*(char *)(lVar24 + 0x10) == '\x01') ||
     (plVar11 = (longlong *)FUN_14046c493(plVar15), plVar11 != (longlong *)0x0)) {
    lVar12 = *plVar11;
    *plVar11 = 0;
    if (lVar12 == 0) {
      plVar11 = (longlong *)FUN_14046c521();
      FUN_1403b55c4(&local_290,plVar11);
      LOCK();
      *plVar11 = *plVar11 + -1;
      UNLOCK();
      if (*plVar11 == 0) {
        FUN_140022a5e(plVar11);
      }
    }
    else {
      *(undefined8 *)(lVar12 + 0x20) = 0;
      *(undefined8 *)(lVar12 + 0x28) = 0;
      FUN_1403b55c4(&local_290,lVar12);
      plVar3 = (longlong *)*plVar11;
      *plVar11 = lVar12;
      if (plVar3 != (longlong *)0x0) {
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_140485d64(&local_290);
  }
  goto LAB_1403b49af;
LAB_1403b509f:
  FUN_140469a10(&local_f0,param_3,0xb0);
  ppppppplVar14 = (longlong *******)0x0;
LAB_1403b4ed1:
  if (ppppppplVar14 == (longlong *******)0x2) goto LAB_1403b500c;
  if (ppppppplVar14 == (longlong *******)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056b720);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  goto LAB_1403b4ee4;
LAB_1403b4cb3:
  plVar15 = plVar15 + 3;
  lVar26 = lVar26 + 1;
  lVar24 = lVar24 + -0x18;
  if (lVar24 == 0) goto LAB_1403b4cc0;
  goto LAB_1403b4c98;
}


