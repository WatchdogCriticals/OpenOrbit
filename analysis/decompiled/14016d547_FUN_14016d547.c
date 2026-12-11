// FUN_14016d547 @ 14016d547 size=1977

void FUN_14016d547(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  code *pcVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined *puVar11;
  longlong lVar12;
  HANDLE pvVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  LPVOID pvVar19;
  uint uVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  ulonglong uVar24;
  longlong *plVar25;
  LPVOID pvVar26;
  ulonglong uVar27;
  ulonglong *puVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  bool bVar32;
  undefined1 local_859;
  longlong *local_858;
  longlong *local_850;
  undefined *local_848;
  uint local_840;
  undefined8 local_838;
  undefined8 uStack_830;
  LPVOID local_828;
  ulonglong uStack_820;
  undefined8 local_818;
  undefined8 *local_810;
  undefined8 local_808;
  undefined8 uStack_800;
  int local_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  longlong local_6a0;
  undefined8 *local_550;
  undefined4 local_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined1 local_2e0 [536];
  undefined8 local_c8;
  ulonglong *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  
  uVar10 = FUN_140361f10(0,0x280);
  if (uVar10 == 0) {
    uVar16 = 0x80;
    uVar17 = 0x200;
  }
  else {
    uVar24 = uVar10 & 0xffffffffffffff80;
    puVar1 = (ulonglong *)(uVar24 + 0x80);
    *(ulonglong *)(uVar24 + 0x78) = uVar10;
    *(undefined2 *)(uVar24 + 0x180) = 0;
    *(undefined8 *)(uVar24 + 0x188) = 0;
    *(undefined8 *)(uVar24 + 0x80) = 0;
    *(undefined8 *)(uVar24 + 0x88) = 0;
    *(undefined8 *)(uVar24 + 0x100) = 0;
    *(undefined8 *)(uVar24 + 0x108) = 0;
    *(undefined8 *)(uVar24 + 400) = 8;
    *(undefined8 *)(uVar24 + 0x198) = 0;
    *(undefined8 *)(uVar24 + 0x1a0) = 0;
    *(undefined8 *)(uVar24 + 0x1a8) = 8;
    *(undefined8 *)(uVar24 + 0x1b0) = 0;
    *(undefined1 *)(uVar24 + 0x1b8) = 1;
    *(undefined8 *)(uVar24 + 0x200) = 1;
    *(undefined8 *)(uVar24 + 0x208) = 1;
    *(undefined1 *)(uVar24 + 0x210) = 0;
    FUN_1400851ba(local_2e0,param_2);
    FUN_140469a10(&local_550,param_3,0x270);
    local_b8 = 1;
    local_a8 = param_5;
    local_a0 = 1;
    local_98 = param_6;
    local_90 = param_7;
    local_c8 = 1;
    local_c0 = puVar1;
    local_b0 = param_4;
    local_808 = (ulonglong *)FUN_140361f10(0,0x4c8);
    if (local_808 != (ulonglong *)0x0) {
      FUN_140469a10(local_808,&local_550,0x4c8);
      uStack_800 = &PTR_FUN_1404f1160;
      local_810 = (undefined8 *)CONCAT71(local_810._1_7_,0x1d);
      FUN_1403b46cb(&local_6b0,param_2);
      if (local_6b0 != -1) {
        param_1[4] = local_6a0;
        *(int *)(param_1 + 2) = local_6b0;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_6ac;
        *(undefined4 *)(param_1 + 3) = uStack_6a8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_6a4;
        param_1[1] = -0x8000000000000000;
        *param_1 = -1;
LAB_14016db18:
        puVar28 = (ulonglong *)(uVar24 + 0x100);
        plVar25 = (longlong *)(uVar24 + 0x208);
        LOCK();
        *plVar25 = *plVar25 + -1;
        UNLOCK();
        if (*plVar25 == 0) {
          LOCK();
          uVar10 = *puVar28;
          *puVar28 = *puVar28 | 1;
          UNLOCK();
          if ((uVar10 & 1) == 0) {
            uVar10 = *puVar28;
            uVar18 = 0;
            if ((~(uint)uVar10 & 0x3e) == 0) {
              iVar23 = 1;
              iVar21 = 0;
              uVar18 = 0;
              do {
                if (uVar18 < 7) {
                  if (uVar18 != 0) {
                    iVar9 = iVar21;
                    do {
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                }
                else {
                  SwitchToThread();
                }
                uVar18 = uVar18 + 1;
                uVar10 = *puVar28;
                iVar21 = iVar21 + iVar23;
                iVar23 = iVar23 + 2;
              } while ((~(uint)uVar10 & 0x3e) == 0);
            }
            uVar31 = *puVar1;
            LOCK();
            pvVar26 = *(LPVOID *)(uVar24 + 0x88);
            *(longlong *)(uVar24 + 0x88) = 0;
            UNLOCK();
            uVar29 = uVar31 >> 1;
            if (pvVar26 == (LPVOID)0x0 && uVar29 != uVar10 >> 1) {
              iVar23 = uVar18 * uVar18;
              iVar21 = uVar18 * 2 + 1;
              do {
                if (uVar18 < 7) {
                  if (uVar18 != 0) {
                    iVar9 = iVar23;
                    do {
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                }
                else {
                  SwitchToThread();
                }
                LOCK();
                pvVar26 = *(LPVOID *)(uVar24 + 0x88);
                *(longlong *)(uVar24 + 0x88) = 0;
                UNLOCK();
                uVar18 = uVar18 + 1;
                iVar23 = iVar23 + iVar21;
                iVar21 = iVar21 + 2;
              } while (pvVar26 == (LPVOID)0x0);
            }
            while (uVar29 != uVar10 >> 1) {
              uVar29 = (ulonglong)((uint)uVar29 & 0x1f);
              if (uVar29 == 0x1f) {
                FUN_14016de87(pvVar26);
                pvVar19 = *(LPVOID *)((longlong)pvVar26 + 0x2c90);
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pvVar26);
                pvVar26 = pvVar19;
              }
              else {
                pvVar19 = (LPVOID)(uVar29 * 0x170 + (longlong)pvVar26);
                FUN_14016dee4(pvVar19);
                FUN_14016de74(pvVar19);
              }
              uVar31 = uVar31 + 2;
              uVar29 = uVar31 >> 1;
            }
            if (pvVar26 != (LPVOID)0x0) {
              pvVar13 = GetProcessHeap();
              HeapFree(pvVar13,0,pvVar26);
            }
            *puVar1 = uVar31 & 0xfffffffffffffffe;
          }
          LOCK();
          cVar2 = *(char *)(uVar24 + 0x210);
          *(char *)(uVar24 + 0x210) = '\x01';
          UNLOCK();
          if (cVar2 != '\0') {
            FUN_14016ddae(puVar1);
          }
        }
        return;
      }
      local_840 = 0xffffffff;
      local_828 = (LPVOID)0x0;
      uStack_820 = 0;
      local_838 = 0;
      uStack_830 = 0;
      local_818 = 0;
      local_858 = (longlong *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x108);
      local_850 = param_1;
LAB_14016d788:
      uVar10 = *puVar1;
      pvVar26 = *(LPVOID *)(uVar24 + 0x88);
      iVar21 = 1;
      uVar18 = 0;
      uVar30 = 0;
      do {
        uVar8 = local_840;
        puVar7 = local_848;
        uVar14 = 6;
        if (uVar30 < 6) {
          uVar14 = uVar30;
        }
        uVar31 = uVar10 >> 1;
        uVar20 = (uint)uVar31 & 0x1f;
        uVar29 = (ulonglong)uVar20;
        if (uVar29 == 0x1f) {
          if (uVar30 < 7) {
            if (uVar30 != 0) {
              uVar8 = uVar18;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          else {
LAB_14016d833:
            SwitchToThread();
          }
        }
        else {
          uVar27 = uVar10 + 2;
          if ((uVar10 & 1) == 0) {
            LOCK();
            UNLOCK();
            uVar3 = *(ulonglong *)(uVar24 + 0x100);
            if (uVar31 == uVar3 >> 1) goto LAB_14016d84f;
            uVar27 = uVar27 | 0x3f < (uVar3 ^ uVar10);
          }
          if (pvVar26 == (LPVOID)0x0) {
            uVar8 = uVar18;
            uVar14 = uVar30;
            if (6 < uVar30) goto LAB_14016d833;
            while (uVar14 != 0) {
              uVar8 = uVar8 - 1;
              uVar14 = uVar8;
            }
          }
          else {
            LOCK();
            uVar31 = *puVar1;
            if (uVar10 == uVar31) {
              *puVar1 = uVar27;
            }
            UNLOCK();
            if (uVar10 == uVar31) {
              if (uVar20 == 0x1e) {
                lVar12 = FUN_14016de87(pvVar26);
                lVar5 = *(longlong *)(lVar12 + 0x2c90);
                *(longlong *)(uVar24 + 0x88) = lVar12;
                *puVar1 = (uVar27 & 0xfffffffffffffffe) + (ulonglong)(lVar5 != 0) + 2;
              }
              pvVar19 = (LPVOID)(uVar29 * 0x170 + (longlong)pvVar26);
              local_828 = pvVar26;
              uStack_820 = uVar29;
              FUN_14016dee4(pvVar19);
              plVar25 = (longlong *)(uVar29 * 0x170 + (longlong)pvVar26);
              lVar5 = *plVar25;
              lVar12 = plVar25[1];
              FUN_140469a10(&local_550,(longlong)plVar25 + 9,0x15f);
              lVar22 = uVar29 + 1;
              if (lVar22 == 0x1f) {
                lVar22 = 0;
                goto LAB_14016da29;
              }
              uVar10 = *(ulonglong *)((longlong)pvVar19 + 0x168);
              do {
                LOCK();
                uVar31 = *(ulonglong *)((longlong)pvVar19 + 0x168);
                bVar32 = uVar10 == uVar31;
                if (bVar32) {
                  *(ulonglong *)((longlong)pvVar19 + 0x168) = uVar10 | 2;
                }
                else {
                  uVar10 = uVar31;
                }
                UNLOCK();
              } while (!bVar32);
              if ((uVar10 & 4) != 0) {
                if ((uint)lVar22 < 0x1e) {
LAB_14016da29:
                  do {
                    lVar15 = lVar22 * 0x170;
                    if ((*(ulonglong *)((longlong)pvVar26 + lVar15 + 0x168) & 2) == 0) {
                      uVar10 = *(ulonglong *)((longlong)pvVar26 + lVar15 + 0x168);
                      do {
                        puVar28 = (ulonglong *)((longlong)pvVar26 + lVar15 + 0x168);
                        LOCK();
                        uVar31 = *puVar28;
                        bVar32 = uVar10 == uVar31;
                        if (bVar32) {
                          *puVar28 = uVar10 | 4;
                        }
                        else {
                          uVar10 = uVar31;
                        }
                        UNLOCK();
                      } while (!bVar32);
                      if ((uVar10 & 2) == 0) goto LAB_14016da9d;
                    }
                    lVar22 = lVar22 + 1;
                  } while (lVar22 != 0x1e);
                }
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pvVar26);
              }
LAB_14016da9d:
              FUN_140469a10(&local_810,&local_550,0x15f);
              if (lVar5 == -2) goto LAB_14016dcd5;
              FUN_140469a10(&local_6b0,&local_810,0x15f);
              FUN_140469a10(&local_550,&local_6b0,0x15f);
              *local_850 = lVar5;
              *(char *)(local_850 + 1) = (char)lVar12;
              FUN_140469a10((longlong)local_850 + 9,&local_550,0x15f);
              goto LAB_14016db18;
            }
            if (uVar30 != 0) {
              iVar23 = uVar14 * uVar14;
              do {
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
          }
        }
        uVar10 = *puVar1;
        pvVar26 = *(LPVOID *)(uVar24 + 0x88);
        uVar30 = uVar30 + 1;
        uVar18 = uVar18 + iVar21;
        iVar21 = iVar21 + 2;
      } while( true );
    }
    uVar16 = 8;
    uVar17 = 0x4c8;
  }
  FUN_14046a644(uVar16,uVar17);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
LAB_14016d84f:
  if ((uVar3 & 1) != 0) {
    local_828 = (LPVOID)0x0;
LAB_14016dcd5:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_859,&DAT_14053e708,
                  &PTR_s____cargo_registry_src_index_crat_1404e6c60);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  if (local_840 != 0xffffffff) {
    puVar11 = (undefined *)FUN_1403646e0();
    bVar32 = puVar11 < puVar7;
    if (puVar11 == puVar7) {
      bVar32 = (uint)uVar31 < uVar8;
    }
    if (!bVar32) goto LAB_14016dcd5;
  }
  local_810 = &local_838;
  uStack_800 = &local_848;
  plVar25 = local_858;
  local_808 = puVar1;
  if (((char)local_858[1] == '\x01') ||
     (plVar25 = (longlong *)FUN_140489617(local_858), plVar25 != (longlong *)0x0)) {
    lVar5 = *plVar25;
    *plVar25 = 0;
    if (lVar5 == 0) {
      plVar25 = (longlong *)FUN_14047eea0();
      local_810 = (undefined8 *)0x0;
      local_550 = &local_838;
      local_548 = (undefined4)local_808;
      uStack_544 = local_808._4_4_;
      uStack_540 = (undefined4)uStack_800;
      uStack_53c = uStack_800._4_4_;
      FUN_140104711(&local_550,plVar25);
      LOCK();
      *plVar25 = *plVar25 + -1;
      UNLOCK();
      if (*plVar25 == 0) {
        FUN_140022a5e(plVar25);
      }
    }
    else {
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      local_810 = (undefined8 *)0x0;
      local_550 = &local_838;
      local_548 = (undefined4)local_808;
      uStack_544 = local_808._4_4_;
      uStack_540 = (undefined4)uStack_800;
      uStack_53c = uStack_800._4_4_;
      FUN_140104711(&local_550,lVar5);
      plVar4 = (longlong *)*plVar25;
      *plVar25 = lVar5;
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
    FUN_14047511e(&local_810);
  }
  goto LAB_14016d788;
}


