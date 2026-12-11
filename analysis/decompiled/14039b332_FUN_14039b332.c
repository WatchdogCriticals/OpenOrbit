// FUN_14039b332 @ 14039b332 size=2338

/* WARNING: Type propagation algorithm not settling */

void FUN_14039b332(longlong *param_1,longlong *param_2,undefined1 param_3)

{
  ulonglong *puVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined1 uVar5;
  HWND hWnd;
  undefined8 *puVar6;
  DWORD DVar7;
  BOOL BVar8;
  DWORD DVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  HANDLE pvVar15;
  longlong lVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  undefined8 *lpMem;
  uint uVar24;
  ulonglong uVar25;
  LPVOID pvVar26;
  ulonglong uVar27;
  uint uVar28;
  bool bVar29;
  undefined1 local_231;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined6 uStack_20f;
  undefined1 uStack_209;
  longlong *local_208;
  DWORD local_200;
  undefined4 uStack_1fc;
  uint local_1f8;
  longlong *local_1f0;
  longlong *local_1e8;
  undefined8 *******local_1e0;
  code *pcStack_1d8;
  longlong *local_1d0;
  undefined7 uStack_1c8;
  undefined1 uStack_1c1;
  undefined7 uStack_1c0;
  longlong local_1b0;
  undefined8 local_1a8;
  longlong *local_1a0;
  undefined7 uStack_198;
  undefined1 uStack_191;
  undefined7 uStack_190;
  undefined8 *******local_180;
  code *pcStack_178;
  longlong *local_170;
  uint7 uStack_168;
  undefined1 uStack_161;
  undefined7 uStack_160;
  undefined1 uStack_159;
  undefined4 local_150;
  undefined4 local_140;
  undefined8 local_100;
  undefined8 uStack_f8;
  
  plVar14 = (longlong *)*param_2;
  lVar23 = param_2[1];
  LOCK();
  lVar4 = *plVar14;
  *plVar14 = *plVar14 + 1;
  UNLOCK();
  if (*plVar14 == 0 || SCARRY8(lVar4,1) != *plVar14 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_180 = (undefined8 *******)0x0;
  pcStack_178 = (code *)0x0;
  local_100 = 0;
  uStack_f8 = 0;
  uVar11 = FUN_140361f10(0,0x280);
  if (uVar11 == 0) {
    uVar17 = 0x80;
    uVar19 = 0x200;
  }
  else {
    uVar25 = uVar11 & 0xffffffffffffff80;
    pcVar2 = (code *)(uVar25 + 0x80);
    *(ulonglong *)(uVar25 + 0x78) = uVar11;
    FUN_140469a10(pcVar2,&local_180,0x100);
    *(undefined2 *)(uVar25 + 0x180) = 0;
    *(undefined8 *)(uVar25 + 0x188) = 0;
    *(undefined8 *)(uVar25 + 400) = 8;
    *(undefined8 *)(uVar25 + 0x198) = 0;
    *(undefined8 *)(uVar25 + 0x1a0) = 0;
    *(undefined8 *)(uVar25 + 0x1a8) = 8;
    *(undefined8 *)(uVar25 + 0x1b0) = 0;
    *(undefined1 *)(uVar25 + 0x1b8) = 1;
    *(undefined8 *)(uVar25 + 0x200) = 1;
    *(undefined8 *)(uVar25 + 0x208) = 1;
    *(undefined1 *)(uVar25 + 0x210) = 0;
    uStack_218 = (undefined4)lVar23;
    uStack_214 = (undefined4)((ulonglong)lVar23 >> 0x20);
    local_230 = (undefined8 *******)0x1;
    hWnd = (HWND)param_2[2];
    DVar9 = *(DWORD *)(param_2 + 3);
    uStack_228 = pcVar2;
    local_220 = plVar14;
    uStack_210 = param_3;
    DVar7 = GetCurrentThreadId();
    local_1e8 = param_1;
    if (DVar9 == DVar7) {
      FUN_1403a5509(&local_230);
      FUN_1403a5f1b(&local_230);
LAB_14039b5d9:
      local_1f0 = (longlong *)(uVar25 + 0x208);
      local_1f8 = 0xffffffff;
      local_150 = 0xffffffff;
      local_180 = (undefined8 *******)0x0;
      pcStack_178 = (code *)0x0;
      local_170 = (LPVOID)0x0;
      uStack_168 = 0;
      uStack_161 = 0;
      local_140 = 0xffffffff;
      uStack_160 = 0;
      uStack_159 = 0;
      local_208 = (longlong *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  8);
      uVar20 = 0;
LAB_14039b64e:
      uVar11 = *(ulonglong *)pcVar2;
      pvVar26 = *(LPVOID *)(uVar25 + 0x88);
      uVar28 = 0;
      do {
        while( true ) {
          uVar10 = local_1f8;
          uVar22 = (uint)(uVar11 >> 1) & 0x1f;
          uVar27 = (ulonglong)uVar22;
          if (uVar27 != 0x1f) break;
          if (uVar28 < 7) {
            uVar10 = 1;
            do {
              uVar22 = uVar10 >> ((byte)uVar28 & 0x1f);
              uVar10 = uVar10 + 1;
            } while (uVar22 == 0);
LAB_14039b728:
            uVar28 = uVar28 + 1;
          }
          else {
LAB_14039b71f:
            SwitchToThread();
            if (uVar28 < 0xb) goto LAB_14039b728;
          }
          uVar11 = *(ulonglong *)pcVar2;
          pvVar26 = *(LPVOID *)(uVar25 + 0x88);
        }
        uVar21 = uVar11 + 2;
        if ((uVar11 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar18 = *(ulonglong *)(uVar25 + 0x100);
          if (uVar11 >> 1 == uVar18 >> 1) goto LAB_14039b737;
          uVar21 = uVar21 | 0x3f < (uVar18 ^ uVar11);
        }
        if (pvVar26 == (LPVOID)0x0) {
          if (6 < uVar28) goto LAB_14039b71f;
          uVar10 = 1;
          do {
            uVar22 = uVar10 >> ((byte)uVar28 & 0x1f);
            uVar10 = uVar10 + 1;
          } while (uVar22 == 0);
          goto LAB_14039b728;
        }
        LOCK();
        uVar18 = *(ulonglong *)pcVar2;
        bVar29 = uVar11 == uVar18;
        if (bVar29) {
          *(ulonglong *)pcVar2 = uVar21;
        }
        else {
          uVar11 = uVar18;
        }
        UNLOCK();
        if (bVar29) {
          if (uVar22 == 0x1e) {
            plVar14 = (longlong *)FUN_14022d66d(pvVar26);
            lVar4 = *plVar14;
            *(longlong **)(uVar25 + 0x88) = plVar14;
            *(ulonglong *)pcVar2 = (uVar21 & 0xfffffffffffffffe) + (ulonglong)(lVar4 != 0) + 2;
          }
          uStack_168 = (uint7)uVar22;
          uStack_161 = 0;
          plVar14 = (longlong *)((longlong)pvVar26 + uVar27 * 0x38 + 8);
          local_170 = pvVar26;
          FUN_1403a53a7(plVar14);
          lVar4 = *plVar14;
          uVar5 = *(undefined1 *)((longlong)pvVar26 + uVar27 * 0x38 + 0x10);
          uVar17 = *(undefined8 *)((longlong)pvVar26 + uVar27 * 0x38 + 0x30);
          uStack_210 = (undefined1)((ulonglong)uVar17 >> 8);
          uStack_20f = (undefined6)((ulonglong)uVar17 >> 0x10);
          local_220 = *(longlong **)((longlong)pvVar26 + uVar27 * 0x38 + 0x21);
          uVar17 = *(undefined8 *)((longlong)pvVar26 + uVar27 * 0x38 + 0x29);
          uStack_218 = (undefined4)uVar17;
          uStack_214 = (undefined4)((ulonglong)uVar17 >> 0x20);
          local_230 = *(undefined8 ********)((longlong)pvVar26 + uVar27 * 0x38 + 0x11);
          uStack_228 = *(code **)((longlong)pvVar26 + uVar27 * 0x38 + 0x19);
          lVar23 = uVar27 + 1;
          if (lVar23 == 0x1f) {
            lVar23 = 0;
            goto LAB_14039b8df;
          }
          uVar11 = *(ulonglong *)((longlong)pvVar26 + uVar27 * 0x38 + 0x38);
          do {
            puVar1 = (ulonglong *)((longlong)pvVar26 + uVar27 * 0x38 + 0x38);
            LOCK();
            uVar21 = *puVar1;
            bVar29 = uVar11 == uVar21;
            if (bVar29) {
              *puVar1 = uVar11 | 2;
            }
            else {
              uVar11 = uVar21;
            }
            UNLOCK();
          } while (!bVar29);
          if ((uVar11 & 4) != 0) {
            if ((uint)lVar23 < 0x1e) {
LAB_14039b8df:
              do {
                lVar16 = lVar23 * 0x38;
                if ((*(ulonglong *)((longlong)pvVar26 + lVar16 + 0x38) & 2) == 0) {
                  uVar11 = *(ulonglong *)((longlong)pvVar26 + lVar16 + 0x38);
                  do {
                    puVar1 = (ulonglong *)((longlong)pvVar26 + lVar16 + 0x38);
                    LOCK();
                    uVar27 = *puVar1;
                    bVar29 = uVar11 == uVar27;
                    if (bVar29) {
                      *puVar1 = uVar11 | 4;
                    }
                    else {
                      uVar11 = uVar27;
                    }
                    UNLOCK();
                  } while (!bVar29);
                  if ((uVar11 & 2) == 0) goto LAB_14039b941;
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 != 0x1e);
            }
            pvVar15 = GetProcessHeap();
            HeapFree(pvVar15,0,pvVar26);
          }
LAB_14039b941:
          uStack_1c0 = CONCAT61(uStack_20f,uStack_210);
          local_1d0 = local_220;
          uStack_1c8 = (undefined7)CONCAT44(uStack_214,uStack_218);
          uStack_1c1 = (undefined1)((uint)uStack_214 >> 0x18);
          local_1e0 = local_230;
          pcStack_1d8 = uStack_228;
          if (lVar4 == 2) goto LAB_14039bc29;
          local_1a0 = local_220;
          uStack_198 = uStack_1c8;
          uStack_191 = uStack_1c1;
          local_180 = local_230;
          pcStack_178 = uStack_228;
          local_170 = local_220;
          uStack_168 = uStack_1c8;
          uStack_161 = uStack_1c1;
          *local_1e8 = lVar4;
          *(undefined1 *)(local_1e8 + 1) = uVar5;
          *(int *)((longlong)local_1e8 + 9) = (int)local_230;
          *(undefined4 *)((longlong)local_1e8 + 0xd) = local_230._4_4_;
          *(int *)((longlong)local_1e8 + 0x11) = (int)uStack_228;
          *(undefined4 *)((longlong)local_1e8 + 0x15) = uStack_228._4_4_;
          *(longlong **)((longlong)local_1e8 + 0x19) = local_220;
          *(ulonglong *)((longlong)local_1e8 + 0x21) = CONCAT17(uStack_1c1,uStack_1c8);
          local_1e8[5] = CONCAT71(uStack_1c0,uStack_1c1);
          LOCK();
          *local_1f0 = *local_1f0 + -1;
          UNLOCK();
          if (*local_1f0 != 0) {
            return;
          }
          puVar1 = (ulonglong *)(uVar25 + 0x100);
          LOCK();
          uVar11 = *puVar1;
          *puVar1 = *puVar1 | 1;
          UNLOCK();
          uStack_190 = uStack_1c0;
          uStack_160 = uStack_1c0;
          if ((uVar11 & 1) != 0) goto LAB_14039bb5c;
          uVar11 = *puVar1;
          uVar20 = 0;
          if ((~(uint)uVar11 & 0x3e) == 0) {
            uVar20 = 0;
            do {
              if (uVar20 < 7) {
                uVar28 = 1;
                do {
                  uVar10 = uVar28 >> ((byte)uVar20 & 0x1f);
                  uVar28 = uVar28 + 1;
                } while (uVar10 == 0);
LAB_14039ba4b:
                uVar20 = uVar20 + 1;
              }
              else {
                SwitchToThread();
                if (uVar20 < 0xb) goto LAB_14039ba4b;
              }
              uVar11 = *puVar1;
            } while ((~(uint)uVar11 & 0x3e) == 0);
          }
          uVar27 = *(ulonglong *)pcVar2;
          LOCK();
          lpMem = *(undefined8 **)(uVar25 + 0x88);
          *(longlong *)(uVar25 + 0x88) = 0;
          UNLOCK();
          uVar21 = uVar27 >> 1;
          if (lpMem == (undefined8 *)0x0 && uVar21 != uVar11 >> 1) {
            do {
              if (uVar20 < 7) {
                uVar28 = 1;
                do {
                  uVar10 = uVar28 >> ((byte)uVar20 & 0x1f);
                  uVar28 = uVar28 + 1;
                } while (uVar10 == 0);
LAB_14039baa0:
                uVar20 = uVar20 + 1;
              }
              else {
                SwitchToThread();
                if (uVar20 < 0xb) goto LAB_14039baa0;
              }
              LOCK();
              lpMem = *(undefined8 **)(uVar25 + 0x88);
              *(longlong *)(uVar25 + 0x88) = 0;
              UNLOCK();
            } while (lpMem == (undefined8 *)0x0);
          }
          while (uVar21 != uVar11 >> 1) {
            uVar21 = (ulonglong)((uint)uVar21 & 0x1f);
            if (uVar21 == 0x1f) {
              FUN_14022d66d(lpMem);
              puVar6 = (undefined8 *)*lpMem;
              pvVar15 = GetProcessHeap();
              HeapFree(pvVar15,0,lpMem);
              lpMem = puVar6;
            }
            else {
              FUN_1403a53a7(lpMem + uVar21 * 7 + 1);
              if (((lpMem[uVar21 * 7 + 1] != 0) && (lpMem[uVar21 * 7 + 2] != 0)) &&
                 (lpMem[uVar21 * 7 + 4] == 0)) {
                uVar21 = lpMem[uVar21 * 7 + 5];
                if ((1 < ((uint)uVar21 & 3) - 2) && ((uVar21 & 3) != 0)) {
                  (**(code **)(uVar21 + 0x17))(uVar21 - 1);
                }
              }
            }
            uVar27 = uVar27 + 2;
            uVar21 = uVar27 >> 1;
          }
          if (lpMem != (undefined8 *)0x0) {
            pvVar15 = GetProcessHeap();
            HeapFree(pvVar15,0,lpMem);
          }
          *(ulonglong *)pcVar2 = uVar27 & 0xfffffffffffffffe;
LAB_14039bb5c:
          LOCK();
          cVar3 = *(char *)(uVar25 + 0x210);
          *(char *)(uVar25 + 0x210) = '\x01';
          UNLOCK();
          if (cVar3 != '\0') {
            FUN_1403a52ce(pcVar2);
            FUN_140024460(uVar25 + 0x188);
            pvVar26 = *(LPVOID *)(uVar25 + 0x78);
            pvVar15 = GetProcessHeap();
            HeapFree(pvVar15,0,pvVar26);
          }
          return;
        }
        pvVar26 = *(LPVOID *)(uVar25 + 0x88);
        uVar10 = 6;
        if (uVar28 < 6) {
          uVar10 = uVar28;
        }
        uVar22 = 1;
        do {
          uVar24 = uVar22 >> ((byte)uVar10 & 0x1f);
          uVar22 = uVar22 + 1;
        } while (uVar24 == 0);
        uVar28 = uVar28 + (uVar28 < 7);
      } while( true );
    }
    puVar12 = (undefined4 *)FUN_140361f10(0,0x28);
    if (puVar12 == (undefined4 *)0x0) {
      uVar17 = 8;
      uVar19 = 0x28;
    }
    else {
      *(ulonglong *)(puVar12 + 8) = CONCAT17(uStack_209,CONCAT61(uStack_20f,uStack_210));
      puVar12[4] = (undefined4)local_220;
      puVar12[5] = local_220._4_4_;
      puVar12[6] = uStack_218;
      puVar12[7] = uStack_214;
      *puVar12 = (undefined4)local_230;
      puVar12[1] = local_230._4_4_;
      puVar12[2] = (undefined4)uStack_228;
      puVar12[3] = uStack_228._4_4_;
      plVar14 = (longlong *)FUN_140361f10(0,0x10);
      if (plVar14 != (longlong *)0x0) {
        *plVar14 = (longlong)puVar12;
        plVar14[1] = (longlong)&PTR_FUN_14055f758;
        if (DAT_1405c9590 != 0) {
          local_180 = &local_1e0;
          local_1e0 = (undefined8 *******)&PTR_LAB_1405c9588;
          FUN_14047eb60(&DAT_1405c9590,1,&local_180,&DAT_14055f480,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        BVar8 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c9588,(WPARAM)plVar14,0);
        if ((BVar8 == 0) && (DVar9 = GetLastError(), DAT_1405cbcb8 != 0)) {
          uVar20 = DVar9 & 0xffff | 0x80070000;
          if ((int)DVar9 < 1) {
            uVar20 = DVar9;
          }
          local_200 = 0x535f4f4b;
          if (uVar20 != 0) {
            local_200 = uVar20;
          }
          if (local_200 == 0x535f4f4b) {
            local_200 = 0;
          }
          FUN_14041f888(&local_1b0,0);
          pcStack_1d8 = FUN_14041fe38;
          uStack_1c8 = 0x1400058a5;
          uStack_1c1 = 0;
          local_180 = (undefined8 *******)0x140566178;
          pcStack_178 = (code *)0x28;
          local_170 = (longlong *)0x140566178;
          uStack_168 = 0x28;
          uStack_161 = 0;
          uStack_160 = 0x140566160;
          uStack_159 = 0;
          local_1e0 = (undefined8 *******)&local_200;
          local_1d0 = &local_1b0;
          FUN_1402ad541(&DAT_1405660b0,&local_1e0,1);
          FUN_1400011d8(local_1b0,local_1a8,1,1);
        }
        goto LAB_14039b5d9;
      }
      uVar17 = 8;
      uVar19 = 0x10;
    }
  }
  FUN_14046a644(uVar17,uVar19);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
LAB_14039b737:
  if ((uVar18 & 1) != 0) {
    local_170 = (LPVOID)0x0;
LAB_14039bc29:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_231,&DAT_140560160,
                  &PTR_s____cargo_registry_src_index_crat_140560868);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar20 != 0xb) {
    if (uVar20 < 7) {
      uVar28 = 1;
      do {
        uVar10 = uVar28 >> ((byte)uVar20 & 0x1f);
        uVar28 = uVar28 + 1;
      } while (uVar10 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar20 = uVar20 + 1;
    goto LAB_14039b64e;
  }
  if (local_1f8 != 0xffffffff) {
    uVar11 = CONCAT44(uStack_1fc,local_200);
    uVar27 = FUN_1403646e0();
    bVar29 = uVar11 <= uVar27;
    if (uVar27 == uVar11) {
      bVar29 = uVar10 <= (uint)uVar18;
    }
    if (bVar29) goto LAB_14039bc29;
  }
  local_230 = &local_180;
  local_220 = (longlong *)&local_200;
  plVar14 = local_208;
  uStack_228 = pcVar2;
  if ((char)local_208[1] != '\x01') {
    plVar14 = (longlong *)FUN_14046c493(local_208);
    if (plVar14 == (longlong *)0x0) {
      FUN_1404787fc(&local_230);
      goto LAB_14039b7f0;
    }
  }
  lVar4 = *plVar14;
  *plVar14 = 0;
  if (lVar4 == 0) {
    plVar13 = (longlong *)FUN_14046c521();
    FUN_14022d38f(&local_230,plVar13);
    LOCK();
    *plVar13 = *plVar13 + -1;
    UNLOCK();
    if (*plVar13 != 0) goto LAB_14039b7f0;
  }
  else {
    *(undefined8 *)(lVar4 + 0x20) = 0;
    *(undefined8 *)(lVar4 + 0x28) = 0;
    FUN_14022d38f(&local_230,lVar4);
    plVar13 = (longlong *)*plVar14;
    *plVar14 = lVar4;
    if (plVar13 == (longlong *)0x0) goto LAB_14039b7f0;
    LOCK();
    *plVar13 = *plVar13 + -1;
    UNLOCK();
    if (*plVar13 != 0) goto LAB_14039b7f0;
  }
  FUN_140022a5e(plVar13);
LAB_14039b7f0:
  uVar20 = 0;
  goto LAB_14039b64e;
}


