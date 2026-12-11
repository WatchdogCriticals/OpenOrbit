// FUN_140129f2b @ 140129f2b size=3043

/* WARNING: Type propagation algorithm not settling */

void FUN_140129f2b(undefined8 *param_1,longlong param_2,ulonglong *******param_3)

{
  ulonglong *******pppppppuVar1;
  ulonglong ****ppppuVar2;
  char cVar3;
  ulonglong *****pppppuVar4;
  ulonglong ******ppppppuVar5;
  longlong *plVar6;
  ulonglong ****ppppuVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong ******ppppppuVar12;
  ulonglong ******ppppppuVar13;
  ulonglong *****pppppuVar14;
  HANDLE pvVar15;
  longlong *plVar16;
  undefined **ppuVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  ulonglong *******pppppppuVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong ******ppppppuVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong ******ppppppuVar30;
  bool bVar31;
  ulonglong *******local_168;
  ulonglong *******pppppppuStack_160;
  ulonglong *******local_158;
  ulonglong *******pppppppuStack_150;
  ulonglong *******local_148;
  ulonglong *******pppppppuStack_140;
  ulonglong *******local_138;
  ulonglong *******pppppppuStack_130;
  ulonglong *******local_128;
  ulonglong *******pppppppuStack_120;
  ulonglong *******local_118;
  ulonglong *******pppppppuStack_110;
  ulonglong *******local_108;
  ulonglong *******pppppppuStack_100;
  ulonglong *******pppppppuStack_f8;
  ulonglong *******local_f0;
  ulonglong *******local_e8;
  ulonglong *******pppppppuStack_e0;
  ulonglong *******pppppppuStack_d8;
  ulonglong *******pppppppuStack_d0;
  undefined8 local_c8;
  longlong *local_c0;
  ulonglong ******local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong *******local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong *******local_78;
  ulonglong *******pppppppuStack_70;
  ulonglong *******local_68;
  ulonglong *******pppppppuStack_60;
  ulonglong *******local_58;
  ulonglong ******local_50;
  undefined4 local_48;
  
  if (param_2 == 0) {
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
    pppppppuStack_d8 = (ulonglong *******)0x0;
    pppppppuStack_d0 = (ulonglong *******)0x0;
    local_e8 = (ulonglong *******)0x0;
    pppppppuStack_e0 = (ulonglong *******)0x0;
    local_c8 = 0;
    lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar11 = (longlong *)(lVar29 + 0x108);
LAB_14012a21d:
    ppppppuVar13 = *param_3;
    iVar20 = 1;
    iVar22 = 0;
    uVar23 = 0;
    do {
      ppppppuVar25 = local_b8;
      uVar18 = 6;
      if (uVar23 < 6) {
        uVar18 = uVar23;
      }
      uVar18 = uVar18 * uVar18;
      uVar19 = (longlong)param_3[0x32] - 1U & (ulonglong)ppppppuVar13;
      ppppppuVar12 = (ulonglong ******)param_3[0x33][uVar19 * 9 + 8];
      if ((ulonglong ******)((longlong)ppppppuVar13 + 1U) == ppppppuVar12) {
        if (param_3[0x30] <= (ulonglong ******)(uVar19 + 1)) {
          ppppppuVar12 = (ulonglong ******)
                         ((-(longlong)param_3[0x31] & (ulonglong)ppppppuVar13) +
                         (longlong)param_3[0x31]);
        }
        LOCK();
        ppppppuVar25 = *param_3;
        if (ppppppuVar13 == ppppppuVar25) {
          *param_3 = ppppppuVar12;
        }
        UNLOCK();
        uVar27 = uVar23;
        if (ppppppuVar13 == ppppppuVar25) {
          local_e8 = (ulonglong *******)(param_3[0x33] + uVar19 * 9);
          pppppppuStack_e0 = (ulonglong *******)((longlong)ppppppuVar13 + (longlong)param_3[0x31]);
          pppppppuVar21 = (ulonglong *******)*local_e8;
          pppppppuStack_f8 = (ulonglong *******)local_e8[7];
          local_108 = (ulonglong *******)local_e8[5];
          pppppppuStack_100 = (ulonglong *******)local_e8[6];
          local_118 = (ulonglong *******)local_e8[3];
          pppppppuStack_110 = (ulonglong *******)local_e8[4];
          local_128 = (ulonglong *******)local_e8[1];
          pppppppuStack_120 = (ulonglong *******)local_e8[2];
          local_e8[8] = (ulonglong ******)pppppppuStack_e0;
          FUN_140068b06(param_3 + 0x20);
          if (pppppppuVar21 == (ulonglong *******)0xfffffffffffffffd) goto LAB_14012a56a;
          pppppppuStack_130 = pppppppuStack_f8;
          pppppppuStack_140 = local_108;
          local_138 = pppppppuStack_100;
          pppppppuStack_150 = local_118;
          local_148 = pppppppuStack_110;
          pppppppuStack_160 = local_128;
          local_158 = pppppppuStack_120;
          goto LAB_14012a68a;
        }
        while (uVar27 != 0) {
          uVar18 = uVar18 - 1;
          uVar27 = uVar18;
        }
      }
      else if (ppppppuVar12 == ppppppuVar13) {
        LOCK();
        UNLOCK();
        uVar27 = uVar23;
        if ((ulonglong ******)(~(ulonglong)param_3[0x32] & (ulonglong)param_3[0x10]) == ppppppuVar13
           ) goto LAB_14012a2fb;
        while (uVar27 != 0) {
          uVar18 = uVar18 - 1;
          uVar27 = uVar18;
        }
      }
      else if (uVar23 < 7) {
        if (uVar23 != 0) {
          iVar10 = iVar22;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      ppppppuVar13 = *param_3;
      uVar23 = uVar23 + 1;
      iVar22 = iVar22 + iVar20;
      iVar20 = iVar20 + 2;
    } while( true );
  }
  if (param_2 == 1) {
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
    local_118 = (ulonglong *******)0x0;
    pppppppuStack_110 = (ulonglong *******)0x0;
    local_128 = (ulonglong *******)0x0;
    pppppppuStack_120 = (ulonglong *******)0x0;
    local_108 = (ulonglong *******)0x0;
    local_c0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140129fab:
    ppppppuVar13 = *param_3;
    ppppppuVar25 = param_3[1];
    iVar22 = 1;
    iVar20 = 0;
    uVar23 = 0;
    while( true ) {
      ppppppuVar12 = local_b8;
      uVar18 = 6;
      if (uVar23 < 6) {
        uVar18 = uVar23;
      }
      uVar19 = (ulonglong)ppppppuVar13 >> 1;
      uVar27 = (uint)uVar19 & 0x1f;
      uVar28 = (ulonglong)uVar27;
      if (uVar28 != 0x1f) break;
      if (uVar23 < 7) {
        if (uVar23 != 0) {
          iVar10 = iVar20;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
      else {
LAB_14012a04c:
        SwitchToThread();
      }
LAB_14012a04f:
      ppppppuVar13 = *param_3;
      ppppppuVar25 = param_3[1];
      uVar23 = uVar23 + 1;
      iVar20 = iVar20 + iVar22;
      iVar22 = iVar22 + 2;
    }
    ppppppuVar30 = (ulonglong ******)((longlong)ppppppuVar13 + 2);
    if (((ulonglong)ppppppuVar13 & 1) != 0) {
LAB_14012a01a:
      if (ppppppuVar25 == (ulonglong ******)0x0) {
        if (6 < uVar23) goto LAB_14012a04c;
        if (uVar23 != 0) {
          iVar10 = iVar20;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        goto LAB_14012a04f;
      }
      LOCK();
      ppppppuVar12 = *param_3;
      if (ppppppuVar13 == ppppppuVar12) {
        *param_3 = ppppppuVar30;
      }
      UNLOCK();
      if (ppppppuVar13 != ppppppuVar12) {
        if (uVar23 != 0) {
          iVar10 = uVar18 * uVar18;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        goto LAB_14012a04f;
      }
      if (uVar27 == 0x1e) {
        ppppppuVar13 = (ulonglong ******)FUN_140247965(ppppppuVar25);
        pppppuVar14 = *ppppppuVar13;
        param_3[1] = ppppppuVar13;
        *param_3 = (ulonglong ******)
                   (((ulonglong)ppppppuVar30 & 0xfffffffffffffffe) +
                    (ulonglong)(pppppuVar14 != (ulonglong *****)0x0) + 2);
      }
      local_118 = (ulonglong *******)ppppppuVar25;
      pppppppuStack_110 = (ulonglong *******)uVar28;
      FUN_14012af0f(ppppppuVar25 + uVar28 * 9 + 1);
      pppppppuVar21 = (ulonglong *******)ppppppuVar25[uVar28 * 9 + 1];
      local_58 = (ulonglong *******)ppppppuVar25[uVar28 * 9 + 8];
      local_68 = (ulonglong *******)ppppppuVar25[uVar28 * 9 + 6];
      pppppppuStack_60 = (ulonglong *******)ppppppuVar25[uVar28 * 9 + 7];
      local_78 = (ulonglong *******)ppppppuVar25[uVar28 * 9 + 4];
      pppppppuStack_70 = (ulonglong *******)ppppppuVar25[uVar28 * 9 + 5];
      local_88 = *(undefined4 *)(ppppppuVar25 + uVar28 * 9 + 2);
      uStack_84 = *(undefined4 *)((longlong)ppppppuVar25 + uVar28 * 0x48 + 0x14);
      uStack_80 = *(undefined4 *)(ppppppuVar25 + uVar28 * 9 + 3);
      uStack_7c = *(undefined4 *)((longlong)ppppppuVar25 + uVar28 * 0x48 + 0x1c);
      lVar29 = uVar28 + 1;
      if (lVar29 == 0x1f) {
        lVar29 = 0;
        goto LAB_14012a61a;
      }
      pppppuVar14 = ppppppuVar25[uVar28 * 9 + 9];
      do {
        LOCK();
        pppppuVar4 = ppppppuVar25[uVar28 * 9 + 9];
        bVar31 = pppppuVar14 == pppppuVar4;
        if (bVar31) {
          ppppppuVar25[uVar28 * 9 + 9] = (ulonglong *****)((ulonglong)pppppuVar14 | 2);
        }
        else {
          pppppuVar14 = pppppuVar4;
        }
        UNLOCK();
      } while (!bVar31);
      if (((ulonglong)pppppuVar14 & 4) != 0) {
        if ((uint)lVar29 < 0x1e) {
LAB_14012a61a:
          do {
            if (((ulonglong)ppppppuVar25[lVar29 * 9 + 9] & 2) == 0) {
              pppppuVar14 = ppppppuVar25[lVar29 * 9 + 9];
              do {
                LOCK();
                pppppuVar4 = ppppppuVar25[lVar29 * 9 + 9];
                bVar31 = pppppuVar14 == pppppuVar4;
                if (bVar31) {
                  ppppppuVar25[lVar29 * 9 + 9] = (ulonglong *****)((ulonglong)pppppuVar14 | 4);
                }
                else {
                  pppppuVar14 = pppppuVar4;
                }
                UNLOCK();
              } while (!bVar31);
              if (((ulonglong)pppppuVar14 & 2) == 0) goto LAB_14012a6ce;
            }
            lVar29 = lVar29 + 1;
          } while (lVar29 != 0x1e);
        }
        pvVar15 = GetProcessHeap();
        HeapFree(pvVar15,0,ppppppuVar25);
      }
LAB_14012a6ce:
      if (pppppppuVar21 != (ulonglong *******)0xfffffffffffffffd) {
        pppppppuStack_160 = (ulonglong *******)CONCAT44(uStack_84,local_88);
        local_158 = (ulonglong *******)CONCAT44(uStack_7c,uStack_80);
        pppppppuStack_150 = local_78;
        local_148 = pppppppuStack_70;
        pppppppuStack_140 = local_68;
        local_138 = pppppppuStack_60;
        pppppppuStack_130 = local_58;
        local_168 = pppppppuVar21;
        goto LAB_14012a838;
      }
LAB_14012a6d4:
      pppppppuStack_160 = (ulonglong *******)CONCAT71(pppppppuStack_160._1_7_,1);
      local_168 = (ulonglong *******)0xfffffffffffffffd;
      goto LAB_14012a6e2;
    }
    LOCK();
    UNLOCK();
    ppppppuVar5 = param_3[0x10];
    if (uVar19 != (ulonglong)ppppppuVar5 >> 1) {
      ppppppuVar30 = (ulonglong ******)
                     ((ulonglong)ppppppuVar30 |
                     (ulonglong)(0x3f < ((ulonglong)ppppppuVar5 ^ (ulonglong)ppppppuVar13)));
      goto LAB_14012a01a;
    }
    if (((ulonglong)ppppppuVar5 & 1) != 0) goto LAB_14012a6d4;
    uVar23 = (uint)uStack_b0;
    if ((uint)uStack_b0 == 0xffffffff) {
LAB_14012a092:
      local_e8 = (ulonglong *******)&local_128;
      pppppppuStack_d8 = &local_b8;
      plVar11 = local_c0;
      pppppppuStack_e0 = param_3;
      if (((char)local_c0[1] == '\x01') ||
         (plVar11 = (longlong *)FUN_140489617(local_c0), plVar11 != (longlong *)0x0)) {
        lVar29 = *plVar11;
        *plVar11 = 0;
        if (lVar29 == 0) {
          plVar11 = (longlong *)FUN_14047eea0();
          local_e8 = (ulonglong *******)0x0;
          local_168 = (ulonglong *******)&local_128;
          pppppppuStack_160 = pppppppuStack_e0;
          local_158 = pppppppuStack_d8;
          FUN_140104711(&local_168,plVar11);
          LOCK();
          *plVar11 = *plVar11 + -1;
          UNLOCK();
          if (*plVar11 == 0) {
            FUN_140022a5e(plVar11);
          }
        }
        else {
          *(undefined8 *)(lVar29 + 0x18) = 0;
          *(undefined8 *)(lVar29 + 0x20) = 0;
          local_e8 = (ulonglong *******)0x0;
          local_168 = (ulonglong *******)&local_128;
          pppppppuStack_160 = pppppppuStack_e0;
          local_158 = pppppppuStack_d8;
          FUN_140104711(&local_168,lVar29);
          plVar16 = (longlong *)*plVar11;
          *plVar11 = lVar29;
          if (plVar16 != (longlong *)0x0) {
            LOCK();
            *plVar16 = *plVar16 + -1;
            UNLOCK();
            if (*plVar16 == 0) {
              FUN_140022a5e();
            }
          }
        }
      }
      else {
        FUN_14047511e(&local_e8);
      }
      goto LAB_140129fab;
    }
    ppppppuVar13 = (ulonglong ******)FUN_1403646e0();
    bVar31 = ppppppuVar13 < ppppppuVar12;
    if (ppppppuVar13 == ppppppuVar12) {
      bVar31 = (uint)uVar19 < uVar23;
    }
    if (bVar31) goto LAB_14012a092;
LAB_14012aa12:
    pppppppuStack_160 = (ulonglong *******)((ulonglong)pppppppuStack_160 & 0xffffffffffffff00);
    local_168 = (ulonglong *******)0xfffffffffffffffd;
    pppppppuVar21 = (ulonglong *******)0xfffffffffffffffd;
    goto LAB_14012a838;
  }
  local_48 = 0xffffffff;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (ulonglong ******)0x0;
  uStack_b0 = 0;
  local_98 = (ulonglong *******)0x0;
  FUN_140193de0(&local_128,param_3);
  pppppppuVar21 = pppppppuStack_120;
  cVar9 = (char)local_118;
  if ((int)local_128 == 1) {
    local_168 = pppppppuStack_120;
    pppppppuStack_160 = (ulonglong *******)CONCAT71(pppppppuStack_160._1_7_,(char)local_118);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar19 = CONCAT71((int7)((ulonglong)&local_128 >> 8),(char)local_118);
  if (pppppppuStack_120[3] != (ulonglong ******)0x0) {
    pppppppuVar1 = pppppppuStack_120 + 1;
    lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppppuVar13 = pppppppuStack_120[2];
    lVar24 = (longlong)pppppppuStack_120[3] * 0x18;
    lVar26 = 0;
    do {
      pppppuVar14 = *ppppppuVar13;
      if (pppppuVar14[5] != (ulonglong ****)(lVar29 + 0x118)) {
        LOCK();
        bVar31 = pppppuVar14[3] == (ulonglong ****)0x0;
        if (bVar31) {
          pppppuVar14[3] = (ulonglong ****)ppppppuVar13[1];
        }
        UNLOCK();
        if (bVar31) {
          if (ppppppuVar13[2] != (ulonglong *****)0x0) {
            pppppuVar14[4] = (ulonglong ****)ppppppuVar13[2];
          }
          ppppuVar7 = pppppuVar14[2];
          LOCK();
          ppppuVar2 = ppppuVar7 + 7;
          cVar3 = *(char *)ppppuVar2;
          *(char *)ppppuVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(ppppuVar7 + 7);
          }
          FUN_140382702(&local_e8,pppppppuVar1,lVar26,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_e8 != (ulonglong *******)0x0) {
            local_98 = pppppppuStack_d8;
            FUN_1400246e3(pppppppuVar21,uVar19 & 0xffffffff);
            if (pppppppuStack_d8 == (ulonglong *******)0x0) {
              pppppppuStack_160 = (ulonglong *******)CONCAT71(pppppppuStack_160._1_7_,1);
              local_168 = (ulonglong *******)0xfffffffffffffffd;
            }
            else {
              if (*(char *)((longlong)pppppppuStack_d8 + 0x41) == '\0') {
                FUN_1403a8afe(pppppppuStack_d8);
                local_168 = (ulonglong *******)*pppppppuStack_d8;
                *pppppppuStack_d8 = (ulonglong ******)0xfffffffffffffffd;
                if (local_168 == (ulonglong *******)0xfffffffffffffffd) {
                  ppuVar17 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_14012ab07;
                }
                pppppppuStack_f8 = (ulonglong *******)pppppppuStack_d8[7];
                local_128 = (ulonglong *******)pppppppuStack_d8[1];
                pppppppuStack_120 = (ulonglong *******)pppppppuStack_d8[2];
                local_118 = (ulonglong *******)pppppppuStack_d8[3];
                pppppppuStack_110 = (ulonglong *******)pppppppuStack_d8[4];
                local_108 = (ulonglong *******)pppppppuStack_d8[5];
                pppppppuStack_100 = (ulonglong *******)pppppppuStack_d8[6];
                pvVar15 = GetProcessHeap();
                HeapFree(pvVar15,0,pppppppuStack_d8);
              }
              else {
                local_168 = (ulonglong *******)*pppppppuStack_d8;
                *pppppppuStack_d8 = (ulonglong ******)0xfffffffffffffffd;
                if (local_168 == (ulonglong *******)0xfffffffffffffffd) {
                  ppuVar17 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_14012ab07:
                  FUN_14046c1e0(ppuVar17);
                    /* WARNING: Does not return */
                  pcVar8 = (code *)invalidInstructionException();
                  (*pcVar8)();
                }
                pppppppuStack_f8 = (ulonglong *******)pppppppuStack_d8[7];
                local_128 = (ulonglong *******)pppppppuStack_d8[1];
                pppppppuStack_120 = (ulonglong *******)pppppppuStack_d8[2];
                local_118 = (ulonglong *******)pppppppuStack_d8[3];
                pppppppuStack_110 = (ulonglong *******)pppppppuStack_d8[4];
                local_108 = (ulonglong *******)pppppppuStack_d8[5];
                pppppppuStack_100 = (ulonglong *******)pppppppuStack_d8[6];
                *(undefined1 *)(pppppppuStack_d8 + 8) = 1;
              }
              pppppppuStack_160 = local_128;
              local_158 = pppppppuStack_120;
              pppppppuStack_150 = local_118;
              local_148 = pppppppuStack_110;
              pppppppuStack_140 = local_108;
              local_138 = pppppppuStack_100;
              pppppppuStack_130 = pppppppuStack_f8;
            }
            pppppppuVar21 = local_168;
            LOCK();
            *local_e8 = (ulonglong ******)((longlong)*local_e8 + -1);
            UNLOCK();
            if (*local_e8 == (ulonglong ******)0x0) {
              FUN_140022a5e(local_e8);
            }
            goto LAB_14012a838;
          }
          break;
        }
      }
      ppppppuVar13 = ppppppuVar13 + 3;
      lVar26 = lVar26 + 1;
      lVar24 = lVar24 + -0x18;
    } while (lVar24 != 0);
  }
  if (*(char *)(pppppppuVar21 + 0xd) != '\0') {
    pppppppuStack_160 = (ulonglong *******)CONCAT71(pppppppuStack_160._1_7_,1);
    local_168 = (ulonglong *******)0xfffffffffffffffd;
    FUN_1400246e3(pppppppuVar21,uVar19 & 0xffffffff);
LAB_14012a6e2:
    pppppppuVar21 = (ulonglong *******)0xfffffffffffffffd;
    goto LAB_14012a838;
  }
  local_e8 = &local_b8;
  pppppppuStack_e0 = &local_50;
  pppppppuStack_d0 = pppppppuVar21;
  local_c8._0_1_ = cVar9;
  lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar11 = (longlong *)(lVar29 + 0x108);
  pppppppuStack_d8 = param_3;
  if ((*(char *)(lVar29 + 0x110) == '\x01') ||
     (plVar11 = (longlong *)FUN_140489617(plVar11), plVar11 != (longlong *)0x0)) {
    lVar29 = *plVar11;
    *plVar11 = 0;
    if (lVar29 == 0) {
      plVar16 = (longlong *)FUN_14047eea0();
      local_c8._0_1_ = '\x02';
      local_168 = local_e8;
      pppppppuStack_160 = pppppppuStack_e0;
      local_158 = pppppppuStack_d8;
      pppppppuStack_150 = pppppppuStack_d0;
      local_148 = (ulonglong *******)CONCAT71(local_148._1_7_,cVar9);
      FUN_14012af64(&local_128,&local_168,plVar16);
LAB_14012a7e9:
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e(plVar16);
      }
    }
    else {
      *(undefined8 *)(lVar29 + 0x18) = 0;
      *(undefined8 *)(lVar29 + 0x20) = 0;
      local_c8._0_1_ = '\x02';
      local_168 = local_e8;
      pppppppuStack_160 = pppppppuStack_e0;
      local_158 = pppppppuStack_d8;
      pppppppuStack_150 = pppppppuStack_d0;
      local_148 = (ulonglong *******)CONCAT71(local_148._1_7_,cVar9);
      FUN_14012af64(&local_128,&local_168,lVar29);
      plVar16 = (longlong *)*plVar11;
      *plVar11 = lVar29;
      if (plVar16 != (longlong *)0x0) goto LAB_14012a7e9;
    }
    if (local_128 == (ulonglong *******)0xfffffffffffffffc) goto LAB_14012aa83;
    local_168 = local_128;
    pppppppuStack_160 = pppppppuStack_120;
    local_158 = local_118;
    pppppppuStack_150 = pppppppuStack_110;
    local_148 = local_108;
    pppppppuStack_140 = pppppppuStack_100;
    local_138 = pppppppuStack_f8;
    pppppppuStack_130 = local_f0;
  }
  else {
LAB_14012aa83:
    FUN_1404753f7(&local_168,&local_e8);
    if ((char)local_c8 != '\x02') {
      FUN_1400246e3(pppppppuStack_d0);
    }
  }
  pppppppuVar21 = local_168;
LAB_14012a838:
  if (pppppppuVar21 == (ulonglong *******)0xfffffffffffffffd) {
    *param_1 = 0xfffffffffffffffd;
  }
  else {
    param_1[6] = local_138;
    param_1[7] = pppppppuStack_130;
    param_1[4] = local_148;
    param_1[5] = pppppppuStack_140;
    param_1[2] = local_158;
    param_1[3] = pppppppuStack_150;
    *param_1 = local_168;
    param_1[1] = pppppppuStack_160;
  }
  return;
LAB_14012a2fb:
  if (((ulonglong)param_3[0x32] & (ulonglong)param_3[0x10]) != 0) {
LAB_14012a56a:
    pppppppuStack_160 = (ulonglong *******)CONCAT71(pppppppuStack_160._1_7_,1);
    pppppppuVar21 = (ulonglong *******)0xfffffffffffffffd;
LAB_14012a68a:
    local_168 = pppppppuVar21;
    goto LAB_14012a838;
  }
  uVar23 = (uint)uStack_b0;
  if ((uint)uStack_b0 != 0xffffffff) {
    ppppppuVar13 = (ulonglong ******)FUN_1403646e0();
    bVar31 = ppppppuVar13 < ppppppuVar25;
    if (ppppppuVar13 == ppppppuVar25) {
      bVar31 = uVar18 < uVar23;
    }
    if (!bVar31) goto LAB_14012aa12;
  }
  local_158 = &local_b8;
  plVar16 = plVar11;
  local_168 = (ulonglong *******)&local_e8;
  pppppppuStack_160 = param_3;
  if ((*(char *)(lVar29 + 0x110) == '\x01') ||
     (plVar16 = (longlong *)FUN_140489617(plVar11), plVar16 != (longlong *)0x0)) {
    lVar24 = *plVar16;
    *plVar16 = 0;
    if (lVar24 == 0) {
      plVar16 = (longlong *)FUN_14047eea0();
      local_168 = (ulonglong *******)0x0;
      pppppppuStack_120 = pppppppuStack_160;
      local_118 = local_158;
      local_128 = (ulonglong *******)&local_e8;
      FUN_1401049df(&local_128,plVar16);
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e(plVar16);
      }
    }
    else {
      *(undefined8 *)(lVar24 + 0x18) = 0;
      *(undefined8 *)(lVar24 + 0x20) = 0;
      local_168 = (ulonglong *******)0x0;
      pppppppuStack_120 = pppppppuStack_160;
      local_118 = local_158;
      local_128 = (ulonglong *******)&local_e8;
      FUN_1401049df(&local_128,lVar24);
      plVar6 = (longlong *)*plVar16;
      *plVar16 = lVar24;
      if (plVar6 != (longlong *)0x0) {
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047517f(&local_168);
  }
  goto LAB_14012a21d;
}


