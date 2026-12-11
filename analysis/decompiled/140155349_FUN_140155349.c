// FUN_140155349 @ 140155349 size=3574

undefined8 FUN_140155349(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  code *pcVar6;
  uint7 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined7 uVar11;
  char cVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong lVar16;
  HANDLE hHeap;
  undefined1 uVar17;
  uint uVar18;
  int iVar19;
  undefined **ppuVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  uint uVar23;
  longlong lVar24;
  undefined **ppuVar25;
  LPVOID lpMem;
  ulonglong uVar26;
  uint uVar27;
  undefined **ppuVar28;
  undefined **ppuVar29;
  ulonglong uVar30;
  int iVar31;
  longlong lVar32;
  undefined8 uVar33;
  uint uVar34;
  undefined **ppuVar35;
  bool bVar36;
  undefined4 unaff_XMM8_Da;
  undefined4 unaff_XMM8_Db;
  undefined8 in_stack_fffffffffffff448;
  undefined4 uVar37;
  undefined1 local_ba1;
  undefined7 local_ba0;
  undefined1 uStack_b99;
  undefined7 local_b98;
  undefined1 uStack_b91;
  ulonglong *puStack_b90;
  longlong local_b88;
  longlong local_b80;
  undefined7 local_b78;
  undefined1 uStack_b71;
  undefined7 uStack_b70;
  undefined1 uStack_b69;
  ulonglong *puStack_b68;
  longlong *local_b60;
  undefined **local_b58;
  longlong local_b50;
  undefined1 local_b48;
  undefined7 uStack_b47;
  undefined1 uStack_b40;
  undefined7 uStack_b3f;
  undefined7 local_b38;
  undefined1 uStack_b31;
  undefined7 uStack_b30;
  undefined7 uStack_b28;
  undefined1 local_b21;
  undefined7 uStack_b20;
  ulonglong local_b18;
  uint local_b10;
  undefined **local_b08;
  undefined **ppuStack_b00;
  undefined **local_af8;
  undefined1 local_ae8 [16];
  undefined1 local_ad8 [16];
  undefined8 local_ac8;
  ulonglong local_a38;
  ulonglong local_a30 [17];
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined1 local_990 [136];
  undefined8 local_908;
  char local_900;
  undefined4 local_8ff;
  undefined2 local_8fb;
  undefined1 local_8f9;
  undefined **local_8f8;
  undefined **local_8f0;
  undefined **local_8e8;
  undefined ***local_8e0;
  undefined **local_8d8;
  undefined **ppuStack_8d0;
  undefined **local_8c8;
  undefined **local_6c8;
  undefined **ppuStack_6c0;
  undefined **local_6b8;
  undefined **local_6b0;
  undefined **local_6a8;
  undefined **ppuStack_6a0;
  undefined **local_698;
  undefined **ppuStack_690;
  undefined1 local_688 [296];
  undefined1 local_560 [184];
  undefined **local_4a8;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined **local_498;
  undefined **local_490;
  undefined **local_488;
  undefined **ppuStack_480;
  undefined **local_478;
  undefined **ppuStack_470;
  undefined1 local_468 [472];
  undefined **local_290;
  char local_288;
  undefined4 local_287;
  undefined3 local_283;
  undefined **local_280;
  undefined **local_278;
  undefined **local_270;
  undefined1 local_268 [552];
  
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar20 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140156116;
  }
  ppuVar20 = (undefined **)(param_1 + 0xa58);
  if (*(char *)(param_1 + 0x1320) == '\0') {
    ppuVar29 = (undefined **)(param_1 + 0xc58);
    FUN_1400e929f(&local_290,ppuVar20);
    uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
    if (local_290 == (undefined **)0xffffffffffffffff) {
      uVar7 = CONCAT34(local_283,local_287);
      ppuVar25 = local_278;
      ppuVar35 = local_270;
      ppuVar28 = local_280;
      cVar12 = local_288;
    }
    else {
      FUN_140469a10(&ppuStack_480,local_268,0x1f0);
      uStack_49c = CONCAT31(local_283,local_287._3_1_);
      local_4a8 = local_290;
      local_4a0 = CONCAT31((int3)local_287,local_288);
      local_498 = local_280;
      local_490 = local_278;
      local_488 = local_270;
      local_698 = (undefined **)0x0;
      local_6c8 = (undefined **)0x1404f35da;
      ppuStack_6c0 = (undefined **)&DAT_0000000f;
      local_6b8 = (undefined **)0x1404ed9e0;
      local_6b0 = (undefined **)&DAT_00000005;
      local_6a8 = ppuVar20;
      ppuStack_6a0 = ppuVar29;
      FUN_1400b4172(&local_8e0);
      ppuVar25 = ppuStack_8d0;
      ppuVar28 = local_8d8;
      uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
      cVar12 = (char)local_8e0;
      if ((char)local_8e0 == -1) {
        FUN_140469a10(param_1 + 0xc70,&local_4a8,0x218);
        *(undefined ***)(param_1 + 0xe88) = ppuVar28;
        *(undefined ***)(param_1 + 0xe90) = ppuVar25;
        *(undefined ***)(param_1 + 0xe98) = local_8c8;
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_1401555c9;
      }
      uVar7 = local_8e0._1_7_;
      FUN_1400849c3(&local_4a8);
      ppuVar35 = local_8c8;
    }
    uVar14 = (ulonglong)uVar7;
    FUN_140085521(ppuVar20);
    uVar33 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140156116;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_1401555c9:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140156116;
    }
    local_b58 = ppuVar20;
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_1404f3bd0;
LAB_140156116:
      FUN_14046c400(ppuVar20);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    lVar32 = param_1 + 0x10e0;
    FUN_140469a10(&local_8e0,lVar32,0x218);
    local_998 = *(undefined8 *)(param_1 + 0x1308);
    local_9a8 = *(undefined8 *)(param_1 + 0x12f8);
    uStack_9a0 = *(undefined8 *)(param_1 + 0x1300);
    FUN_1400fb331(&local_4a8,&local_8e0);
    ppuVar20 = local_490;
    ppuVar25 = local_498;
    ppuVar28 = local_4a8;
    uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
    ppuVar29 = (undefined **)CONCAT44(uStack_49c,local_4a0);
    if (local_4a8 == (undefined **)0xffffffffffffffff) {
      unaff_XMM8_Da = SUB84(local_488,0);
      unaff_XMM8_Db = (undefined4)((ulonglong)local_488 >> 0x20);
      local_b08 = ppuStack_480;
      ppuStack_b00 = local_478;
      local_af8 = ppuStack_470;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      ppuVar28 = local_498;
      if (ppuVar29 == (undefined **)0xfffffffffffffffe) {
        uVar17 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar33 = 1;
        goto LAB_140156033;
      }
    }
    else {
      FUN_140469a10(local_688,local_468,0x1d8);
      local_6a8 = local_488;
      ppuStack_6a0 = ppuStack_480;
      local_698 = local_478;
      ppuStack_690 = ppuStack_470;
      local_6c8 = ppuVar28;
      local_6b8 = ppuVar25;
      local_6b0 = ppuVar20;
      ppuStack_6c0 = ppuVar29;
      FUN_14008b79c(&local_a38,local_560);
      uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
      lVar16 = 2;
      if (2 < local_a38) {
        lVar16 = local_a38 - 3;
      }
      if (lVar16 == 0) {
        FUN_14038b0ff(local_ae8);
        if (local_ae8._0_4_ == 1) {
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
          }
          if ((undefined **)local_ae8._8_8_ != (undefined **)0x0) {
            (**(code **)(*(undefined **)local_ae8._8_8_ + 0x10))();
          }
          ppuVar28 = (undefined **)&DAT_00000008;
          goto LAB_140155c53;
        }
        ppuVar20 = (undefined **)local_ad8._0_8_;
        ppuVar28 = (undefined **)local_ae8._8_8_;
LAB_140155899:
        puVar21 = &local_a38;
        if ((int)local_a38 != 4) {
          lVar16 = 2;
          if (2 < local_a38) {
            lVar16 = local_a38 - 3;
          }
          if (lVar16 == 1) {
            puVar21 = local_a30;
          }
          else if (lVar16 == 0) goto LAB_140155d44;
          FUN_14007a4bd(puVar21);
        }
LAB_140155d44:
        ppuVar29 = (undefined **)0xffffffffffffffff;
      }
      else {
        if (lVar16 != 1) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s____cargo_registry_src_index_crat_140540188);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        FUN_140469a10(local_990,local_a30,0x88);
        uVar14 = FUN_140361f10(0,0x280);
        if (uVar14 == 0) {
          FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        uVar30 = uVar14 & 0xffffffffffffff80;
        puVar21 = (ulonglong *)(uVar30 + 0x80);
        *(ulonglong *)(uVar30 + 0x78) = uVar14;
        *(undefined2 *)(uVar30 + 0x180) = 0;
        *(undefined8 *)(uVar30 + 0x188) = 0;
        ppuVar20 = (undefined **)0x0;
        *(undefined1 (*) [16])(uVar30 + 0x80) = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(uVar30 + 0x100) = (undefined1  [16])0x0;
        *(undefined8 *)(uVar30 + 400) = 8;
        *(undefined1 (*) [16])(uVar30 + 0x198) = (undefined1  [16])0x0;
        *(undefined8 *)(uVar30 + 0x1a8) = 8;
        *(undefined8 *)(uVar30 + 0x1b0) = 0;
        *(undefined1 *)(uVar30 + 0x1b8) = 1;
        *(undefined8 *)(uVar30 + 0x200) = 1;
        *(undefined8 *)(uVar30 + 0x208) = 1;
        *(undefined1 *)(uVar30 + 0x210) = 0;
        local_ae8._8_8_ = 3;
        local_ad8._8_8_ = puVar21;
        local_ad8._0_8_ = 1;
        local_ae8[0] = 0x22;
        FUN_1403b46cb(&local_ba0,local_990);
        uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
        ppuVar28 = (undefined **)CONCAT17(uStack_b99,local_ba0);
        if (ppuVar28 == (undefined **)0xffffffffffffffff) {
          local_b10 = 0xffffffff;
          local_ad8 = (undefined1  [16])0x0;
          local_ae8 = (undefined1  [16])0x0;
          local_ac8 = 0;
          local_b60 = (longlong *)
                      (*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x108);
          local_b88 = lVar32;
          local_b80 = param_1;
LAB_140155925:
          uVar14 = *puVar21;
          lpMem = *(LPVOID *)(uVar30 + 0x88);
          iVar31 = 1;
          uVar34 = 0;
          uVar27 = 0;
          while( true ) {
            uVar13 = local_b10;
            uVar2 = local_b18;
            param_1 = local_b80;
            lVar32 = local_b88;
            uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
            uVar18 = 6;
            if (uVar27 < 6) {
              uVar18 = uVar27;
            }
            uVar22 = uVar14 >> 1;
            uVar23 = (uint)uVar22 & 0x1f;
            if ((ulonglong)uVar23 != 0x1f) break;
            if (uVar27 < 7) {
              if (uVar27 != 0) {
                uVar13 = uVar34;
                do {
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
            }
            else {
LAB_1401559c5:
              SwitchToThread();
            }
LAB_1401559cb:
            uVar14 = *puVar21;
            lpMem = *(LPVOID *)(uVar30 + 0x88);
            uVar27 = uVar27 + 1;
            uVar34 = uVar34 + iVar31;
            iVar31 = iVar31 + 2;
          }
          uVar26 = uVar14 + 2;
          if ((uVar14 & 1) == 0) {
            LOCK();
            UNLOCK();
            uVar3 = *(ulonglong *)(uVar30 + 0x100);
            if (uVar22 != uVar3 >> 1) {
              uVar26 = uVar26 | 0x3f < (uVar3 ^ uVar14);
              goto LAB_140155992;
            }
            if ((uVar3 & 1) == 0) {
              if (local_b10 == 0xffffffff) goto LAB_140155a22;
              uVar14 = FUN_1403646e0();
              uVar37 = (undefined4)((ulonglong)in_stack_fffffffffffff448 >> 0x20);
              bVar36 = uVar14 < uVar2;
              if (uVar14 == uVar2) {
                bVar36 = (uint)uVar22 < uVar13;
              }
              if (!bVar36) goto LAB_140155c2c;
LAB_140155a22:
              local_b78 = SUB87(local_ae8,0);
              uVar11 = local_b78;
              uStack_b71 = (undefined1)((ulonglong)local_ae8 >> 0x38);
              uVar17 = uStack_b71;
              uStack_b70 = SUB87(puVar21,0);
              uStack_b69 = (undefined1)((ulonglong)puVar21 >> 0x38);
              puStack_b68 = &local_b18;
              plVar15 = local_b60;
              if (((char)local_b60[1] == '\x01') ||
                 (plVar15 = (longlong *)FUN_140489617(local_b60), plVar15 != (longlong *)0x0)) {
                lVar32 = *plVar15;
                *plVar15 = 0;
                if (lVar32 == 0) {
                  plVar15 = (longlong *)FUN_14047eea0();
                  local_b78 = 0;
                  uStack_b71 = 0;
                  local_b98 = uStack_b70;
                  uStack_b91 = uStack_b69;
                  puStack_b90 = puStack_b68;
                  local_ba0 = uVar11;
                  uStack_b99 = uVar17;
                  FUN_140104711(&local_ba0,plVar15);
                  LOCK();
                  *plVar15 = *plVar15 + -1;
                  UNLOCK();
                  if (*plVar15 == 0) {
                    FUN_140022a5e(plVar15);
                  }
                }
                else {
                  *(undefined8 *)(lVar32 + 0x18) = 0;
                  *(undefined8 *)(lVar32 + 0x20) = 0;
                  local_b78 = 0;
                  uStack_b71 = 0;
                  local_b98 = uStack_b70;
                  uStack_b91 = uStack_b69;
                  puStack_b90 = puStack_b68;
                  local_ba0 = uVar11;
                  uStack_b99 = uVar17;
                  FUN_140104711(&local_ba0,lVar32);
                  plVar4 = (longlong *)*plVar15;
                  *plVar15 = lVar32;
                  if (plVar4 != (longlong *)0x0) {
                    LOCK();
                    *plVar4 = *plVar4 + -1;
                    UNLOCK();
                    if (*plVar4 == 0) {
                      FUN_140022a5e();
                    }
                  }
                }
              }
              else {
                FUN_14047511e(&local_b78);
              }
              goto LAB_140155925;
            }
            auVar10._8_8_ = 0;
            auVar10._0_8_ = local_ad8._8_8_;
            local_ad8 = auVar10 << 0x40;
          }
          else {
LAB_140155992:
            if (lpMem == (LPVOID)0x0) {
              uVar13 = uVar34;
              uVar18 = uVar27;
              if (6 < uVar27) goto LAB_1401559c5;
              while (uVar18 != 0) {
                uVar13 = uVar13 - 1;
                uVar18 = uVar13;
              }
              goto LAB_1401559cb;
            }
            LOCK();
            uVar2 = *puVar21;
            if (uVar14 == uVar2) {
              *puVar21 = uVar26;
            }
            UNLOCK();
            if (uVar14 != uVar2) {
              if (uVar27 != 0) {
                iVar19 = uVar18 * uVar18;
                do {
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
              }
              goto LAB_1401559cb;
            }
            if (uVar23 == 0x1e) {
              lVar16 = FUN_14016b25f(lpMem);
              lVar32 = *(longlong *)(lVar16 + 0x3e0);
              *(longlong *)(uVar30 + 0x88) = lVar16;
              *puVar21 = (uVar26 & 0xfffffffffffffffe) + (ulonglong)(lVar32 != 0) + 2;
            }
            local_ad8._8_4_ = uVar23;
            local_ad8._0_8_ = lpMem;
            local_ad8._12_4_ = 0;
            uVar14 = (ulonglong)(uVar23 << 5);
            lVar16 = uVar14 + (longlong)lpMem;
            FUN_14016b20a(lVar16);
            lVar32 = local_b88;
            lVar5 = *(longlong *)((longlong)lpMem + uVar14);
            uVar17 = *(undefined1 *)((longlong)lpMem + uVar14 + 8);
            local_b98 = (undefined7)
                        ((ulonglong)*(undefined8 *)((longlong)lpMem + uVar14 + 0x10) >> 8);
            uVar33 = *(undefined8 *)((longlong)lpMem + uVar14 + 9);
            local_ba0 = (undefined7)uVar33;
            uStack_b99 = (undefined1)((ulonglong)uVar33 >> 0x38);
            lVar24 = (ulonglong)uVar23 + 1;
            if (lVar24 == 0x1f) {
              lVar24 = 0;
              goto LAB_140155ba6;
            }
            uVar14 = *(ulonglong *)(lVar16 + 0x18);
            do {
              LOCK();
              uVar30 = *(ulonglong *)(lVar16 + 0x18);
              bVar36 = uVar14 == uVar30;
              if (bVar36) {
                *(ulonglong *)(lVar16 + 0x18) = uVar14 | 2;
              }
              else {
                uVar14 = uVar30;
              }
              UNLOCK();
            } while (!bVar36);
            if ((uVar14 & 4) != 0) {
              if ((uint)lVar24 < 0x1e) {
LAB_140155ba6:
                do {
                  lVar16 = lVar24 * 0x20;
                  if ((*(ulonglong *)((longlong)lpMem + lVar16 + 0x18) & 2) == 0) {
                    uVar14 = *(ulonglong *)((longlong)lpMem + lVar16 + 0x18);
                    do {
                      puVar1 = (ulonglong *)((longlong)lpMem + lVar16 + 0x18);
                      LOCK();
                      uVar30 = *puVar1;
                      bVar36 = uVar14 == uVar30;
                      if (bVar36) {
                        *puVar1 = uVar14 | 4;
                      }
                      else {
                        uVar14 = uVar30;
                      }
                      UNLOCK();
                    } while (!bVar36);
                    if ((uVar14 & 2) == 0) goto LAB_140155c0d;
                  }
                  lVar24 = lVar24 + 1;
                } while (lVar24 != 0x1e);
              }
              hHeap = GetProcessHeap();
              HeapFree(hHeap,0,lpMem);
            }
LAB_140155c0d:
            param_1 = local_b80;
            uStack_b70 = local_b98;
            local_b78 = local_ba0;
            uStack_b71 = uStack_b99;
            if (lVar5 != -2) {
              uStack_b20 = local_b98;
              uStack_b28 = local_ba0;
              local_b21 = uStack_b99;
              local_b38 = local_ba0;
              uStack_b31 = uStack_b99;
              uStack_b30 = local_b98;
              uStack_b47 = local_ba0;
              uStack_b40 = uStack_b99;
              uStack_b3f = local_b98;
              local_b48 = uVar17;
              FUN_14016ae32(1,puVar21);
              local_b50 = lVar5;
              if (lVar5 == -1) {
                ppuVar28 = (undefined **)CONCAT71(uStack_b47,local_b48);
                ppuVar20 = (undefined **)CONCAT71(uStack_b3f,uStack_b40);
                FUN_14007a4bd(local_990);
                goto LAB_140155899;
              }
              FUN_14006893d(&local_b50);
              ppuVar28 = (undefined **)&DAT_00000008;
              goto LAB_140155c3e;
            }
          }
LAB_140155c2c:
          ppuVar28 = (undefined **)&DAT_00000004;
          ppuVar20 = (undefined **)0x0;
          goto LAB_140155c31;
        }
        unaff_XMM8_Da = SUB84(puStack_b90,0);
        unaff_XMM8_Db = (undefined4)((ulonglong)puStack_b90 >> 0x20);
        ppuVar20 = (undefined **)CONCAT17(uStack_b91,local_b98);
LAB_140155c31:
        FUN_14016ae32(1,puVar21);
LAB_140155c3e:
        FUN_14007a4bd(local_990);
LAB_140155c53:
        if ((int)local_a38 != 4) {
          lVar16 = 2;
          if (2 < local_a38) {
            lVar16 = local_a38 - 3;
          }
          if (lVar16 != 0) {
            if (lVar16 == 1) {
              puVar21 = local_a30;
            }
            else {
              puVar21 = &local_a38;
            }
            FUN_14007a4bd(puVar21);
          }
        }
        ppuVar29 = (undefined **)&DAT_8000000000000000;
      }
      FUN_1400849c3(&local_6c8);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(lVar32);
    if (ppuVar29 == (undefined **)0xffffffffffffffff) {
      ppuVar29 = (undefined **)FUN_140361f10(0,0x80);
      if (ppuVar29 == (undefined **)0x0) {
        FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_8e0 = &local_6c8;
      local_6c8 = (undefined **)&DAT_00000080;
      local_6b8 = (undefined **)0x0;
      ppuStack_6c0 = ppuVar29;
      ppuVar29 = (undefined **)FUN_140091160(ppuVar28,ppuVar20);
      ppuVar20 = local_b58;
      if (ppuVar29 == (undefined **)0x0) {
        if (local_6c8 != (undefined **)0xffffffffffffffff) {
          uVar33 = 0;
          cVar12 = '\0';
          ppuVar25 = ppuStack_6c0;
          ppuVar35 = local_6b8;
          ppuVar28 = local_6c8;
          goto LAB_140155f69;
        }
      }
      else {
        FUN_1400011d8(local_6c8,ppuStack_6c0,1,1);
        ppuStack_6c0 = ppuVar29;
      }
      local_6c8 = (undefined **)0x8000000000000005;
      local_8e0 = (undefined ***)local_ae8;
      local_ae8 = ZEXT816(1) << 0x40;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = local_ad8._8_8_;
      local_ad8 = auVar9 << 0x40;
      ppuStack_8d0 = (undefined **)0x60000020;
      local_8d8 = &PTR_DAT_140542088;
      cVar12 = FUN_1403be485();
      if (cVar12 != '\0') {
LAB_1401560b5:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_ba1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      ppuVar28 = (undefined **)local_ae8._0_8_;
      ppuVar25 = (undefined **)local_ae8._8_8_;
      ppuVar35 = (undefined **)local_ad8._0_8_;
      FUN_1400827b6(&local_6c8);
      cVar12 = '\x03';
      uVar33 = 1;
    }
    else {
      local_6b0 = (undefined **)CONCAT44(unaff_XMM8_Db,unaff_XMM8_Da);
      local_6a8 = local_b08;
      ppuStack_6a0 = ppuStack_b00;
      local_698 = local_af8;
      local_8e0 = (undefined ***)local_ae8;
      local_ae8 = ZEXT816(1) << 0x40;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = local_ad8._8_8_;
      local_ad8 = auVar8 << 0x40;
      ppuStack_8d0 = (undefined **)0x60000020;
      local_8d8 = &PTR_DAT_140542088;
      local_6c8 = ppuVar29;
      ppuStack_6c0 = ppuVar28;
      local_6b8 = ppuVar20;
      cVar12 = FUN_1403be485();
      if (cVar12 != '\0') goto LAB_1401560b5;
      ppuVar28 = (undefined **)local_ae8._0_8_;
      ppuVar25 = (undefined **)local_ae8._8_8_;
      ppuVar35 = (undefined **)local_ad8._0_8_;
      FUN_1400827b6(&local_6c8);
      cVar12 = '\x03';
      uVar33 = 1;
      ppuVar20 = local_b58;
    }
LAB_140155f69:
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(ppuVar20);
    ppuVar29 = (undefined **)(param_1 + 0xc58);
    uVar14 = 0;
  }
  FUN_1400855b0(ppuVar29);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(ppuVar20);
  local_8f9 = (undefined1)(uVar14 >> 0x30);
  local_8fb = (undefined2)(uVar14 >> 0x20);
  local_8ff = (undefined4)uVar14;
  local_908 = uVar33;
  local_900 = cVar12;
  local_8f8 = ppuVar28;
  local_8f0 = ppuVar25;
  local_8e8 = ppuVar35;
  FUN_140469a10(&local_4a8,param_1,0x168);
  local_6b8 = *(undefined ***)(param_1 + 0x178);
  local_6c8 = *(undefined ***)(param_1 + 0x168);
  ppuStack_6c0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_4a8,*(undefined8 *)(param_1 + 0x180),&local_908,&local_6c8,
                CONCAT44(uVar37,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar17 = 1;
  uVar33 = 0;
LAB_140156033:
  *(undefined1 *)(param_1 + 0x1330) = uVar17;
  return uVar33;
}


