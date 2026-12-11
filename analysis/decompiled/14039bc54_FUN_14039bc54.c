// FUN_14039bc54 @ 14039bc54 size=2202

void FUN_14039bc54(longlong *param_1,undefined1 param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined ***pppuVar5;
  HWND hWnd;
  LPVOID pvVar6;
  code *pcVar7;
  DWORD DVar8;
  BOOL BVar9;
  DWORD DVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined **ppuVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong lVar16;
  HANDLE pvVar17;
  longlong lVar18;
  undefined8 uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  LPVOID pvVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  uint uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint uVar31;
  bool bVar32;
  undefined1 local_1e1;
  longlong *local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  longlong *local_1b0;
  DWORD local_1a4;
  undefined **local_1a0;
  code *local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  undefined ***local_180;
  undefined8 uStack_178;
  char *local_170;
  ulonglong uStack_168;
  undefined **local_160;
  undefined4 local_150;
  undefined4 local_140;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_78;
  undefined8 local_70;
  
  pppuVar5 = (undefined ***)*param_1;
  lVar18 = param_1[1];
  LOCK();
  ppuVar4 = *pppuVar5;
  *pppuVar5 = (undefined **)((longlong)*pppuVar5 + 1);
  UNLOCK();
  if (*pppuVar5 == (undefined **)0x0 || SCARRY8((longlong)ppuVar4,1) != (longlong)*pppuVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  local_180 = (undefined ***)0x0;
  uStack_178 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uVar11 = FUN_140361f10(0,0x280);
  if (uVar11 == 0) {
    uVar19 = 0x80;
    uVar22 = 0x200;
  }
  else {
    uVar29 = uVar11 & 0xffffffffffffff80;
    puVar2 = (ulonglong *)(uVar29 + 0x80);
    *(ulonglong *)(uVar29 + 0x78) = uVar11;
    FUN_140469a10(puVar2,&local_180,0x100);
    *(undefined2 *)(uVar29 + 0x180) = 0;
    *(undefined8 *)(uVar29 + 0x188) = 0;
    *(undefined8 *)(uVar29 + 400) = 8;
    *(undefined8 *)(uVar29 + 0x198) = 0;
    *(undefined8 *)(uVar29 + 0x1a0) = 0;
    *(undefined8 *)(uVar29 + 0x1a8) = 8;
    *(undefined8 *)(uVar29 + 0x1b0) = 0;
    *(undefined1 *)(uVar29 + 0x1b8) = 1;
    *(undefined8 *)(uVar29 + 0x200) = 1;
    *(undefined8 *)(uVar29 + 0x208) = 1;
    *(undefined1 *)(uVar29 + 0x210) = 0;
    local_1d8 = (undefined ****)0x1;
    hWnd = (HWND)param_1[2];
    DVar10 = *(DWORD *)(param_1 + 3);
    uStack_1d0 = puVar2;
    local_1c8 = pppuVar5;
    uStack_1c0 = lVar18;
    local_1b8 = param_2;
    DVar8 = GetCurrentThreadId();
    if (DVar10 == DVar8) {
      FUN_1403a434c(&local_1d8);
      FUN_1403a4d2c(&local_1d8);
LAB_14039bf0b:
      local_1b0 = (longlong *)(uVar29 + 0x208);
      local_198 = (code *)CONCAT44(local_198._4_4_,0xffffffff);
      local_150 = 0xffffffff;
      local_180 = (undefined ***)0x0;
      uStack_178 = 0;
      local_170 = (LPVOID)0x0;
      uStack_168 = 0;
      local_140 = 0xffffffff;
      local_160 = (undefined **)0x0;
      local_1e0 = (longlong *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  8);
      uVar26 = 0;
LAB_14039bf83:
      uVar11 = *puVar2;
      pvVar24 = *(LPVOID *)(uVar29 + 0x88);
      uVar31 = 0;
      do {
        while( true ) {
          ppuVar4 = local_1a0;
          uVar25 = (uint)(uVar11 >> 1) & 0x1f;
          uVar30 = (ulonglong)uVar25;
          if (uVar30 != 0x1f) break;
          if (uVar31 < 7) {
            uVar25 = 1;
            do {
              uVar20 = uVar25 >> ((byte)uVar31 & 0x1f);
              uVar25 = uVar25 + 1;
            } while (uVar20 == 0);
LAB_14039c05d:
            uVar31 = uVar31 + 1;
          }
          else {
LAB_14039c054:
            SwitchToThread();
            if (uVar31 < 0xb) goto LAB_14039c05d;
          }
          uVar11 = *puVar2;
          pvVar24 = *(LPVOID *)(uVar29 + 0x88);
        }
        uVar23 = uVar11 + 2;
        if ((uVar11 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar21 = *(ulonglong *)(uVar29 + 0x100);
          if (uVar11 >> 1 == uVar21 >> 1) goto LAB_14039c06c;
          uVar23 = uVar23 | 0x3f < (uVar21 ^ uVar11);
        }
        if (pvVar24 == (LPVOID)0x0) {
          if (6 < uVar31) goto LAB_14039c054;
          uVar25 = 1;
          do {
            uVar20 = uVar25 >> ((byte)uVar31 & 0x1f);
            uVar25 = uVar25 + 1;
          } while (uVar20 == 0);
          goto LAB_14039c05d;
        }
        LOCK();
        uVar21 = *puVar2;
        bVar32 = uVar11 == uVar21;
        if (bVar32) {
          *puVar2 = uVar23;
        }
        else {
          uVar11 = uVar21;
        }
        UNLOCK();
        if (bVar32) {
          if (uVar25 == 0x1e) {
            lVar16 = FUN_1403a3f9d(pvVar24);
            lVar18 = *(longlong *)(lVar16 + 0x3e0);
            *(longlong *)(uVar29 + 0x88) = lVar16;
            *puVar2 = (uVar23 & 0xfffffffffffffffe) + (ulonglong)(lVar18 != 0) + 2;
          }
          uVar11 = (ulonglong)(uVar25 << 5);
          lVar18 = uVar11 + (longlong)pvVar24;
          local_170 = pvVar24;
          uStack_168 = uVar30;
          FUN_1403a3ff3(lVar18);
          lVar16 = *(longlong *)((longlong)pvVar24 + uVar11);
          uVar19 = *(undefined8 *)((longlong)pvVar24 + uVar11 + 8);
          lVar27 = uVar30 + 1;
          if (lVar27 == 0x1f) {
            lVar27 = 0;
            goto LAB_14039c215;
          }
          uVar11 = *(ulonglong *)(lVar18 + 0x18);
          do {
            LOCK();
            uVar30 = *(ulonglong *)(lVar18 + 0x18);
            bVar32 = uVar11 == uVar30;
            if (bVar32) {
              *(ulonglong *)(lVar18 + 0x18) = uVar11 | 2;
            }
            else {
              uVar11 = uVar30;
            }
            UNLOCK();
          } while (!bVar32);
          if ((uVar11 & 4) != 0) {
            if ((uint)lVar27 < 0x1e) {
LAB_14039c215:
              do {
                lVar18 = lVar27 * 0x20;
                if ((*(ulonglong *)((longlong)pvVar24 + lVar18 + 0x18) & 2) == 0) {
                  uVar11 = *(ulonglong *)((longlong)pvVar24 + lVar18 + 0x18);
                  do {
                    puVar1 = (ulonglong *)((longlong)pvVar24 + lVar18 + 0x18);
                    LOCK();
                    uVar30 = *puVar1;
                    bVar32 = uVar11 == uVar30;
                    if (bVar32) {
                      *puVar1 = uVar11 | 4;
                    }
                    else {
                      uVar11 = uVar30;
                    }
                    UNLOCK();
                  } while (!bVar32);
                  if ((uVar11 & 2) == 0) goto LAB_14039c27a;
                }
                lVar27 = lVar27 + 1;
              } while (lVar27 != 0x1e);
            }
            pvVar17 = GetProcessHeap();
            HeapFree(pvVar17,0,pvVar24);
          }
LAB_14039c27a:
          if (lVar16 == -2) goto LAB_14039c4c0;
          if (lVar16 != -1) {
            FUN_1400011d8(lVar16,uVar19,1,1);
          }
          LOCK();
          *local_1b0 = *local_1b0 + -1;
          UNLOCK();
          if (*local_1b0 != 0) {
            return;
          }
          puVar1 = (ulonglong *)(uVar29 + 0x100);
          LOCK();
          uVar11 = *puVar1;
          *puVar1 = *puVar1 | 1;
          UNLOCK();
          if ((uVar11 & 1) != 0) goto LAB_14039c3f3;
          uVar11 = *puVar1;
          uVar26 = 0;
          if ((~(uint)uVar11 & 0x3e) == 0) {
            uVar26 = 0;
            do {
              if (uVar26 < 7) {
                uVar31 = 1;
                do {
                  uVar25 = uVar31 >> ((byte)uVar26 & 0x1f);
                  uVar31 = uVar31 + 1;
                } while (uVar25 == 0);
LAB_14039c2f8:
                uVar26 = uVar26 + 1;
              }
              else {
                SwitchToThread();
                if (uVar26 < 0xb) goto LAB_14039c2f8;
              }
              uVar11 = *puVar1;
            } while ((~(uint)uVar11 & 0x3e) == 0);
          }
          uVar30 = *puVar2;
          LOCK();
          pvVar24 = *(LPVOID *)(uVar29 + 0x88);
          *(longlong *)(uVar29 + 0x88) = 0;
          UNLOCK();
          uVar23 = uVar30 >> 1;
          if (pvVar24 == (LPVOID)0x0 && uVar23 != uVar11 >> 1) {
            do {
              if (uVar26 < 7) {
                uVar31 = 1;
                do {
                  uVar25 = uVar31 >> ((byte)uVar26 & 0x1f);
                  uVar31 = uVar31 + 1;
                } while (uVar25 == 0);
LAB_14039c34d:
                uVar26 = uVar26 + 1;
              }
              else {
                SwitchToThread();
                if (uVar26 < 0xb) goto LAB_14039c34d;
              }
              LOCK();
              pvVar24 = *(LPVOID *)(uVar29 + 0x88);
              *(longlong *)(uVar29 + 0x88) = 0;
              UNLOCK();
            } while (pvVar24 == (LPVOID)0x0);
          }
          while (uVar23 != uVar11 >> 1) {
            uVar26 = (uint)uVar23 & 0x1f;
            if (uVar26 == 0x1f) {
              FUN_1403a3f9d(pvVar24);
              pvVar6 = *(LPVOID *)((longlong)pvVar24 + 0x3e0);
              pvVar17 = GetProcessHeap();
              HeapFree(pvVar17,0,pvVar24);
              pvVar24 = pvVar6;
            }
            else {
              uVar23 = (ulonglong)(uVar26 << 5);
              lVar18 = (longlong)pvVar24 + uVar23;
              FUN_1403a3ff3(lVar18);
              lVar16 = *(longlong *)((longlong)pvVar24 + uVar23);
              if (lVar16 != -1) {
                FUN_1400011d8(lVar16,*(undefined8 *)(lVar18 + 8),1,1);
              }
            }
            uVar30 = uVar30 + 2;
            uVar23 = uVar30 >> 1;
          }
          if (pvVar24 != (LPVOID)0x0) {
            pvVar17 = GetProcessHeap();
            HeapFree(pvVar17,0,pvVar24);
          }
          *puVar2 = uVar30 & 0xfffffffffffffffe;
LAB_14039c3f3:
          LOCK();
          cVar3 = *(char *)(uVar29 + 0x210);
          *(char *)(uVar29 + 0x210) = '\x01';
          UNLOCK();
          if (cVar3 != '\0') {
            FUN_1403a3ed8(puVar2);
            FUN_140024460(uVar29 + 0x188);
            pvVar24 = *(LPVOID *)(uVar29 + 0x78);
            pvVar17 = GetProcessHeap();
            HeapFree(pvVar17,0,pvVar24);
          }
          return;
        }
        pvVar24 = *(LPVOID *)(uVar29 + 0x88);
        uVar25 = 6;
        if (uVar31 < 6) {
          uVar25 = uVar31;
        }
        uVar20 = 1;
        do {
          uVar28 = uVar20 >> ((byte)uVar25 & 0x1f);
          uVar20 = uVar20 + 1;
        } while (uVar28 == 0);
        uVar31 = uVar31 + (uVar31 < 7);
      } while( true );
    }
    puVar12 = (undefined4 *)FUN_140361f10(0,0x28);
    if (puVar12 == (undefined4 *)0x0) {
      uVar19 = 8;
      uVar22 = 0x28;
    }
    else {
      *(ulonglong *)(puVar12 + 8) = CONCAT71(uStack_1b7,local_1b8);
      puVar12[4] = (undefined4)local_1c8;
      puVar12[5] = local_1c8._4_4_;
      puVar12[6] = (undefined4)uStack_1c0;
      puVar12[7] = uStack_1c0._4_4_;
      *puVar12 = (undefined4)local_1d8;
      puVar12[1] = local_1d8._4_4_;
      puVar12[2] = (undefined4)uStack_1d0;
      puVar12[3] = uStack_1d0._4_4_;
      plVar14 = (longlong *)FUN_140361f10(0,0x10);
      if (plVar14 != (longlong *)0x0) {
        *plVar14 = (longlong)puVar12;
        plVar14[1] = (longlong)&PTR_FUN_14055f848;
        if (DAT_1405c9590 != 0) {
          local_180 = &local_1a0;
          local_1a0 = &PTR_LAB_1405c9588;
          FUN_14047eb60(&DAT_1405c9590,1,&local_180,&DAT_14055f480,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        BVar9 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c9588,(WPARAM)plVar14,0);
        if ((BVar9 == 0) && (DVar10 = GetLastError(), DAT_1405cbcb8 != 0)) {
          uVar26 = DVar10 & 0xffff | 0x80070000;
          if ((int)DVar10 < 1) {
            uVar26 = DVar10;
          }
          local_1a4 = 0x535f4f4b;
          if (uVar26 != 0) {
            local_1a4 = uVar26;
          }
          if (local_1a4 == 0x535f4f4b) {
            local_1a4 = 0;
          }
          FUN_14041f888(&local_78,0);
          local_198 = FUN_14041fe38;
          local_188 = &DAT_1400058a5;
          local_180 = (undefined ***)0x140566178;
          uStack_178 = 0x28;
          local_170 = "tao::platform_impl::platform::event_loop";
          uStack_168 = 0x28;
          local_160 = &PTR_s____cargo_registry_src_index_crat_140566160;
          local_1a0 = (undefined **)&local_1a4;
          local_190 = &local_78;
          FUN_1402ad541(&DAT_1405660b0,&local_1a0,1);
          FUN_1400011d8(local_78,local_70,1,1);
        }
        goto LAB_14039bf0b;
      }
      uVar19 = 8;
      uVar22 = 0x10;
    }
  }
  FUN_14046a644(uVar19,uVar22);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
LAB_14039c06c:
  if ((uVar21 & 1) != 0) {
    local_170 = (LPVOID)0x0;
LAB_14039c4c0:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1e1,&DAT_140560160,
                  &PTR_s____cargo_registry_src_index_crat_1405608c0);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if (uVar26 != 0xb) {
    if (uVar26 < 7) {
      uVar31 = 1;
      do {
        uVar25 = uVar31 >> ((byte)uVar26 & 0x1f);
        uVar31 = uVar31 + 1;
      } while (uVar25 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar26 = uVar26 + 1;
    goto LAB_14039bf83;
  }
  uVar26 = (uint)local_198;
  if ((uint)local_198 != 0xffffffff) {
    ppuVar13 = (undefined **)FUN_1403646e0();
    bVar32 = ppuVar4 <= ppuVar13;
    if (ppuVar13 == ppuVar4) {
      bVar32 = uVar26 <= (uint)uVar21;
    }
    if (bVar32) goto LAB_14039c4c0;
  }
  local_1d8 = &local_180;
  local_1c8 = &local_1a0;
  plVar14 = local_1e0;
  uStack_1d0 = puVar2;
  if ((char)local_1e0[1] != '\x01') {
    plVar14 = (longlong *)FUN_14046c493(local_1e0);
    if (plVar14 == (longlong *)0x0) {
      FUN_1404787fc(&local_1d8);
      goto LAB_14039c134;
    }
  }
  lVar18 = *plVar14;
  *plVar14 = 0;
  if (lVar18 == 0) {
    plVar15 = (longlong *)FUN_14046c521();
    FUN_14022d38f(&local_1d8,plVar15);
    LOCK();
    *plVar15 = *plVar15 + -1;
    UNLOCK();
    if (*plVar15 != 0) goto LAB_14039c134;
  }
  else {
    *(undefined8 *)(lVar18 + 0x20) = 0;
    *(undefined8 *)(lVar18 + 0x28) = 0;
    FUN_14022d38f(&local_1d8,lVar18);
    plVar15 = (longlong *)*plVar14;
    *plVar14 = lVar18;
    if (plVar15 == (longlong *)0x0) goto LAB_14039c134;
    LOCK();
    *plVar15 = *plVar15 + -1;
    UNLOCK();
    if (*plVar15 != 0) goto LAB_14039c134;
  }
  FUN_140022a5e(plVar15);
LAB_14039c134:
  uVar26 = 0;
  goto LAB_14039bf83;
}


