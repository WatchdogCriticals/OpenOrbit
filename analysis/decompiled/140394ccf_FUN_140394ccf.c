// FUN_140394ccf @ 140394ccf size=2173

void FUN_140394ccf(undefined4 *param_1,longlong param_2,longlong ******param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  ulonglong *puVar3;
  char cVar4;
  longlong lVar5;
  longlong ****pppplVar6;
  longlong ***ppplVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  longlong ******pppppplVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  longlong *****lpMem;
  longlong *****ppppplVar15;
  ulonglong uVar16;
  HANDLE pvVar17;
  longlong *plVar18;
  longlong *plVar19;
  undefined4 uVar20;
  longlong *****ppppplVar21;
  undefined **ppuVar22;
  uint uVar23;
  undefined8 unaff_RBP;
  ulonglong uVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  int iVar28;
  bool bVar29;
  int local_104;
  undefined8 local_100;
  undefined4 *local_f8;
  undefined8 local_f0;
  longlong ******pppppplStack_e8;
  ulonglong *local_e0;
  longlong ******pppppplStack_d8;
  longlong ******local_d0;
  char local_c8;
  longlong *local_c0;
  ulonglong local_b8;
  uint local_b0;
  longlong ******local_a8;
  longlong ******pppppplStack_a0;
  ulonglong *local_98;
  undefined8 uStack_90;
  ulonglong *local_88;
  longlong ******local_78;
  longlong ******pppppplStack_70;
  ulonglong *local_68;
  longlong ******pppppplStack_60;
  longlong ******local_58;
  char local_50;
  
  if (param_2 == 0) {
    local_b0 = 0xffffffff;
    local_68 = (ulonglong *)0x0;
    pppppplStack_60 = (longlong ******)0x0;
    local_78 = (longlong ******)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_58 = (longlong ******)0x0;
    local_c0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140394e46:
    ppppplVar21 = param_3[0x10];
    ppppplVar15 = param_3[0x32];
    if (((ulonglong)ppppplVar15 & (ulonglong)ppppplVar21) == 0) {
      iVar13 = 1;
      iVar28 = 0;
      uVar23 = 0;
      do {
        uVar10 = local_b0;
        uVar24 = local_b8;
        uVar25 = 6;
        if (uVar23 < 6) {
          uVar25 = uVar23;
        }
        uVar25 = uVar25 * uVar25;
        uVar16 = (longlong)ppppplVar15 - 1U & (ulonglong)ppppplVar21;
        ppppplVar15 = (longlong *****)param_3[0x33][uVar16 * 2];
        if (ppppplVar21 == ppppplVar15) {
          if ((longlong *****)(uVar16 + 1) < param_3[0x30]) {
            ppppplVar15 = (longlong *****)((longlong)ppppplVar21 + 1);
          }
          else {
            ppppplVar15 = (longlong *****)
                          ((-(longlong)param_3[0x31] & (ulonglong)ppppplVar21) +
                          (longlong)param_3[0x31]);
          }
          LOCK();
          bVar29 = ppppplVar21 == param_3[0x10];
          if (bVar29) {
            param_3[0x10] = ppppplVar15;
          }
          UNLOCK();
          uVar10 = uVar23;
          if (bVar29) {
            local_78 = (longlong ******)(param_3[0x33] + uVar16 * 2);
            pppppplStack_70 = (longlong ******)((longlong)ppppplVar21 + 1);
            *(undefined4 *)(local_78 + 1) = param_4;
            *(undefined4 *)((longlong)local_78 + 0xc) = param_5;
            *local_78 = (longlong *****)pppppplStack_70;
            FUN_1403a20d8();
            local_104 = 2;
            goto LAB_1403953a5;
          }
          while (uVar10 != 0) {
            uVar25 = uVar25 - 1;
            uVar10 = uVar25;
          }
        }
        else if ((longlong)ppppplVar15 + (longlong)param_3[0x31] == (longlong)ppppplVar21 + 1U) {
          LOCK();
          UNLOCK();
          uVar9 = uVar23;
          if ((longlong *****)((longlong)*param_3 + (longlong)param_3[0x31]) == ppppplVar21)
          goto LAB_140394f49;
          while (uVar9 != 0) {
            uVar25 = uVar25 - 1;
            uVar9 = uVar25;
          }
        }
        else if (uVar23 < 7) {
          if (uVar23 != 0) {
            iVar14 = iVar28;
            do {
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppplVar21 = param_3[0x10];
        uVar23 = uVar23 + 1;
        ppppplVar15 = param_3[0x32];
        iVar28 = iVar28 + iVar13;
        iVar13 = iVar13 + 2;
        if (((ulonglong)ppppplVar15 & (ulonglong)ppppplVar21) != 0) break;
      } while( true );
    }
    local_100 = CONCAT44(param_5,param_4);
    goto LAB_140395187;
  }
  if (param_2 == 1) {
    ppppplVar21 = param_3[0x10];
    local_f8 = param_1;
    if (((ulonglong)ppppplVar21 & 1) == 0) {
      uVar23 = 0;
      lpMem = (longlong *****)0x0;
      ppppplVar15 = param_3[0x11];
      do {
        uVar25 = (uint)((ulonglong)ppppplVar21 >> 1) & 0x1f;
        if (uVar25 == 0x1f) {
          ppppplVar15 = lpMem;
          if (uVar23 < 7) {
            if (uVar23 != 0) {
              iVar13 = uVar23 * uVar23;
              do {
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140394db8:
          uVar23 = uVar23 + 1;
        }
        else {
          if (uVar25 == 0x1e && lpMem == (longlong *****)0x0) {
            lpMem = (longlong *****)FUN_1403a95ea();
          }
          if (ppppplVar15 != (longlong *****)0x0) {
LAB_140394d84:
            LOCK();
            bVar29 = ppppplVar21 == param_3[0x10];
            if (bVar29) {
              param_3[0x10] = (longlong *****)((longlong)ppppplVar21 + 2);
            }
            UNLOCK();
            if (!bVar29) {
              uVar25 = 6;
              if (uVar23 < 6) {
                uVar25 = uVar23;
              }
              ppppplVar15 = lpMem;
              if (uVar23 != 0) {
                iVar13 = uVar25 * uVar25;
                do {
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              goto LAB_140394db8;
            }
            if (uVar25 != 0x1e) goto LAB_140395284;
            if (lpMem != (longlong *****)0x0) {
              param_3[0x11] = lpMem;
              LOCK();
              param_3[0x10] = (longlong *****)((longlong)param_3[0x10] + 2);
              UNLOCK();
              ppppplVar15[0x3e] = (longlong ****)lpMem;
              uVar25 = 0x1e;
              goto LAB_14039540e;
            }
            ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_14039553c;
          }
          ppppplVar15 = (longlong *****)FUN_1403a95ea();
          LOCK();
          bVar29 = param_3[0x11] == (longlong *****)0x0;
          if (bVar29) {
            param_3[0x11] = ppppplVar15;
          }
          UNLOCK();
          if (bVar29) {
            param_3[1] = ppppplVar15;
            goto LAB_140394d84;
          }
          if (lpMem != (longlong *****)0x0) {
            pvVar17 = GetProcessHeap();
            HeapFree(pvVar17,0,lpMem);
          }
        }
        ppppplVar21 = param_3[0x10];
        lpMem = ppppplVar15;
        ppppplVar15 = param_3[0x11];
      } while (((ulonglong)ppppplVar21 & 1) == 0);
      uVar25 = 0;
      ppppplVar15 = (longlong *****)0x0;
LAB_140395284:
      if (lpMem != (longlong *****)0x0) {
        pvVar17 = GetProcessHeap();
        HeapFree(pvVar17,0,lpMem);
      }
      if (ppppplVar15 != (longlong *****)0x0) {
LAB_14039540e:
        uVar24 = (ulonglong)(uVar25 << 4);
        *(undefined4 *)((longlong)ppppplVar15 + uVar24) = param_4;
        *(undefined4 *)((longlong)ppppplVar15 + uVar24 + 4) = param_5;
        LOCK();
        puVar3 = (ulonglong *)((longlong)ppppplVar15 + uVar24 + 8);
        *puVar3 = *puVar3 | 1;
        UNLOCK();
        FUN_1403a20d8();
        uVar20 = 0;
        param_1 = local_f8;
        goto LAB_1403953c2;
      }
    }
    local_100 = CONCAT44(param_5,param_4);
    param_1 = local_f8;
  }
  else {
    local_b0 = 0xffffffff;
    local_98 = (ulonglong *)0x0;
    uStack_90 = 0;
    local_a8 = (longlong ******)0x0;
    pppppplStack_a0 = (longlong ******)0x0;
    local_88 = (ulonglong *)0x0;
    FUN_140193de0(&local_78,param_3);
    pppppplVar11 = pppppplStack_70;
    cVar12 = (char)local_68;
    if ((int)local_78 == 1) {
      local_f0 = pppppplStack_70;
      pppppplStack_e8 = (longlong ******)CONCAT71(pppppplStack_e8._1_7_,(char)local_68);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,&PTR_LAB_1405602a0,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    uVar24 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)local_68);
    if (pppppplStack_70[9] != (longlong *****)0x0) {
      pppppplVar1 = pppppplStack_70 + 7;
      lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      ppppplVar21 = pppppplStack_70[8];
      lVar26 = (longlong)pppppplStack_70[9] * 0x18;
      lVar27 = 0;
      do {
        pppplVar6 = *ppppplVar21;
        if (pppplVar6[5] != (longlong ***)(lVar5 + 0x118)) {
          LOCK();
          bVar29 = pppplVar6[3] == (longlong ***)0x0;
          if (bVar29) {
            pppplVar6[3] = (longlong ***)ppppplVar21[1];
          }
          UNLOCK();
          if (bVar29) {
            if (ppppplVar21[2] != (longlong ****)0x0) {
              pppplVar6[4] = (longlong ***)ppppplVar21[2];
            }
            ppplVar7 = pppplVar6[2];
            LOCK();
            ppplVar2 = ppplVar7 + 7;
            cVar4 = *(char *)ppplVar2;
            *(char *)ppplVar2 = '\x01';
            UNLOCK();
            if (cVar4 == -1) {
              WakeByAddressSingle(ppplVar7 + 7);
            }
            FUN_140382702(&local_78,pppppplVar1,lVar27,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
            puVar3 = local_68;
            pppppplVar1 = local_78;
            if (local_78 != (longlong ******)0x0) {
              local_88 = local_68;
              FUN_1400246e3(pppppplVar11,uVar24 & 0xffffffff);
              if (puVar3 == (ulonglong *)0x0) {
                ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_14039553c:
                FUN_14046c1e0(ppuVar22);
                    /* WARNING: Does not return */
                pcVar8 = (code *)invalidInstructionException();
                (*pcVar8)();
              }
              *(undefined4 *)puVar3 = 1;
              *(undefined4 *)((longlong)puVar3 + 4) = param_4;
              *(undefined4 *)(puVar3 + 1) = param_5;
              *(undefined1 *)((longlong)puVar3 + 0xc) = 1;
              LOCK();
              *pppppplVar1 = (longlong *****)((longlong)*pppppplVar1 + -1);
              UNLOCK();
              if (*pppppplVar1 == (longlong *****)0x0) {
                FUN_140022a5e();
              }
              local_104 = 2;
              goto LAB_1403953a5;
            }
            break;
          }
        }
        ppppplVar21 = ppppplVar21 + 3;
        lVar27 = lVar27 + 1;
        lVar26 = lVar26 + -0x18;
      } while (lVar26 != 0);
    }
    if (*(char *)(pppppplVar11 + 0xd) == '\0') {
      local_f0 = (longlong ******)CONCAT44(param_5,param_4);
      pppppplStack_e8 = (longlong ******)&local_a8;
      local_e0 = &local_b8;
      local_d0 = pppppplVar11;
      local_c8 = cVar12;
      lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar18 = (longlong *)(lVar5 + 0x108);
      pppppplStack_d8 = param_3;
      if ((*(char *)(lVar5 + 0x110) == '\x01') ||
         (plVar18 = (longlong *)FUN_140489617(plVar18), plVar18 != (longlong *)0x0)) {
        lVar5 = *plVar18;
        *plVar18 = 0;
        if (lVar5 == 0) {
          plVar19 = (longlong *)FUN_14047eea0();
          local_c8 = '\x02';
          local_78 = local_f0;
          pppppplStack_70 = pppppplStack_e8;
          local_68 = local_e0;
          pppppplStack_60 = pppppplStack_d8;
          local_58 = local_d0;
          local_50 = cVar12;
          FUN_1403a9192(&local_104,&local_78,plVar19);
LAB_14039524d:
          LOCK();
          *plVar19 = *plVar19 + -1;
          UNLOCK();
          if (*plVar19 == 0) {
            FUN_140022a5e(plVar19);
          }
        }
        else {
          *(undefined8 *)(lVar5 + 0x18) = 0;
          *(undefined8 *)(lVar5 + 0x20) = 0;
          local_c8 = '\x02';
          local_78 = local_f0;
          pppppplStack_70 = pppppplStack_e8;
          local_68 = local_e0;
          pppppplStack_60 = pppppplStack_d8;
          local_58 = local_d0;
          local_50 = cVar12;
          FUN_1403a9192(&local_104,&local_78,lVar5);
          plVar19 = (longlong *)*plVar18;
          *plVar18 = lVar5;
          if (plVar19 != (longlong *)0x0) goto LAB_14039524d;
        }
        if (local_104 != -1) goto LAB_1403953a5;
      }
      FUN_140484669(&local_104,&local_f0);
      if (local_c8 != '\x02') {
        FUN_1400246e3();
      }
    }
    else {
      local_100 = CONCAT44(param_5,param_4);
      FUN_1400246e3(pppppplVar11,uVar24 & 0xffffffff);
LAB_140395187:
      local_104 = 1;
    }
LAB_1403953a5:
    uVar20 = 0;
    if (local_104 == 2) goto LAB_1403953c2;
    if (local_104 == 0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
  }
  *(undefined8 *)(param_1 + 1) = local_100;
  uVar20 = 1;
LAB_1403953c2:
  *param_1 = uVar20;
  return;
LAB_140394f49:
  local_f8 = param_1;
  if (local_b0 != 0xffffffff) {
    uVar16 = FUN_1403646e0();
    bVar29 = uVar16 < uVar24;
    if (uVar16 == uVar24) {
      bVar29 = uVar25 < uVar10;
    }
    if (!bVar29) {
      local_100 = CONCAT44(param_5,param_4);
      local_104 = 0;
      param_1 = local_f8;
      goto LAB_1403953a5;
    }
  }
  local_98 = &local_b8;
  plVar18 = local_c0;
  local_a8 = (longlong ******)&local_78;
  pppppplStack_a0 = param_3;
  if (((char)local_c0[1] == '\x01') ||
     (plVar18 = (longlong *)FUN_140489617(local_c0), plVar18 != (longlong *)0x0)) {
    lVar5 = *plVar18;
    *plVar18 = 0;
    if (lVar5 == 0) {
      plVar18 = (longlong *)FUN_14047eea0();
      local_a8 = (longlong ******)0x0;
      pppppplStack_e8 = pppppplStack_a0;
      local_e0 = local_98;
      local_f0 = (longlong ******)&local_78;
      FUN_1403a9618(&local_f0,plVar18);
      param_1 = local_f8;
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 == 0) {
        FUN_140022a5e(plVar18);
      }
    }
    else {
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      local_a8 = (longlong ******)0x0;
      pppppplStack_e8 = pppppplStack_a0;
      local_e0 = local_98;
      local_f0 = (longlong ******)&local_78;
      FUN_1403a9618(&local_f0,lVar5);
      param_1 = local_f8;
      plVar19 = (longlong *)*plVar18;
      *plVar18 = lVar5;
      if (plVar19 != (longlong *)0x0) {
        LOCK();
        *plVar19 = *plVar19 + -1;
        UNLOCK();
        if (*plVar19 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_1404846e9(&local_a8);
    param_1 = local_f8;
  }
  goto LAB_140394e46;
}


