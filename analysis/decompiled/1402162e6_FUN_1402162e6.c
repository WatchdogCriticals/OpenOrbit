// FUN_1402162e6 @ 1402162e6 size=2839

/* WARNING: Type propagation algorithm not settling */

void FUN_1402162e6(longlong *param_1,longlong param_2,longlong *****param_3)

{
  ulonglong ******ppppppuVar1;
  ulonglong ***pppuVar2;
  char cVar3;
  longlong ***ppplVar4;
  longlong ****pppplVar5;
  longlong *plVar6;
  ulonglong ****ppppuVar7;
  ulonglong ***pppuVar8;
  code *pcVar9;
  ulonglong ******ppppppuVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  longlong *****ppppplVar14;
  longlong *plVar15;
  longlong ****pppplVar16;
  longlong ****pppplVar17;
  longlong ***ppplVar18;
  HANDLE pvVar19;
  longlong *plVar20;
  uint uVar21;
  int iVar22;
  ulonglong *****pppppuVar23;
  undefined **ppuVar24;
  ulonglong uVar25;
  uint uVar26;
  longlong *****ppppplVar27;
  int iVar28;
  uint uVar29;
  longlong lVar30;
  longlong lVar31;
  uint uVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong ****pppplVar35;
  bool bVar36;
  longlong *****local_138;
  ulonglong *******pppppppuStack_130;
  ulonglong ******local_128;
  longlong *****ppppplStack_120;
  ulonglong *******local_118;
  ulonglong ******ppppppuStack_110;
  ulonglong *****pppppuStack_108;
  ulonglong ******ppppppuStack_100;
  char local_f8;
  ulonglong *******local_e8;
  ulonglong ******ppppppuStack_e0;
  longlong *****local_d8;
  ulonglong ******ppppppuStack_d0;
  undefined8 local_c8;
  longlong *******local_b8;
  longlong *****ppppplStack_b0;
  ulonglong *****pppppuStack_a8;
  undefined8 uStack_a0;
  ulonglong *****local_98;
  longlong *local_90;
  longlong *****local_88;
  uint local_80;
  undefined4 uStack_7c;
  ulonglong ******ppppppuStack_78;
  longlong *****local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong *****local_58;
  ulonglong *****local_50;
  undefined4 local_48;
  
  if (param_2 == 0) {
    local_80 = 0xffffffff;
    local_d8 = (longlong *****)0x0;
    ppppppuStack_d0 = (ulonglong ******)0x0;
    local_e8 = (ulonglong *******)0x0;
    ppppppuStack_e0 = (ulonglong ******)0x0;
    local_c8 = 0;
    lVar34 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar15 = (longlong *)(lVar34 + 0x108);
LAB_1402165e4:
    pppplVar17 = *param_3;
    iVar28 = 1;
    iVar22 = 0;
    uVar26 = 0;
    do {
      uVar12 = local_80;
      ppppplVar27 = local_88;
      uVar29 = 6;
      if (uVar26 < 6) {
        uVar29 = uVar26;
      }
      uVar29 = uVar29 * uVar29;
      uVar25 = (longlong)param_3[0x32] - 1U & (ulonglong)pppplVar17;
      pppplVar16 = (longlong ****)param_3[0x33][uVar25 * 5 + 4];
      if ((longlong ****)((longlong)pppplVar17 + 1U) == pppplVar16) {
        if (param_3[0x30] <= (longlong ****)(uVar25 + 1)) {
          pppplVar16 = (longlong ****)
                       ((-(longlong)param_3[0x31] & (ulonglong)pppplVar17) + (longlong)param_3[0x31]
                       );
        }
        LOCK();
        pppplVar35 = *param_3;
        if (pppplVar17 == pppplVar35) {
          *param_3 = pppplVar16;
        }
        UNLOCK();
        uVar12 = uVar26;
        if (pppplVar17 == pppplVar35) {
          local_e8 = (ulonglong *******)(param_3[0x33] + uVar25 * 5);
          ppppppuStack_e0 = (ulonglong ******)((longlong)pppplVar17 + (longlong)param_3[0x31]);
          ppppplVar27 = (longlong *****)*local_e8;
          pppppuStack_108 = (ulonglong *****)local_e8[3];
          local_118 = (ulonglong *******)local_e8[1];
          ppppppuStack_110 = local_e8[2];
          local_e8[4] = ppppppuStack_e0;
          FUN_140068b06(param_3 + 0x20);
          if (ppppplVar27 == (longlong *****)0xfffffffffffffffe) goto LAB_140216934;
          ppppplStack_120 = (longlong *****)pppppuStack_108;
          pppppppuStack_130 = local_118;
          local_128 = ppppppuStack_110;
          goto LAB_140216a17;
        }
        while (uVar12 != 0) {
          uVar29 = uVar29 - 1;
          uVar12 = uVar29;
        }
      }
      else if (pppplVar16 == pppplVar17) {
        LOCK();
        UNLOCK();
        uVar21 = uVar26;
        if ((longlong ****)(~(ulonglong)param_3[0x32] & (ulonglong)param_3[0x10]) == pppplVar17)
        goto LAB_1402166c2;
        while (uVar21 != 0) {
          uVar29 = uVar29 - 1;
          uVar21 = uVar29;
        }
      }
      else if (uVar26 < 7) {
        if (uVar26 != 0) {
          iVar13 = iVar22;
          do {
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      pppplVar17 = *param_3;
      uVar26 = uVar26 + 1;
      iVar22 = iVar22 + iVar28;
      iVar28 = iVar28 + 2;
    } while( true );
  }
  if (param_2 == 1) {
    local_80 = 0xffffffff;
    local_d8 = (longlong *****)0x0;
    ppppppuStack_d0 = (ulonglong ******)0x0;
    local_e8 = (ulonglong *******)0x0;
    ppppppuStack_e0 = (ulonglong ******)0x0;
    local_c8 = 0;
    local_90 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140216369:
    pppplVar17 = *param_3;
    pppplVar16 = param_3[1];
    iVar28 = 1;
    uVar29 = 0;
    uVar26 = 0;
    while( true ) {
      uVar12 = local_80;
      ppppplVar27 = local_88;
      uVar21 = 6;
      if (uVar26 < 6) {
        uVar21 = uVar26;
      }
      uVar25 = (ulonglong)pppplVar17 >> 1;
      uVar32 = (uint)uVar25 & 0x1f;
      uVar33 = (ulonglong)uVar32;
      if (uVar33 != 0x1f) break;
      if (uVar26 < 7) {
        if (uVar26 != 0) {
          uVar12 = uVar29;
          do {
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      else {
LAB_14021640a:
        SwitchToThread();
      }
LAB_14021640d:
      pppplVar17 = *param_3;
      pppplVar16 = param_3[1];
      uVar26 = uVar26 + 1;
      uVar29 = uVar29 + iVar28;
      iVar28 = iVar28 + 2;
    }
    pppplVar35 = (longlong ****)((longlong)pppplVar17 + 2);
    if (((ulonglong)pppplVar17 & 1) != 0) {
LAB_1402163d8:
      if (pppplVar16 == (longlong ****)0x0) {
        uVar12 = uVar29;
        uVar21 = uVar26;
        if (6 < uVar26) goto LAB_14021640a;
        while (uVar21 != 0) {
          uVar12 = uVar12 - 1;
          uVar21 = uVar12;
        }
        goto LAB_14021640d;
      }
      LOCK();
      pppplVar5 = *param_3;
      if (pppplVar17 == pppplVar5) {
        *param_3 = pppplVar35;
      }
      UNLOCK();
      if (pppplVar17 != pppplVar5) {
        if (uVar26 != 0) {
          iVar22 = uVar21 * uVar21;
          do {
            iVar22 = iVar22 + -1;
          } while (iVar22 != 0);
        }
        goto LAB_14021640d;
      }
      if (uVar32 == 0x1e) {
        pppplVar17 = (longlong ****)FUN_140247965(pppplVar16);
        ppplVar18 = *pppplVar17;
        param_3[1] = pppplVar17;
        *param_3 = (longlong ****)
                   (((ulonglong)pppplVar35 & 0xfffffffffffffffe) +
                    (ulonglong)(ppplVar18 != (longlong ***)0x0) + 2);
      }
      local_d8 = (longlong *****)pppplVar16;
      ppppppuStack_d0 = (ulonglong ******)uVar33;
      FUN_140268fb1(pppplVar16 + uVar33 * 5 + 1);
      ppppplVar27 = (longlong *****)pppplVar16[uVar33 * 5 + 1];
      local_58 = (longlong *****)pppplVar16[uVar33 * 5 + 4];
      local_68 = *(undefined4 *)(pppplVar16 + uVar33 * 5 + 2);
      uStack_64 = *(undefined4 *)((longlong)pppplVar16 + uVar33 * 0x28 + 0x14);
      uStack_60 = *(undefined4 *)(pppplVar16 + uVar33 * 5 + 3);
      uStack_5c = *(undefined4 *)((longlong)pppplVar16 + uVar33 * 0x28 + 0x1c);
      lVar34 = uVar33 + 1;
      if (lVar34 == 0x1f) {
        lVar34 = 0;
        goto LAB_1402169c8;
      }
      ppplVar18 = pppplVar16[uVar33 * 5 + 5];
      do {
        LOCK();
        ppplVar4 = pppplVar16[uVar33 * 5 + 5];
        bVar36 = ppplVar18 == ppplVar4;
        if (bVar36) {
          pppplVar16[uVar33 * 5 + 5] = (longlong ***)((ulonglong)ppplVar18 | 2);
        }
        else {
          ppplVar18 = ppplVar4;
        }
        UNLOCK();
      } while (!bVar36);
      if (((ulonglong)ppplVar18 & 4) != 0) {
        if ((uint)lVar34 < 0x1e) {
LAB_1402169c8:
          do {
            if (((ulonglong)pppplVar16[lVar34 * 5 + 5] & 2) == 0) {
              ppplVar18 = pppplVar16[lVar34 * 5 + 5];
              do {
                LOCK();
                ppplVar4 = pppplVar16[lVar34 * 5 + 5];
                bVar36 = ppplVar18 == ppplVar4;
                if (bVar36) {
                  pppplVar16[lVar34 * 5 + 5] = (longlong ***)((ulonglong)ppplVar18 | 4);
                }
                else {
                  ppplVar18 = ppplVar4;
                }
                UNLOCK();
              } while (!bVar36);
              if (((ulonglong)ppplVar18 & 2) == 0) goto LAB_140216a57;
            }
            lVar34 = lVar34 + 1;
          } while (lVar34 != 0x1e);
        }
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,pppplVar16);
      }
LAB_140216a57:
      if (ppppplVar27 != (longlong *****)0xfffffffffffffffe) {
        pppppppuStack_130 = (ulonglong *******)CONCAT44(uStack_64,local_68);
        local_128 = (ulonglong ******)CONCAT44(uStack_5c,uStack_60);
        ppppplStack_120 = local_58;
        local_138 = ppppplVar27;
        goto LAB_140216b89;
      }
LAB_140216a5d:
      pppppppuStack_130 = (ulonglong *******)CONCAT71(pppppppuStack_130._1_7_,1);
      local_138 = (longlong *****)0xfffffffffffffffe;
      goto LAB_140216a6b;
    }
    LOCK();
    UNLOCK();
    pppplVar5 = param_3[0x10];
    if (uVar25 != (ulonglong)pppplVar5 >> 1) {
      pppplVar35 = (longlong ****)
                   ((ulonglong)pppplVar35 |
                   (ulonglong)(0x3f < ((ulonglong)pppplVar5 ^ (ulonglong)pppplVar17)));
      goto LAB_1402163d8;
    }
    if (((ulonglong)pppplVar5 & 1) != 0) goto LAB_140216a5d;
    if (local_80 == 0xffffffff) {
LAB_140216450:
      local_b8 = (longlong *******)&local_e8;
      pppppuStack_a8 = (ulonglong *****)&local_88;
      plVar15 = local_90;
      ppppplStack_b0 = param_3;
      if (((char)local_90[1] == '\x01') ||
         (plVar15 = (longlong *)FUN_140489617(local_90), plVar15 != (longlong *)0x0)) {
        lVar34 = *plVar15;
        *plVar15 = 0;
        if (lVar34 == 0) {
          plVar15 = (longlong *)FUN_14047eea0();
          local_b8 = (longlong *******)0x0;
          local_118 = (ulonglong *******)&local_e8;
          ppppppuStack_110 = (ulonglong ******)ppppplStack_b0;
          pppppuStack_108 = pppppuStack_a8;
          FUN_140104711(&local_118,plVar15);
          LOCK();
          *plVar15 = *plVar15 + -1;
          UNLOCK();
          if (*plVar15 == 0) {
            FUN_140022a5e(plVar15);
          }
        }
        else {
          *(undefined8 *)(lVar34 + 0x18) = 0;
          *(undefined8 *)(lVar34 + 0x20) = 0;
          local_b8 = (longlong *******)0x0;
          local_118 = (ulonglong *******)&local_e8;
          ppppppuStack_110 = (ulonglong ******)ppppplStack_b0;
          pppppuStack_108 = pppppuStack_a8;
          FUN_140104711(&local_118,lVar34);
          plVar20 = (longlong *)*plVar15;
          *plVar15 = lVar34;
          if (plVar20 != (longlong *)0x0) {
            LOCK();
            *plVar20 = *plVar20 + -1;
            UNLOCK();
            if (*plVar20 == 0) {
              FUN_140022a5e();
            }
          }
        }
      }
      else {
        FUN_14047511e(&local_b8);
      }
      goto LAB_140216369;
    }
    ppppplVar14 = (longlong *****)FUN_1403646e0();
    bVar36 = ppppplVar14 < ppppplVar27;
    if (ppppplVar14 == ppppplVar27) {
      bVar36 = (uint)uVar25 < uVar12;
    }
    if (bVar36) goto LAB_140216450;
LAB_140216d07:
    pppppppuStack_130 = (ulonglong *******)((ulonglong)pppppppuStack_130 & 0xffffffffffffff00);
    local_138 = (longlong *****)0xfffffffffffffffe;
    ppppplVar27 = (longlong *****)0xfffffffffffffffe;
    goto LAB_140216b89;
  }
  local_48 = 0xffffffff;
  pppppuStack_a8 = (ulonglong *****)0x0;
  uStack_a0 = 0;
  local_b8 = (longlong *******)0x0;
  ppppplStack_b0 = (longlong *****)0x0;
  local_98 = (ulonglong *****)0x0;
  FUN_140193de0(&local_e8,param_3);
  ppppppuVar10 = ppppppuStack_e0;
  cVar11 = (char)local_d8;
  if ((int)local_e8 == 1) {
    local_118 = (ulonglong *******)ppppppuStack_e0;
    ppppppuStack_110 = (ulonglong ******)CONCAT71(ppppppuStack_110._1_7_,(char)local_d8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_118,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar25 = CONCAT71((int7)((ulonglong)&local_e8 >> 8),(char)local_d8);
  if (ppppppuStack_e0[3] != (ulonglong *****)0x0) {
    ppppppuVar1 = ppppppuStack_e0 + 1;
    lVar34 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    pppppuVar23 = ppppppuStack_e0[2];
    lVar30 = (longlong)ppppppuStack_e0[3] * 0x18;
    lVar31 = 0;
    do {
      ppppuVar7 = *pppppuVar23;
      if (ppppuVar7[5] != (ulonglong ***)(lVar34 + 0x118)) {
        LOCK();
        bVar36 = ppppuVar7[3] == (ulonglong ***)0x0;
        if (bVar36) {
          ppppuVar7[3] = (ulonglong ***)pppppuVar23[1];
        }
        UNLOCK();
        if (bVar36) {
          if (pppppuVar23[2] != (ulonglong ****)0x0) {
            ppppuVar7[4] = (ulonglong ***)pppppuVar23[2];
          }
          pppuVar8 = ppppuVar7[2];
          LOCK();
          pppuVar2 = pppuVar8 + 7;
          cVar3 = *(char *)pppuVar2;
          *(char *)pppuVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(pppuVar8 + 7);
          }
          FUN_140382702(&local_118,ppppppuVar1,lVar31,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_118 != (ulonglong *******)0x0) {
            local_98 = pppppuStack_108;
            FUN_1400246e3(ppppppuVar10,uVar25 & 0xffffffff);
            if (pppppuStack_108 == (ulonglong *****)0x0) {
              pppppppuStack_130 = (ulonglong *******)CONCAT71(pppppppuStack_130._1_7_,1);
              local_138 = (longlong *****)0xfffffffffffffffe;
            }
            else {
              if (*(char *)((longlong)pppppuStack_108 + 0x21) == '\0') {
                FUN_1402691a9(pppppuStack_108);
                local_138 = (longlong *****)*pppppuStack_108;
                *pppppuStack_108 = (ulonglong ****)0xfffffffffffffffe;
                if (local_138 == (longlong *****)0xfffffffffffffffe) {
                  ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_140216df6;
                }
                local_d8 = (longlong *****)pppppuStack_108[3];
                local_e8 = (ulonglong *******)pppppuStack_108[1];
                ppppppuStack_e0 = (ulonglong ******)pppppuStack_108[2];
                pvVar19 = GetProcessHeap();
                HeapFree(pvVar19,0,pppppuStack_108);
              }
              else {
                local_138 = (longlong *****)*pppppuStack_108;
                *pppppuStack_108 = (ulonglong ****)0xfffffffffffffffe;
                if (local_138 == (longlong *****)0xfffffffffffffffe) {
                  ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_140216df6:
                  FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
                  pcVar9 = (code *)invalidInstructionException();
                  (*pcVar9)();
                }
                local_d8 = (longlong *****)pppppuStack_108[3];
                local_e8 = (ulonglong *******)pppppuStack_108[1];
                ppppppuStack_e0 = (ulonglong ******)pppppuStack_108[2];
                *(undefined1 *)(pppppuStack_108 + 4) = 1;
              }
              pppppppuStack_130 = local_e8;
              local_128 = ppppppuStack_e0;
              ppppplStack_120 = local_d8;
            }
            ppppplVar27 = local_138;
            LOCK();
            *local_118 = (ulonglong ******)((longlong)*local_118 + -1);
            UNLOCK();
            if (*local_118 == (ulonglong ******)0x0) {
              FUN_140022a5e(local_118);
            }
            goto LAB_140216b89;
          }
          break;
        }
      }
      pppppuVar23 = pppppuVar23 + 3;
      lVar31 = lVar31 + 1;
      lVar30 = lVar30 + -0x18;
    } while (lVar30 != 0);
  }
  if (*(char *)(ppppppuVar10 + 0xd) != '\0') {
    pppppppuStack_130 = (ulonglong *******)CONCAT71(pppppppuStack_130._1_7_,1);
    local_138 = (longlong *****)0xfffffffffffffffe;
    FUN_1400246e3(ppppppuVar10,uVar25 & 0xffffffff);
LAB_140216a6b:
    ppppplVar27 = (longlong *****)0xfffffffffffffffe;
    goto LAB_140216b89;
  }
  local_118 = (ulonglong *******)&local_b8;
  ppppppuStack_110 = &local_50;
  ppppppuStack_100 = ppppppuVar10;
  local_f8 = cVar11;
  lVar34 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar15 = (longlong *)(lVar34 + 0x108);
  pppppuStack_108 = (ulonglong *****)param_3;
  if ((*(char *)(lVar34 + 0x110) == '\x01') ||
     (plVar15 = (longlong *)FUN_140489617(plVar15), plVar15 != (longlong *)0x0)) {
    lVar34 = *plVar15;
    *plVar15 = 0;
    if (lVar34 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_f8 = '\x02';
      local_e8 = local_118;
      ppppppuStack_e0 = ppppppuStack_110;
      local_d8 = (longlong *****)pppppuStack_108;
      ppppppuStack_d0 = ppppppuStack_100;
      local_c8 = CONCAT71(local_c8._1_7_,cVar11);
      FUN_1402172a3(&local_88,&local_e8,plVar20);
LAB_140216b46:
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 == 0) {
        FUN_140022a5e(plVar20);
      }
    }
    else {
      *(undefined8 *)(lVar34 + 0x18) = 0;
      *(undefined8 *)(lVar34 + 0x20) = 0;
      local_f8 = '\x02';
      local_e8 = local_118;
      ppppppuStack_e0 = ppppppuStack_110;
      local_d8 = (longlong *****)pppppuStack_108;
      ppppppuStack_d0 = ppppppuStack_100;
      local_c8 = CONCAT71(local_c8._1_7_,cVar11);
      FUN_1402172a3(&local_88,&local_e8,lVar34);
      plVar20 = (longlong *)*plVar15;
      *plVar15 = lVar34;
      if (plVar20 != (longlong *)0x0) goto LAB_140216b46;
    }
    if (local_88 == (longlong *****)0xfffffffffffffffd) goto LAB_140216d7b;
    local_138 = local_88;
    pppppppuStack_130 = (ulonglong *******)CONCAT44(uStack_7c,local_80);
    local_128 = ppppppuStack_78;
    ppppplStack_120 = local_70;
  }
  else {
LAB_140216d7b:
    FUN_140478192(&local_138,&local_118);
    if (local_f8 != '\x02') {
      FUN_1400246e3(ppppppuStack_100);
    }
  }
  ppppplVar27 = local_138;
LAB_140216b89:
  if (ppppplVar27 == (longlong *****)0xfffffffffffffffe) {
    *param_1 = -2;
  }
  else {
    param_1[2] = (longlong)local_128;
    param_1[3] = (longlong)ppppplStack_120;
    *param_1 = (longlong)local_138;
    param_1[1] = (longlong)pppppppuStack_130;
  }
  return;
LAB_1402166c2:
  if (((ulonglong)param_3[0x32] & (ulonglong)param_3[0x10]) != 0) {
LAB_140216934:
    pppppppuStack_130 = (ulonglong *******)CONCAT71(pppppppuStack_130._1_7_,1);
    ppppplVar27 = (longlong *****)0xfffffffffffffffe;
LAB_140216a17:
    local_138 = ppppplVar27;
    goto LAB_140216b89;
  }
  if (local_80 != 0xffffffff) {
    ppppplVar14 = (longlong *****)FUN_1403646e0();
    bVar36 = ppppplVar14 < ppppplVar27;
    if (ppppplVar14 == ppppplVar27) {
      bVar36 = uVar29 < uVar12;
    }
    if (!bVar36) goto LAB_140216d07;
  }
  pppppuStack_a8 = (ulonglong *****)&local_88;
  plVar20 = plVar15;
  local_b8 = (longlong *******)&local_e8;
  ppppplStack_b0 = param_3;
  if ((*(char *)(lVar34 + 0x110) == '\x01') ||
     (plVar20 = (longlong *)FUN_140489617(plVar15), plVar20 != (longlong *)0x0)) {
    lVar30 = *plVar20;
    *plVar20 = 0;
    if (lVar30 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_b8 = (longlong *******)0x0;
      ppppppuStack_110 = (ulonglong ******)ppppplStack_b0;
      pppppuStack_108 = pppppuStack_a8;
      local_118 = (ulonglong *******)&local_e8;
      FUN_1401049df(&local_118,plVar20);
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 == 0) {
        FUN_140022a5e(plVar20);
      }
    }
    else {
      *(undefined8 *)(lVar30 + 0x18) = 0;
      *(undefined8 *)(lVar30 + 0x20) = 0;
      local_b8 = (longlong *******)0x0;
      ppppppuStack_110 = (ulonglong ******)ppppplStack_b0;
      pppppuStack_108 = pppppuStack_a8;
      local_118 = (ulonglong *******)&local_e8;
      FUN_1401049df(&local_118,lVar30);
      plVar6 = (longlong *)*plVar20;
      *plVar20 = lVar30;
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
    FUN_14047517f(&local_b8);
  }
  goto LAB_1402165e4;
}


