// FUN_1400fdeae @ 1400fdeae size=2734

/* WARNING: Type propagation algorithm not settling */

void FUN_1400fdeae(ulonglong *param_1,longlong param_2,undefined8 *****param_3)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  longlong lVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined8 ***pppuVar6;
  undefined8 ****ppppuVar7;
  longlong *plVar8;
  longlong ****pppplVar9;
  longlong ***ppplVar10;
  code *pcVar11;
  longlong ******pppppplVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  undefined8 *****pppppuVar16;
  longlong *plVar17;
  undefined8 ****ppppuVar18;
  undefined8 ****ppppuVar19;
  undefined8 ***pppuVar20;
  HANDLE pvVar21;
  longlong *plVar22;
  uint uVar23;
  int iVar24;
  longlong *****ppppplVar25;
  undefined **ppuVar26;
  ulonglong uVar27;
  uint uVar28;
  undefined8 *****pppppuVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  uint uVar33;
  ulonglong uVar34;
  longlong lVar35;
  undefined8 ****ppppuVar36;
  bool bVar37;
  undefined8 *****local_120;
  undefined8 *******pppppppuStack_118;
  undefined8 *****pppppuStack_110;
  longlong *******local_108;
  longlong ******pppppplStack_100;
  longlong *****ppppplStack_f8;
  longlong ******pppppplStack_f0;
  char local_e8;
  undefined8 *******local_d8;
  undefined8 *****pppppuStack_d0;
  longlong *****ppppplStack_c8;
  undefined8 uStack_c0;
  undefined8 *****local_b8;
  undefined8 *****local_b0;
  uint local_a8;
  undefined4 uStack_a4;
  undefined8 *****pppppuStack_a0;
  longlong *******local_98;
  longlong ******pppppplStack_90;
  undefined8 *****local_88;
  longlong ******pppppplStack_80;
  undefined8 local_78;
  longlong *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong *****local_50;
  undefined4 local_48;
  
  if (param_2 == 0) {
    local_a8 = 0xffffffff;
    local_88 = (undefined8 *****)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_98 = (longlong *******)0x0;
    pppppplStack_90 = (longlong ******)0x0;
    local_78 = 0;
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar17 = (longlong *)(lVar3 + 0x108);
LAB_1400fe1ac:
    ppppuVar19 = *param_3;
    iVar30 = 1;
    iVar24 = 0;
    uVar28 = 0;
    do {
      uVar14 = local_a8;
      pppppuVar29 = local_b0;
      uVar31 = 6;
      if (uVar28 < 6) {
        uVar31 = uVar28;
      }
      uVar31 = uVar31 * uVar31;
      uVar27 = (longlong)param_3[0x32] - 1U & (ulonglong)ppppuVar19;
      ppppuVar18 = (undefined8 ****)param_3[0x33][uVar27 * 4];
      if ((undefined8 ****)((longlong)ppppuVar19 + 1U) == ppppuVar18) {
        if (param_3[0x30] <= (undefined8 ****)(uVar27 + 1)) {
          ppppuVar18 = (undefined8 ****)
                       ((-(longlong)param_3[0x31] & (ulonglong)ppppuVar19) + (longlong)param_3[0x31]
                       );
        }
        LOCK();
        ppppuVar36 = *param_3;
        if (ppppuVar19 == ppppuVar36) {
          *param_3 = ppppuVar18;
        }
        UNLOCK();
        uVar14 = uVar28;
        if (ppppuVar19 == ppppuVar36) {
          local_98 = (longlong *******)(param_3[0x33] + uVar27 * 4);
          pppppplStack_90 = (longlong ******)((longlong)ppppuVar19 + (longlong)param_3[0x31]);
          pppppuVar29 = local_98[1];
          local_108 = (longlong *******)local_98[2];
          pppppplStack_100 = local_98[3];
          *local_98 = pppppplStack_90;
          FUN_140068b06(param_3 + 0x20);
          if (pppppuVar29 == (undefined8 *****)0xffffffffffffffff) goto LAB_1400fe6ef;
          pppppppuStack_118 = local_108;
          pppppuStack_110 = pppppplStack_100;
          goto LAB_1400fe6fb;
        }
        while (uVar14 != 0) {
          uVar31 = uVar31 - 1;
          uVar14 = uVar31;
        }
      }
      else if (ppppuVar18 == ppppuVar19) {
        LOCK();
        UNLOCK();
        uVar23 = uVar28;
        if ((undefined8 ****)(~(ulonglong)param_3[0x32] & (ulonglong)param_3[0x10]) == ppppuVar19)
        goto LAB_1400fe28c;
        while (uVar23 != 0) {
          uVar31 = uVar31 - 1;
          uVar23 = uVar31;
        }
      }
      else if (uVar28 < 7) {
        if (uVar28 != 0) {
          iVar15 = iVar24;
          do {
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      ppppuVar19 = *param_3;
      uVar28 = uVar28 + 1;
      iVar24 = iVar24 + iVar30;
      iVar30 = iVar30 + 2;
    } while( true );
  }
  if (param_2 == 1) {
    local_a8 = 0xffffffff;
    local_88 = (undefined8 *****)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_98 = (longlong *******)0x0;
    pppppplStack_90 = (longlong ******)0x0;
    local_78 = 0;
    local_70 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_1400fdf31:
    ppppuVar19 = *param_3;
    ppppuVar18 = param_3[1];
    iVar30 = 1;
    uVar31 = 0;
    uVar28 = 0;
    while( true ) {
      uVar14 = local_a8;
      pppppuVar29 = local_b0;
      uVar23 = 6;
      if (uVar28 < 6) {
        uVar23 = uVar28;
      }
      uVar27 = (ulonglong)ppppuVar19 >> 1;
      uVar33 = (uint)uVar27 & 0x1f;
      uVar34 = (ulonglong)uVar33;
      if (uVar34 != 0x1f) break;
      if (uVar28 < 7) {
        if (uVar28 != 0) {
          uVar14 = uVar31;
          do {
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      else {
LAB_1400fdfd2:
        SwitchToThread();
      }
LAB_1400fdfd5:
      ppppuVar19 = *param_3;
      ppppuVar18 = param_3[1];
      uVar28 = uVar28 + 1;
      uVar31 = uVar31 + iVar30;
      iVar30 = iVar30 + 2;
    }
    ppppuVar36 = (undefined8 ****)((longlong)ppppuVar19 + 2);
    if (((ulonglong)ppppuVar19 & 1) != 0) {
LAB_1400fdfa0:
      if (ppppuVar18 == (undefined8 ****)0x0) {
        uVar14 = uVar31;
        uVar23 = uVar28;
        if (6 < uVar28) goto LAB_1400fdfd2;
        while (uVar23 != 0) {
          uVar14 = uVar14 - 1;
          uVar23 = uVar14;
        }
        goto LAB_1400fdfd5;
      }
      LOCK();
      ppppuVar7 = *param_3;
      if (ppppuVar19 == ppppuVar7) {
        *param_3 = ppppuVar36;
      }
      UNLOCK();
      if (ppppuVar19 != ppppuVar7) {
        if (uVar28 != 0) {
          iVar24 = uVar23 * uVar23;
          do {
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
        }
        goto LAB_1400fdfd5;
      }
      if (uVar33 == 0x1e) {
        ppppuVar19 = (undefined8 ****)FUN_14016b25f(ppppuVar18);
        pppuVar20 = ppppuVar19[0x7c];
        param_3[1] = ppppuVar19;
        *param_3 = (undefined8 ****)
                   (((ulonglong)ppppuVar36 & 0xfffffffffffffffe) +
                    (ulonglong)(pppuVar20 != (undefined8 ***)0x0) + 2);
      }
      uVar27 = (ulonglong)(uVar33 << 5);
      lVar3 = (longlong)ppppuVar18 + uVar27;
      local_88 = (undefined8 *****)ppppuVar18;
      pppppplStack_80 = (longlong ******)uVar34;
      FUN_14016b20a(lVar3);
      pppppuVar29 = *(undefined8 ******)((longlong)ppppuVar18 + uVar27);
      puVar4 = (undefined4 *)((longlong)ppppuVar18 + uVar27 + 8);
      local_68 = *puVar4;
      uStack_64 = puVar4[1];
      uStack_60 = puVar4[2];
      uStack_5c = puVar4[3];
      lVar35 = uVar34 + 1;
      if (lVar35 == 0x1f) {
        lVar35 = 0;
        goto LAB_1400fe579;
      }
      uVar27 = *(ulonglong *)(lVar3 + 0x18);
      do {
        LOCK();
        uVar34 = *(ulonglong *)(lVar3 + 0x18);
        bVar37 = uVar27 == uVar34;
        if (bVar37) {
          *(ulonglong *)(lVar3 + 0x18) = uVar27 | 2;
        }
        else {
          uVar27 = uVar34;
        }
        UNLOCK();
      } while (!bVar37);
      if ((uVar27 & 4) != 0) {
        if ((uint)lVar35 < 0x1e) {
LAB_1400fe579:
          do {
            if (((ulonglong)ppppuVar18[lVar35 * 4 + 3] & 2) == 0) {
              pppuVar20 = ppppuVar18[lVar35 * 4 + 3];
              do {
                LOCK();
                pppuVar6 = ppppuVar18[lVar35 * 4 + 3];
                bVar37 = pppuVar20 == pppuVar6;
                if (bVar37) {
                  ppppuVar18[lVar35 * 4 + 3] = (undefined8 ***)((ulonglong)pppuVar20 | 4);
                }
                else {
                  pppuVar20 = pppuVar6;
                }
                UNLOCK();
              } while (!bVar37);
              if (((ulonglong)pppuVar20 & 2) == 0) goto LAB_1400fe5e4;
            }
            lVar35 = lVar35 + 1;
          } while (lVar35 != 0x1e);
        }
        pvVar21 = GetProcessHeap();
        HeapFree(pvVar21,0,ppppuVar18);
      }
LAB_1400fe5e4:
      if (pppppuVar29 != (undefined8 *****)0xffffffffffffffff) {
        pppppppuStack_118 = (undefined8 *******)CONCAT44(uStack_64,local_68);
        pppppuStack_110 = (undefined8 *****)CONCAT44(uStack_5c,uStack_60);
        local_120 = pppppuVar29;
        goto LAB_1400fe835;
      }
LAB_1400fe820:
      pppppppuStack_118 = (undefined8 *******)CONCAT71(pppppppuStack_118._1_7_,1);
      local_120 = (undefined8 *****)0xffffffffffffffff;
      goto LAB_1400fe82e;
    }
    LOCK();
    UNLOCK();
    ppppuVar7 = param_3[0x10];
    if (uVar27 != (ulonglong)ppppuVar7 >> 1) {
      ppppuVar36 = (undefined8 ****)
                   ((ulonglong)ppppuVar36 |
                   (ulonglong)(0x3f < ((ulonglong)ppppuVar7 ^ (ulonglong)ppppuVar19)));
      goto LAB_1400fdfa0;
    }
    if (((ulonglong)ppppuVar7 & 1) != 0) goto LAB_1400fe820;
    if (local_a8 == 0xffffffff) {
LAB_1400fe018:
      local_d8 = &local_98;
      ppppplStack_c8 = (longlong *****)&local_b0;
      plVar17 = local_70;
      pppppuStack_d0 = param_3;
      if (((char)local_70[1] == '\x01') ||
         (plVar17 = (longlong *)FUN_140489617(local_70), plVar17 != (longlong *)0x0)) {
        lVar3 = *plVar17;
        *plVar17 = 0;
        if (lVar3 == 0) {
          plVar17 = (longlong *)FUN_14047eea0();
          local_d8 = (undefined8 *******)0x0;
          local_108 = (longlong *******)&local_98;
          pppppplStack_100 = (longlong ******)pppppuStack_d0;
          ppppplStack_f8 = ppppplStack_c8;
          FUN_140104711(&local_108,plVar17);
          LOCK();
          *plVar17 = *plVar17 + -1;
          UNLOCK();
          if (*plVar17 == 0) {
            FUN_140022a5e(plVar17);
          }
        }
        else {
          *(undefined8 *)(lVar3 + 0x18) = 0;
          *(undefined8 *)(lVar3 + 0x20) = 0;
          local_d8 = (undefined8 *******)0x0;
          local_108 = (longlong *******)&local_98;
          pppppplStack_100 = (longlong ******)pppppuStack_d0;
          ppppplStack_f8 = ppppplStack_c8;
          FUN_140104711(&local_108,lVar3);
          plVar22 = (longlong *)*plVar17;
          *plVar17 = lVar3;
          if (plVar22 != (longlong *)0x0) {
            LOCK();
            *plVar22 = *plVar22 + -1;
            UNLOCK();
            if (*plVar22 == 0) {
              FUN_140022a5e();
            }
          }
        }
      }
      else {
        FUN_14047511e(&local_d8);
      }
      goto LAB_1400fdf31;
    }
    pppppuVar16 = (undefined8 *****)FUN_1403646e0();
    bVar37 = pppppuVar16 < pppppuVar29;
    if (pppppuVar16 == pppppuVar29) {
      bVar37 = (uint)uVar27 < uVar14;
    }
    if (bVar37) goto LAB_1400fe018;
LAB_1400fe869:
    pppppppuStack_118 = (undefined8 *******)((ulonglong)pppppppuStack_118 & 0xffffffffffffff00);
    local_120 = (undefined8 *****)0xffffffffffffffff;
    pppppuVar29 = (undefined8 *****)0xffffffffffffffff;
    goto LAB_1400fe835;
  }
  local_48 = 0xffffffff;
  ppppplStack_c8 = (longlong *****)0x0;
  uStack_c0 = 0;
  local_d8 = (undefined8 *******)0x0;
  pppppuStack_d0 = (undefined8 *****)0x0;
  local_b8 = (undefined8 *****)0x0;
  FUN_140193de0(&local_98,param_3);
  pppppplVar12 = pppppplStack_90;
  cVar13 = (char)local_88;
  if ((int)local_98 == 1) {
    local_108 = (longlong *******)pppppplStack_90;
    pppppplStack_100 = (longlong ******)CONCAT71(pppppplStack_100._1_7_,(char)local_88);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  uVar27 = CONCAT71((int7)((ulonglong)&local_98 >> 8),(char)local_88);
  if (pppppplStack_90[3] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_90 + 1;
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar25 = pppppplStack_90[2];
    lVar35 = (longlong)pppppplStack_90[3] * 0x18;
    lVar32 = 0;
    do {
      pppplVar9 = *ppppplVar25;
      if (pppplVar9[5] != (longlong ***)(lVar3 + 0x118)) {
        LOCK();
        bVar37 = pppplVar9[3] == (longlong ***)0x0;
        if (bVar37) {
          pppplVar9[3] = (longlong ***)ppppplVar25[1];
        }
        UNLOCK();
        if (bVar37) {
          if (ppppplVar25[2] != (longlong ****)0x0) {
            pppplVar9[4] = (longlong ***)ppppplVar25[2];
          }
          ppplVar10 = pppplVar9[2];
          LOCK();
          ppplVar2 = ppplVar10 + 7;
          cVar5 = *(char *)ppplVar2;
          *(char *)ppplVar2 = '\x01';
          UNLOCK();
          if (cVar5 == -1) {
            WakeByAddressSingle(ppplVar10 + 7);
          }
          FUN_140382702(&local_98,pppppplVar1,lVar32,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_98 != (longlong *******)0x0) {
            local_b8 = local_88;
            FUN_1400246e3(pppppplVar12,uVar27 & 0xffffffff);
            if (local_88 == (undefined8 *****)0x0) {
              pppppppuStack_118 = (undefined8 *******)CONCAT71(pppppppuStack_118._1_7_,1);
              local_120 = (undefined8 *****)0xffffffffffffffff;
            }
            else {
              if (*(char *)((longlong)local_88 + 0x19) == '\0') {
                FUN_1403a2a39(local_88);
                local_120 = (undefined8 *****)*local_88;
                *local_88 = (undefined8 ****)0xffffffffffffffff;
                if (local_120 == (undefined8 *****)0xffffffffffffffff) {
                  ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_1400fe955;
                }
                local_108 = (longlong *******)local_88[1];
                pppppplStack_100 = (longlong ******)local_88[2];
                pvVar21 = GetProcessHeap();
                HeapFree(pvVar21,0,local_88);
              }
              else {
                local_120 = (undefined8 *****)*local_88;
                *local_88 = (undefined8 ****)0xffffffffffffffff;
                if (local_120 == (undefined8 *****)0xffffffffffffffff) {
                  ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1400fe955:
                  FUN_14046c1e0(ppuVar26);
                    /* WARNING: Does not return */
                  pcVar11 = (code *)invalidInstructionException();
                  (*pcVar11)();
                }
                local_108 = (longlong *******)local_88[1];
                pppppplStack_100 = (longlong ******)local_88[2];
                *(undefined1 *)(local_88 + 3) = 1;
              }
              pppppppuStack_118 = local_108;
              pppppuStack_110 = pppppplStack_100;
            }
            pppppuVar29 = local_120;
            LOCK();
            *local_98 = (longlong ******)((longlong)*local_98 + -1);
            UNLOCK();
            if (*local_98 == (longlong ******)0x0) {
              FUN_140022a5e(local_98);
            }
            goto LAB_1400fe835;
          }
          break;
        }
      }
      ppppplVar25 = ppppplVar25 + 3;
      lVar32 = lVar32 + 1;
      lVar35 = lVar35 + -0x18;
    } while (lVar35 != 0);
  }
  if (*(char *)(pppppplVar12 + 0xd) != '\0') {
    pppppppuStack_118 = (undefined8 *******)CONCAT71(pppppppuStack_118._1_7_,1);
    local_120 = (undefined8 *****)0xffffffffffffffff;
    FUN_1400246e3(pppppplVar12,uVar27 & 0xffffffff);
LAB_1400fe82e:
    pppppuVar29 = (undefined8 *****)0xffffffffffffffff;
    goto LAB_1400fe835;
  }
  local_108 = (longlong *******)&local_d8;
  pppppplStack_100 = &local_50;
  pppppplStack_f0 = pppppplVar12;
  local_e8 = cVar13;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar17 = (longlong *)(lVar3 + 0x108);
  ppppplStack_f8 = param_3;
  if ((*(char *)(lVar3 + 0x110) == '\x01') ||
     (plVar17 = (longlong *)FUN_140489617(plVar17), plVar17 != (longlong *)0x0)) {
    lVar3 = *plVar17;
    *plVar17 = 0;
    if (lVar3 == 0) {
      plVar22 = (longlong *)FUN_14047eea0();
      local_e8 = '\x02';
      local_98 = local_108;
      pppppplStack_90 = pppppplStack_100;
      local_88 = ppppplStack_f8;
      pppppplStack_80 = pppppplStack_f0;
      local_78 = CONCAT71(local_78._1_7_,cVar13);
      FUN_1400fed4f(&local_b0,&local_98,plVar22);
LAB_1400fe6b0:
      LOCK();
      *plVar22 = *plVar22 + -1;
      UNLOCK();
      if (*plVar22 == 0) {
        FUN_140022a5e(plVar22);
      }
    }
    else {
      *(undefined8 *)(lVar3 + 0x18) = 0;
      *(undefined8 *)(lVar3 + 0x20) = 0;
      local_e8 = '\x02';
      local_98 = local_108;
      pppppplStack_90 = pppppplStack_100;
      local_88 = ppppplStack_f8;
      pppppplStack_80 = pppppplStack_f0;
      local_78 = CONCAT71(local_78._1_7_,cVar13);
      FUN_1400fed4f(&local_b0,&local_98,lVar3);
      plVar22 = (longlong *)*plVar17;
      *plVar17 = lVar3;
      if (plVar22 != (longlong *)0x0) goto LAB_1400fe6b0;
    }
    if (local_b0 == (undefined8 *****)0xfffffffffffffffe) goto LAB_1400fe8da;
    local_120 = local_b0;
    pppppppuStack_118 = (undefined8 *******)CONCAT44(uStack_a4,local_a8);
    pppppuStack_110 = pppppuStack_a0;
  }
  else {
LAB_1400fe8da:
    FUN_14047502e(&local_120,&local_108);
    if (local_e8 != '\x02') {
      FUN_1400246e3(pppppplStack_f0);
    }
  }
  pppppuVar29 = local_120;
LAB_1400fe835:
  if (pppppuVar29 == (undefined8 *****)0xffffffffffffffff) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    param_1[2] = (ulonglong)pppppuStack_110;
    *param_1 = (ulonglong)local_120;
    param_1[1] = (ulonglong)pppppppuStack_118;
  }
  return;
LAB_1400fe28c:
  if (((ulonglong)param_3[0x32] & (ulonglong)param_3[0x10]) != 0) {
LAB_1400fe6ef:
    pppppppuStack_118 = (undefined8 *******)CONCAT71(pppppppuStack_118._1_7_,1);
    pppppuVar29 = (undefined8 *****)0xffffffffffffffff;
LAB_1400fe6fb:
    local_120 = pppppuVar29;
    goto LAB_1400fe835;
  }
  if (local_a8 != 0xffffffff) {
    pppppuVar16 = (undefined8 *****)FUN_1403646e0();
    bVar37 = pppppuVar16 < pppppuVar29;
    if (pppppuVar16 == pppppuVar29) {
      bVar37 = uVar31 < uVar14;
    }
    if (!bVar37) goto LAB_1400fe869;
  }
  ppppplStack_c8 = (longlong *****)&local_b0;
  plVar22 = plVar17;
  local_d8 = &local_98;
  pppppuStack_d0 = param_3;
  if ((*(char *)(lVar3 + 0x110) == '\x01') ||
     (plVar22 = (longlong *)FUN_140489617(plVar17), plVar22 != (longlong *)0x0)) {
    lVar35 = *plVar22;
    *plVar22 = 0;
    if (lVar35 == 0) {
      plVar22 = (longlong *)FUN_14047eea0();
      local_d8 = (undefined8 *******)0x0;
      pppppplStack_100 = (longlong ******)pppppuStack_d0;
      ppppplStack_f8 = ppppplStack_c8;
      local_108 = (longlong *******)&local_98;
      FUN_1401049df(&local_108,plVar22);
      LOCK();
      *plVar22 = *plVar22 + -1;
      UNLOCK();
      if (*plVar22 == 0) {
        FUN_140022a5e(plVar22);
      }
    }
    else {
      *(undefined8 *)(lVar35 + 0x18) = 0;
      *(undefined8 *)(lVar35 + 0x20) = 0;
      local_d8 = (undefined8 *******)0x0;
      pppppplStack_100 = (longlong ******)pppppuStack_d0;
      ppppplStack_f8 = ppppplStack_c8;
      local_108 = (longlong *******)&local_98;
      FUN_1401049df(&local_108,lVar35);
      plVar8 = (longlong *)*plVar22;
      *plVar22 = lVar35;
      if (plVar8 != (longlong *)0x0) {
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047517f(&local_d8);
  }
  goto LAB_1400fe1ac;
}


