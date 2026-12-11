// FUN_14007c1c2 @ 14007c1c2 size=1151

ulonglong FUN_14007c1c2(longlong param_1,ulonglong *param_2)

{
  char *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  HANDLE pvVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  undefined **ppuVar13;
  int iVar14;
  undefined8 unaff_RBX;
  uint uVar15;
  ulonglong *puVar16;
  LPVOID lpMem;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  code *unaff_R14;
  code *pcVar20;
  ulonglong uVar21;
  bool bVar22;
  int local_68;
  undefined4 uStack_64;
  longlong local_60;
  undefined1 local_58;
  undefined7 uStack_57;
  longlong local_50;
  undefined1 local_48;
  
  pcVar20 = SwitchToThread_exref;
  if (param_1 == 0) {
    uVar10 = *param_2;
    iVar11 = 1;
    iVar14 = 0;
    uVar15 = 0;
    do {
      uVar18 = 6;
      if (uVar15 < 6) {
        uVar18 = uVar15;
      }
      uVar18 = uVar18 * uVar18;
      uVar21 = param_2[0x32] - 1 & uVar10;
      uVar7 = *(ulonglong *)(param_2[0x33] + uVar21 * 8);
      if (uVar10 + 1 == uVar7) {
        if (param_2[0x30] <= uVar21 + 1) {
          uVar7 = (-param_2[0x31] & uVar10) + param_2[0x31];
        }
        LOCK();
        uVar3 = *param_2;
        if (uVar10 == uVar3) {
          *param_2 = uVar7;
        }
        UNLOCK();
        uVar5 = uVar15;
        if (uVar10 == uVar3) goto LAB_14007c41f;
        while (uVar5 != 0) {
          uVar18 = uVar18 - 1;
          uVar5 = uVar18;
        }
      }
      else if (uVar7 == uVar10) {
        LOCK();
        UNLOCK();
        uVar5 = uVar15;
        if ((~param_2[0x32] & param_2[0x10]) == uVar10) {
          pcVar20 = (code *)CONCAT71((int7)((ulonglong)pcVar20 >> 8),
                                     (param_2[0x32] & param_2[0x10]) != 0);
          goto LAB_14007c4ee;
        }
        while (uVar5 != 0) {
          uVar18 = uVar18 - 1;
          uVar5 = uVar18;
        }
      }
      else if (uVar15 < 7) {
        if (uVar15 != 0) {
          iVar6 = iVar14;
          do {
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      uVar10 = *param_2;
      uVar15 = uVar15 + 1;
      iVar14 = iVar14 + iVar11;
      iVar11 = iVar11 + 2;
    } while( true );
  }
  if (param_1 == 1) {
    uVar10 = *param_2;
    lpMem = (LPVOID)param_2[1];
    iVar14 = 1;
    uVar15 = 0;
    uVar18 = 0;
    pcVar20 = unaff_R14;
    do {
      uVar5 = 6;
      if (uVar18 < 6) {
        uVar5 = uVar18;
      }
      uVar19 = (uint)(uVar10 >> 1) & 0x1f;
      uVar7 = (ulonglong)uVar19;
      if (uVar7 == 0x1f) {
        if (uVar18 < 7) {
          if (uVar18 != 0) {
            uVar5 = uVar15;
            do {
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        else {
LAB_14007c295:
          SwitchToThread();
        }
      }
      else {
        uVar21 = uVar10 + 2;
        if ((uVar10 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar3 = param_2[0x10];
          if (uVar10 >> 1 == uVar3 >> 1) {
            pcVar20 = (code *)(uVar3 & 0xffffffffffffff01);
            goto LAB_14007c4ee;
          }
          pcVar20 = (code *)(uVar3 ^ uVar10);
          uVar21 = uVar21 | (code *)0x3f < pcVar20;
        }
        if (lpMem == (LPVOID)0x0) {
          uVar5 = uVar15;
          uVar19 = uVar18;
          if (6 < uVar18) goto LAB_14007c295;
          while (uVar19 != 0) {
            uVar5 = uVar5 - 1;
            uVar19 = uVar5;
          }
        }
        else {
          LOCK();
          uVar3 = *param_2;
          if (uVar10 == uVar3) {
            *param_2 = uVar21;
          }
          UNLOCK();
          if (uVar10 == uVar3) goto LAB_14007c43e;
          if (uVar18 != 0) {
            iVar11 = uVar5 * uVar5;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
      }
      uVar10 = *param_2;
      lpMem = (LPVOID)param_2[1];
      uVar18 = uVar18 + 1;
      uVar15 = uVar15 + iVar14;
      iVar14 = iVar14 + 2;
    } while( true );
  }
  FUN_140193de0(&local_68,param_2);
  if (local_68 == 1) {
    local_50 = local_60;
    local_48 = local_58;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576100);
                    /* WARNING: Does not return */
    pcVar20 = (code *)invalidInstructionException();
    (*pcVar20)();
  }
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_58);
  if (*(longlong *)(local_60 + 0x18) != 0) {
    lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar8 = *(longlong **)(local_60 + 0x10);
    lVar17 = *(longlong *)(local_60 + 0x18) * 0x18;
    unaff_R14 = (code *)0x0;
    do {
      lVar4 = *plVar8;
      if (*(longlong *)(lVar4 + 0x28) != lVar12 + 0x118) {
        LOCK();
        bVar22 = *(longlong *)(lVar4 + 0x18) == 0;
        if (bVar22) {
          *(longlong *)(lVar4 + 0x18) = plVar8[1];
        }
        UNLOCK();
        if (bVar22) {
          if (plVar8[2] != 0) {
            *(longlong *)(lVar4 + 0x20) = plVar8[2];
          }
          lVar12 = *(longlong *)(lVar4 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar12 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar12 + 0x38);
          }
          FUN_140382702(&local_68,local_60 + 8,unaff_R14,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          plVar8 = (longlong *)CONCAT44(uStack_64,local_68);
          if (plVar8 != (longlong *)0x0) {
            pcVar1 = (char *)CONCAT71(uStack_57,local_58);
            FUN_1400246e3(local_60,uVar10 & 0xffffffff);
            if (pcVar1 == (char *)0x0) {
              pcVar20 = (code *)0x1;
            }
            else {
              if (*pcVar1 == '\0') {
                FUN_1403bb7d0(pcVar1);
                cVar2 = pcVar1[2];
                pcVar1[2] = '\0';
                if (cVar2 == '\0') {
                  ppuVar13 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_14007c63a;
                }
                pvVar9 = GetProcessHeap();
                HeapFree(pvVar9,0,pcVar1);
              }
              else {
                cVar2 = pcVar1[2];
                pcVar1[2] = '\0';
                if (cVar2 == '\0') {
                  ppuVar13 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_14007c63a:
                  FUN_14046c1e0(ppuVar13);
                    /* WARNING: Does not return */
                  pcVar20 = (code *)invalidInstructionException();
                  (*pcVar20)();
                }
                pcVar1[1] = '\x01';
              }
              pcVar20 = (code *)CONCAT71(uStack_57,2);
            }
            LOCK();
            *plVar8 = *plVar8 + -1;
            UNLOCK();
            if (*plVar8 == 0) {
              FUN_140022a5e(plVar8);
            }
            goto LAB_14007c4ee;
          }
          break;
        }
      }
      plVar8 = plVar8 + 3;
      unaff_R14 = unaff_R14 + 1;
      lVar17 = lVar17 + -0x18;
    } while (lVar17 != 0);
  }
  pcVar20 = (code *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),*(undefined1 *)(local_60 + 0x68));
  FUN_1400246e3(local_60,uVar10 & 0xffffffff);
  goto LAB_14007c4ee;
LAB_14007c41f:
  *(ulonglong *)(param_2[0x33] + uVar21 * 8) = uVar10 + param_2[0x31];
  FUN_140068b06(param_2 + 0x20);
  goto LAB_14007c4eb;
LAB_14007c43e:
  if (uVar19 == 0x1e) {
    plVar8 = (longlong *)FUN_140247965(lpMem);
    lVar12 = *plVar8;
    param_2[1] = (ulonglong)plVar8;
    *param_2 = (uVar21 & 0xfffffffffffffffe) + (ulonglong)(lVar12 != 0) + 2;
    FUN_14007cc5a();
LAB_14007c4ad:
    lVar12 = 0;
LAB_14007c4af:
    do {
      if ((*(ulonglong *)((longlong)lpMem + lVar12 * 8 + 8) & 2) == 0) {
        uVar10 = *(ulonglong *)((longlong)lpMem + lVar12 * 8 + 8);
        do {
          puVar16 = (ulonglong *)((longlong)lpMem + lVar12 * 8 + 8);
          LOCK();
          uVar7 = *puVar16;
          bVar22 = uVar10 == uVar7;
          if (bVar22) {
            *puVar16 = uVar10 | 4;
          }
          else {
            uVar10 = uVar7;
          }
          UNLOCK();
        } while (!bVar22);
        if ((uVar10 & 2) == 0) goto LAB_14007c4eb;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x1e);
  }
  else {
    puVar16 = (ulonglong *)((longlong)lpMem + uVar7 * 8 + 8);
    FUN_14007cc5a(puVar16);
    lVar12 = uVar7 + 1;
    if (lVar12 == 0x1f) goto LAB_14007c4ad;
    uVar10 = *puVar16;
    do {
      LOCK();
      uVar7 = *puVar16;
      bVar22 = uVar10 == uVar7;
      if (bVar22) {
        *puVar16 = uVar10 | 2;
      }
      else {
        uVar10 = uVar7;
      }
      UNLOCK();
    } while (!bVar22);
    pcVar20 = (code *)CONCAT71((int7)((ulonglong)pcVar20 >> 8),2);
    if ((uVar10 & 4) == 0) goto LAB_14007c4ee;
    if (uVar19 < 0x1d) goto LAB_14007c4af;
  }
  pvVar9 = GetProcessHeap();
  HeapFree(pvVar9,0,lpMem);
LAB_14007c4eb:
  pcVar20 = (code *)CONCAT71((int7)((ulonglong)pcVar20 >> 8),2);
LAB_14007c4ee:
  return (ulonglong)pcVar20 & 0xffffffff;
}


