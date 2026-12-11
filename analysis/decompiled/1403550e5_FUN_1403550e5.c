// FUN_1403550e5 @ 1403550e5 size=2850

/* WARNING: Type propagation algorithm not settling */

void FUN_1403550e5(longlong param_1,ulonglong ******param_2)

{
  ulonglong ***pppuVar1;
  char cVar2;
  ulonglong *****pppppuVar3;
  ulonglong ****ppppuVar4;
  ulonglong ***pppuVar5;
  code *pcVar6;
  ulonglong *******pppppppuVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  ulonglong ******ppppppuVar11;
  longlong *plVar12;
  ulonglong *****pppppuVar13;
  HANDLE pvVar14;
  longlong *plVar15;
  uint uVar16;
  int iVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined8 unaff_RBP;
  int iVar21;
  ulonglong ******ppppppuVar22;
  uint uVar23;
  ulonglong ******ppppppuVar24;
  longlong lVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint uVar28;
  ulonglong ******ppppppuVar29;
  ulonglong *****pppppuVar30;
  bool bVar31;
  undefined8 local_138;
  undefined8 uStack_130;
  ulonglong ******local_128;
  ulonglong ******ppppppuStack_120;
  char local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong ******local_f8;
  ulonglong ******ppppppuStack_f0;
  undefined8 local_e8;
  longlong *local_e0;
  ulonglong ******local_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulonglong ******local_c0;
  ulonglong *******local_b8;
  ulonglong ******ppppppuStack_b0;
  ulonglong ******local_a8;
  undefined8 uStack_a0;
  ulonglong ******local_98;
  ulonglong ***local_90;
  ulonglong ******local_88;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulonglong ******local_70;
  ulonglong *****local_68;
  undefined4 local_60;
  
  lVar20 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  pppuVar1 = (ulonglong ***)(lVar20 + 0x118);
  local_e0 = (longlong *)(lVar20 + 0x108);
  local_90 = pppuVar1;
  if (param_1 == 0) {
    local_80 = 0xffffffff;
    local_f8 = (ulonglong ******)0x0;
    ppppppuStack_f0 = (ulonglong ******)0x0;
    local_108 = (ulonglong *******)0x0;
    uStack_100 = (ulonglong ******)0x0;
    local_e8 = 0;
LAB_1403553c5:
    pppppuVar13 = *param_2;
    iVar17 = 1;
    iVar21 = 0;
    uVar27 = 0;
    do {
      uVar9 = local_80;
      ppppppuVar22 = local_88;
      uVar28 = 6;
      if (uVar27 < 6) {
        uVar28 = uVar27;
      }
      uVar28 = uVar28 * uVar28;
      uVar19 = (longlong)param_2[0x32] - 1U & (ulonglong)pppppuVar13;
      pppppuVar30 = (ulonglong *****)param_2[0x33][uVar19 * 5 + 4];
      if ((ulonglong *****)((longlong)pppppuVar13 + 1U) == pppppuVar30) {
        if (param_2[0x30] <= (ulonglong *****)(uVar19 + 1)) {
          pppppuVar30 = (ulonglong *****)
                        ((-(longlong)param_2[0x31] & (ulonglong)pppppuVar13) +
                        (longlong)param_2[0x31]);
        }
        LOCK();
        pppppuVar3 = *param_2;
        if (pppppuVar13 == pppppuVar3) {
          *param_2 = pppppuVar30;
        }
        UNLOCK();
        uVar9 = uVar27;
        if (pppppuVar13 == pppppuVar3) {
          local_108 = (ulonglong *******)(param_2[0x33] + uVar19 * 5);
          uStack_100 = (ulonglong ******)((longlong)pppppuVar13 + (longlong)param_2[0x31]);
          ppppppuVar22 = *local_108;
          local_128 = local_108[3];
          local_138 = (ulonglong *******)local_108[1];
          uStack_130 = local_108[2];
          local_108[4] = uStack_100;
          FUN_14035730b(param_2 + 0x20);
          if (ppppppuVar22 == (ulonglong ******)0xffffffffffffffff) goto LAB_14035594f;
          goto LAB_14035584e;
        }
        while (uVar9 != 0) {
          uVar28 = uVar28 - 1;
          uVar9 = uVar28;
        }
      }
      else if (pppppuVar30 == pppppuVar13) {
        LOCK();
        UNLOCK();
        uVar16 = uVar27;
        if ((ulonglong *****)(~(ulonglong)param_2[0x32] & (ulonglong)param_2[0x10]) == pppppuVar13)
        goto LAB_14035549f;
        while (uVar16 != 0) {
          uVar28 = uVar28 - 1;
          uVar16 = uVar28;
        }
      }
      else if (uVar27 < 7) {
        if (uVar27 != 0) {
          iVar10 = iVar21;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      pppppuVar13 = *param_2;
      uVar27 = uVar27 + 1;
      iVar21 = iVar21 + iVar17;
      iVar17 = iVar17 + 2;
    } while( true );
  }
  if (param_1 == 1) {
    local_80 = 0xffffffff;
    local_f8 = (ulonglong ******)0x0;
    ppppppuStack_f0 = (ulonglong ******)0x0;
    local_108 = (ulonglong *******)0x0;
    uStack_100 = (ulonglong ******)0x0;
    local_e8 = 0;
LAB_14035517a:
    pppppuVar13 = *param_2;
    ppppppuVar11 = (ulonglong ******)param_2[1];
    iVar21 = 1;
    uVar28 = 0;
    uVar27 = 0;
    while( true ) {
      uVar9 = local_80;
      ppppppuVar22 = local_88;
      uVar16 = 6;
      if (uVar27 < 6) {
        uVar16 = uVar27;
      }
      uVar19 = (ulonglong)pppppuVar13 >> 1;
      uVar23 = (uint)uVar19 & 0x1f;
      ppppppuVar24 = (ulonglong ******)(ulonglong)uVar23;
      if (ppppppuVar24 != (ulonglong ******)&DAT_0000001f) break;
      if (uVar27 < 7) {
        if (uVar27 != 0) {
          uVar9 = uVar28;
          do {
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      else {
LAB_140355226:
        SwitchToThread();
      }
LAB_140355228:
      pppppuVar13 = *param_2;
      ppppppuVar11 = (ulonglong ******)param_2[1];
      uVar27 = uVar27 + 1;
      uVar28 = uVar28 + iVar21;
      iVar21 = iVar21 + 2;
    }
    pppppuVar30 = (ulonglong *****)((longlong)pppppuVar13 + 2);
    if (((ulonglong)pppppuVar13 & 1) != 0) {
LAB_1403551f0:
      if (ppppppuVar11 == (ulonglong ******)0x0) {
        uVar9 = uVar28;
        uVar16 = uVar27;
        if (6 < uVar27) goto LAB_140355226;
        while (uVar16 != 0) {
          uVar9 = uVar9 - 1;
          uVar16 = uVar9;
        }
        goto LAB_140355228;
      }
      LOCK();
      pppppuVar3 = *param_2;
      if (pppppuVar13 == pppppuVar3) {
        *param_2 = pppppuVar30;
      }
      UNLOCK();
      if (pppppuVar13 != pppppuVar3) {
        if (uVar27 != 0) {
          iVar17 = uVar16 * uVar16;
          do {
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
        goto LAB_140355228;
      }
      if (uVar23 == 0x1e) {
        pppppuVar13 = (ulonglong *****)FUN_140247965(ppppppuVar11);
        ppppuVar4 = *pppppuVar13;
        param_2[1] = pppppuVar13;
        *param_2 = (ulonglong *****)
                   (((ulonglong)pppppuVar30 & 0xfffffffffffffffe) +
                    (ulonglong)(ppppuVar4 != (ulonglong ****)0x0) + 2);
      }
      ppppppuVar29 = ppppppuVar11 + (longlong)ppppppuVar24 * 5 + 1;
      local_f8 = ppppppuVar11;
      ppppppuStack_f0 = ppppppuVar24;
      FUN_140268fb1(ppppppuVar29);
      ppppppuVar22 = (ulonglong ******)*ppppppuVar29;
      local_128 = (ulonglong ******)ppppppuVar29[3];
      local_138 = (ulonglong *******)ppppppuVar29[1];
      uStack_130 = (ulonglong ******)ppppppuVar29[2];
      puVar26 = (undefined1 *)((longlong)ppppppuVar24 + 1);
      if (puVar26 == (undefined1 *)0x1f) {
        puVar26 = (undefined1 *)0x0;
        goto LAB_14035579a;
      }
      pppppuVar13 = ppppppuVar29[4];
      do {
        LOCK();
        pppppuVar30 = ppppppuVar29[4];
        bVar31 = pppppuVar13 == pppppuVar30;
        if (bVar31) {
          ppppppuVar29[4] = (ulonglong *****)((ulonglong)pppppuVar13 | 2);
        }
        else {
          pppppuVar13 = pppppuVar30;
        }
        UNLOCK();
      } while (!bVar31);
      if (((ulonglong)pppppuVar13 & 4) != 0) {
        if ((uint)puVar26 < 0x1e) {
LAB_14035579a:
          do {
            if (((ulonglong)ppppppuVar11[(longlong)puVar26 * 5 + 5] & 2) == 0) {
              pppppuVar13 = ppppppuVar11[(longlong)puVar26 * 5 + 5];
              do {
                LOCK();
                pppppuVar30 = ppppppuVar11[(longlong)puVar26 * 5 + 5];
                bVar31 = pppppuVar13 == pppppuVar30;
                if (bVar31) {
                  ppppppuVar11[(longlong)puVar26 * 5 + 5] =
                       (ulonglong *****)((ulonglong)pppppuVar13 | 4);
                }
                else {
                  pppppuVar13 = pppppuVar30;
                }
                UNLOCK();
              } while (!bVar31);
              if (((ulonglong)pppppuVar13 & 2) == 0) goto LAB_140355806;
            }
            puVar26 = puVar26 + 1;
          } while (puVar26 != (undefined1 *)0x1e);
        }
        pvVar14 = GetProcessHeap();
        HeapFree(pvVar14,0,ppppppuVar11);
      }
LAB_140355806:
      local_a8 = local_128;
      local_b8 = local_138;
      ppppppuStack_b0 = uStack_130;
      if (ppppppuVar22 != (ulonglong ******)0xffffffffffffffff) {
        local_d8 = ppppppuVar22;
LAB_14035584e:
        local_d0 = (uint)local_138;
        uStack_cc = local_138._4_4_;
        uStack_c8 = (undefined4)uStack_130;
        uStack_c4 = uStack_130._4_4_;
        local_c0 = local_128;
        goto LAB_140355ac0;
      }
LAB_140355aa5:
      local_d0 = CONCAT31(local_d0._1_3_,1);
      local_d8 = (ulonglong ******)0xffffffffffffffff;
      goto LAB_140355ab9;
    }
    LOCK();
    UNLOCK();
    pppppuVar3 = param_2[0x10];
    if (uVar19 != (ulonglong)pppppuVar3 >> 1) {
      pppppuVar30 = (ulonglong *****)
                    ((ulonglong)pppppuVar30 |
                    (ulonglong)(0x3f < ((ulonglong)pppppuVar3 ^ (ulonglong)pppppuVar13)));
      goto LAB_1403551f0;
    }
    if (((ulonglong)pppppuVar3 & 1) != 0) {
      local_f8 = (ulonglong ******)0x0;
      goto LAB_140355aa5;
    }
    if (local_80 != 0xffffffff) {
      ppppppuVar11 = (ulonglong ******)FUN_1403646e0();
      bVar31 = ppppppuVar11 < ppppppuVar22;
      if (ppppppuVar11 == ppppppuVar22) {
        bVar31 = (uint)uVar19 < uVar9;
      }
      if (!bVar31) goto LAB_140355b58;
    }
    local_b8 = (ulonglong *******)&local_108;
    local_a8 = (ulonglong ******)&local_88;
    plVar12 = local_e0;
    ppppppuStack_b0 = param_2;
    if (((char)local_e0[1] == '\x01') ||
       (plVar12 = (longlong *)FUN_14047def6(local_e0), plVar12 != (longlong *)0x0)) {
      lVar20 = *plVar12;
      *plVar12 = 0;
      if (lVar20 == 0) {
        plVar12 = (longlong *)FUN_14047eea0();
        local_b8 = (ulonglong *******)0x0;
        local_138 = (ulonglong *******)&local_108;
        uStack_130 = ppppppuStack_b0;
        local_128 = local_a8;
        FUN_140357917(&local_138,plVar12);
        LOCK();
        *plVar12 = *plVar12 + -1;
        UNLOCK();
        if (*plVar12 == 0) {
          FUN_140022a5e(plVar12);
        }
      }
      else {
        *(undefined8 *)(lVar20 + 0x18) = 0;
        *(undefined8 *)(lVar20 + 0x20) = 0;
        local_b8 = (ulonglong *******)0x0;
        local_138 = (ulonglong *******)&local_108;
        uStack_130 = ppppppuStack_b0;
        local_128 = local_a8;
        FUN_140357917(&local_138,lVar20);
        plVar15 = (longlong *)*plVar12;
        *plVar12 = lVar20;
        if (plVar15 != (longlong *)0x0) {
          LOCK();
          *plVar15 = *plVar15 + -1;
          UNLOCK();
          if (*plVar15 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      FUN_14047e07b(&local_b8);
    }
    goto LAB_14035517a;
  }
  local_60 = 0xffffffff;
  local_a8 = (ulonglong ******)0x0;
  uStack_a0 = 0;
  local_b8 = (ulonglong *******)0x0;
  ppppppuStack_b0 = (ulonglong ******)0x0;
  local_98 = (ulonglong ******)0x0;
  FUN_140193de0(&local_108,param_2);
  ppppppuVar22 = uStack_100;
  cVar8 = (char)local_f8;
  if ((uint)local_108 == 1) {
    local_138 = (ulonglong *******)uStack_100;
    uStack_130 = (ulonglong ******)CONCAT71(uStack_130._1_7_,(char)local_f8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_LAB_140559648,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar19 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)local_f8);
  if (uStack_100[3] != (ulonglong *****)0x0) {
    ppppppuVar11 = uStack_100 + 1;
    pppppuVar13 = uStack_100[2];
    lVar20 = (longlong)uStack_100[3] * 0x18;
    lVar25 = 0;
    do {
      ppppuVar4 = *pppppuVar13;
      if (ppppuVar4[5] != pppuVar1) {
        LOCK();
        bVar31 = ppppuVar4[3] == (ulonglong ***)0x0;
        if (bVar31) {
          ppppuVar4[3] = (ulonglong ***)pppppuVar13[1];
        }
        UNLOCK();
        if (bVar31) {
          if (pppppuVar13[2] != (ulonglong ****)0x0) {
            ppppuVar4[4] = (ulonglong ***)pppppuVar13[2];
          }
          pppuVar5 = ppppuVar4[2];
          LOCK();
          pppuVar1 = pppuVar5 + 7;
          cVar2 = *(char *)pppuVar1;
          *(char *)pppuVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(pppuVar5 + 7);
          }
          FUN_140382702(&local_138,ppppppuVar11,lVar25,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppppuVar7 = local_138;
          if (local_138 != (ulonglong *******)0x0) {
            local_98 = local_128;
            FUN_1400246e3(ppppppuVar22,uVar19 & 0xffffffff);
            ppppppuVar22 = local_98;
            if (local_98 == (ulonglong ******)0x0) {
              local_d0 = CONCAT31(local_d0._1_3_,1);
              local_d8 = (ulonglong ******)0xffffffffffffffff;
            }
            else {
              if (*(char *)((longlong)local_98 + 0x21) == '\0') {
                FUN_1402691a9(local_98);
                local_d8 = (ulonglong ******)*ppppppuVar22;
                *ppppppuVar22 = (ulonglong *****)0xffffffffffffffff;
                if (local_d8 == (ulonglong ******)0xffffffffffffffff) {
                  ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_140355c66;
                }
                local_f8 = (ulonglong ******)ppppppuVar22[3];
                local_108 = (ulonglong *******)ppppppuVar22[1];
                uStack_100 = (ulonglong ******)ppppppuVar22[2];
                pvVar14 = GetProcessHeap();
                HeapFree(pvVar14,0,ppppppuVar22);
              }
              else {
                local_d8 = (ulonglong ******)*local_98;
                *local_98 = (ulonglong *****)0xffffffffffffffff;
                if (local_d8 == (ulonglong ******)0xffffffffffffffff) {
                  ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_140355c66:
                  FUN_14046c1e0(ppuVar18);
                    /* WARNING: Does not return */
                  pcVar6 = (code *)invalidInstructionException();
                  (*pcVar6)();
                }
                local_f8 = (ulonglong ******)local_98[3];
                local_108 = (ulonglong *******)local_98[1];
                uStack_100 = (ulonglong ******)local_98[2];
                *(undefined1 *)(local_98 + 4) = 1;
              }
              local_c0 = local_f8;
              local_d0 = (uint)local_108;
              uStack_cc = local_108._4_4_;
              uStack_c8 = (undefined4)uStack_100;
              uStack_c4 = uStack_100._4_4_;
            }
            ppppppuVar22 = local_d8;
            LOCK();
            *pppppppuVar7 = (ulonglong ******)((longlong)*pppppppuVar7 - 1);
            UNLOCK();
            if (*pppppppuVar7 == (ulonglong ******)0x0) {
              FUN_140022a5e(pppppppuVar7);
            }
            goto LAB_1403556bd;
          }
          break;
        }
      }
      pppppuVar13 = pppppuVar13 + 3;
      lVar25 = lVar25 + 1;
      lVar20 = lVar20 + -0x18;
    } while (lVar20 != 0);
  }
  if (*(char *)(ppppppuVar22 + 0xd) != '\0') {
    local_d0 = CONCAT31(local_d0._1_3_,1);
    local_d8 = (ulonglong ******)0xffffffffffffffff;
    FUN_1400246e3(ppppppuVar22,uVar19 & 0xffffffff);
    ppppppuVar22 = (ulonglong ******)0xffffffffffffffff;
LAB_1403556bd:
    goto LAB_140355ac0;
  }
  local_138 = (ulonglong *******)&local_b8;
  uStack_130 = &local_68;
  ppppppuStack_120 = ppppppuVar22;
  local_118 = cVar8;
  plVar12 = local_e0;
  local_128 = param_2;
  if (((char)local_e0[1] == '\x01') ||
     (plVar12 = (longlong *)FUN_14047def6(local_e0), plVar12 != (longlong *)0x0)) {
    lVar20 = *plVar12;
    *plVar12 = 0;
    if (lVar20 == 0) {
      plVar15 = (longlong *)FUN_14047eea0();
      local_118 = '\x02';
      local_108 = local_138;
      uStack_100 = uStack_130;
      local_f8 = local_128;
      ppppppuStack_f0 = ppppppuStack_120;
      local_e8 = CONCAT71(local_e8._1_7_,cVar8);
      FUN_14035750e(&local_88,&local_108,plVar15);
LAB_1403558f6:
      LOCK();
      *plVar15 = *plVar15 + -1;
      UNLOCK();
      if (*plVar15 == 0) {
        FUN_140022a5e(plVar15);
      }
    }
    else {
      *(undefined8 *)(lVar20 + 0x18) = 0;
      *(undefined8 *)(lVar20 + 0x20) = 0;
      local_118 = '\x02';
      local_108 = local_138;
      uStack_100 = uStack_130;
      local_f8 = local_128;
      ppppppuStack_f0 = ppppppuStack_120;
      local_e8 = CONCAT71(local_e8._1_7_,cVar8);
      FUN_14035750e(&local_88,&local_108,lVar20);
      plVar15 = (longlong *)*plVar12;
      *plVar12 = lVar20;
      if (plVar15 != (longlong *)0x0) goto LAB_1403558f6;
    }
    if (local_88 == (ulonglong ******)0xfffffffffffffffe) goto LAB_140355b7e;
    local_d8 = local_88;
    local_c0 = local_70;
    local_d0 = local_80;
    uStack_cc = uStack_7c;
    uStack_c8 = uStack_78;
    uStack_c4 = uStack_74;
  }
  else {
LAB_140355b7e:
    FUN_14047e003(&local_d8,&local_138);
    if (local_118 != '\x02') {
      FUN_1400246e3(ppppppuStack_120);
    }
  }
  ppppppuVar22 = local_d8;
LAB_140355ac0:
  if (ppppppuVar22 == (ulonglong ******)0xffffffffffffffff) {
    FUN_1403564cf(param_1,param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140355af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14058512c + *(int *)(&DAT_14058512c + (longlong)ppppppuVar22 * 4)))
            (&DAT_14058512c,CONCAT44(uStack_cc,local_d0));
  return;
LAB_14035549f:
  if (((ulonglong)param_2[0x32] & (ulonglong)param_2[0x10]) != 0) {
LAB_14035594f:
    local_d0 = CONCAT31(local_d0._1_3_,1);
    goto LAB_140355ab9;
  }
  if (local_80 != 0xffffffff) {
    ppppppuVar11 = (ulonglong ******)FUN_1403646e0();
    bVar31 = ppppppuVar11 < ppppppuVar22;
    if (ppppppuVar11 == ppppppuVar22) {
      bVar31 = uVar28 < uVar9;
    }
    if (!bVar31) goto LAB_140355b58;
  }
  local_b8 = (ulonglong *******)&local_108;
  local_a8 = (ulonglong ******)&local_88;
  plVar12 = local_e0;
  ppppppuStack_b0 = param_2;
  if (((char)local_e0[1] == '\x01') ||
     (plVar12 = (longlong *)FUN_14047def6(local_e0), plVar12 != (longlong *)0x0)) {
    lVar20 = *plVar12;
    *plVar12 = 0;
    if (lVar20 == 0) {
      plVar12 = (longlong *)FUN_14047eea0();
      local_b8 = (ulonglong *******)0x0;
      local_138 = (ulonglong *******)&local_108;
      uStack_130 = ppppppuStack_b0;
      local_128 = local_a8;
      FUN_140357be5(&local_138,plVar12);
      LOCK();
      *plVar12 = *plVar12 + -1;
      UNLOCK();
      if (*plVar12 == 0) {
        FUN_140022a5e(plVar12);
      }
    }
    else {
      *(undefined8 *)(lVar20 + 0x18) = 0;
      *(undefined8 *)(lVar20 + 0x20) = 0;
      local_b8 = (ulonglong *******)0x0;
      local_138 = (ulonglong *******)&local_108;
      uStack_130 = ppppppuStack_b0;
      local_128 = local_a8;
      FUN_140357be5(&local_138,lVar20);
      plVar15 = (longlong *)*plVar12;
      *plVar12 = lVar20;
      if (plVar15 != (longlong *)0x0) {
        LOCK();
        *plVar15 = *plVar15 + -1;
        UNLOCK();
        if (*plVar15 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047e0dc(&local_b8);
  }
  goto LAB_1403553c5;
LAB_140355b58:
  local_d0 = local_d0 & 0xffffff00;
LAB_140355ab9:
  ppppppuVar22 = (ulonglong ******)0xffffffffffffffff;
  goto LAB_140355ac0;
}


