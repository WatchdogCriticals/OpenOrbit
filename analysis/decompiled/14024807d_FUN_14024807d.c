// FUN_14024807d @ 14024807d size=2162

/* WARNING: Type propagation algorithm not settling */

longlong *******
FUN_14024807d(longlong param_1,longlong ******param_2,longlong *******param_3,longlong ******param_4
             )

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  char cVar3;
  longlong lVar4;
  longlong ****pppplVar5;
  longlong ***ppplVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  longlong *******ppppppplVar10;
  longlong ******pppppplVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  longlong *****ppppplVar15;
  longlong *****ppppplVar16;
  HANDLE pvVar17;
  longlong *****ppppplVar18;
  longlong *plVar19;
  longlong *plVar20;
  undefined **ppuVar21;
  uint uVar22;
  undefined8 unaff_RBP;
  uint uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  int iVar27;
  bool bVar28;
  longlong *****local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  longlong *******local_110;
  longlong ******local_108;
  longlong ******pppppplStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  longlong *******ppppppplStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong *local_d8;
  longlong *****local_d0;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong *******local_b8;
  longlong ******pppppplStack_b0;
  longlong ******local_a8;
  undefined8 uStack_a0;
  longlong ******local_98;
  longlong *******local_88;
  longlong ******pppppplStack_80;
  longlong ******pppppplStack_78;
  undefined8 local_70;
  longlong *******ppppppplStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_c8 = 0xffffffff;
    pppppplStack_78 = (longlong ******)0x0;
    local_70 = 0;
    local_88 = (longlong *******)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    ppppppplStack_68 = (longlong *******)0x0;
    local_d8 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_1402481ef:
    ppppplVar18 = param_2[0x10];
    ppppplVar16 = param_2[0x32];
    if (((ulonglong)ppppplVar16 & (ulonglong)ppppplVar18) == 0) {
      iVar13 = 1;
      iVar27 = 0;
      uVar22 = 0;
      do {
        uVar9 = local_c8;
        ppppplVar15 = local_d0;
        uVar23 = 6;
        if (uVar22 < 6) {
          uVar23 = uVar22;
        }
        uVar23 = uVar23 * uVar23;
        uVar24 = (longlong)ppppplVar16 - 1U & (ulonglong)ppppplVar18;
        ppppplVar16 = (longlong *****)param_2[0x33][uVar24 * 3 + 2];
        if (ppppplVar18 == ppppplVar16) {
          if ((longlong *****)(uVar24 + 1) < param_2[0x30]) {
            ppppplVar16 = (longlong *****)((longlong)ppppplVar18 + 1);
          }
          else {
            ppppplVar16 = (longlong *****)
                          ((-(longlong)param_2[0x31] & (ulonglong)ppppplVar18) +
                          (longlong)param_2[0x31]);
          }
          LOCK();
          bVar28 = ppppplVar18 == param_2[0x10];
          if (bVar28) {
            param_2[0x10] = ppppplVar16;
          }
          UNLOCK();
          uVar9 = uVar22;
          if (bVar28) {
            local_88 = (longlong *******)(param_2[0x33] + uVar24 * 3);
            pppppplStack_80 = (longlong ******)((longlong)ppppplVar18 + 1);
            *local_88 = (longlong ******)param_3;
            local_88[1] = param_4;
            local_88[2] = pppppplStack_80;
            FUN_140068b06(param_2 + 0x28);
            goto LAB_140248682;
          }
          while (uVar9 != 0) {
            uVar23 = uVar23 - 1;
            uVar9 = uVar23;
          }
        }
        else if ((longlong)ppppplVar16 + (longlong)param_2[0x31] == (longlong)ppppplVar18 + 1U) {
          LOCK();
          UNLOCK();
          uVar8 = uVar22;
          if ((longlong *****)((longlong)*param_2 + (longlong)param_2[0x31]) == ppppplVar18)
          goto LAB_1402482f0;
          while (uVar8 != 0) {
            uVar23 = uVar23 - 1;
            uVar8 = uVar23;
          }
        }
        else if (uVar22 < 7) {
          if (uVar22 != 0) {
            iVar14 = iVar27;
            do {
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppplVar18 = param_2[0x10];
        uVar22 = uVar22 + 1;
        ppppplVar16 = param_2[0x32];
        iVar27 = iVar27 + iVar13;
        iVar13 = iVar13 + 2;
        if (((ulonglong)ppppplVar16 & (ulonglong)ppppplVar18) != 0) break;
      } while( true );
    }
    local_120 = param_3;
    uStack_118 = param_4;
    goto LAB_14024850b;
  }
  if (param_1 == 1) {
    ppppplVar18 = param_2[0x10];
    if (((ulonglong)ppppplVar18 & 1) == 0) {
      uVar22 = 0;
      ppppplVar15 = (longlong *****)0x0;
      ppppplVar16 = param_2[0x11];
      do {
        uVar23 = (uint)((ulonglong)ppppplVar18 >> 1) & 0x1f;
        uVar24 = (ulonglong)uVar23;
        if (uVar23 == 0x1f) {
          ppppplVar16 = ppppplVar15;
          if (uVar22 < 7) {
            if (uVar22 != 0) {
              iVar13 = uVar22 * uVar22;
              do {
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_14024815e:
          uVar22 = uVar22 + 1;
        }
        else {
          if (uVar24 == 0x1e && ppppplVar15 == (longlong *****)0x0) {
            ppppplVar15 = (longlong *****)FUN_140248ecf();
          }
          if (ppppplVar16 != (longlong *****)0x0) {
LAB_14024812a:
            LOCK();
            bVar28 = ppppplVar18 == param_2[0x10];
            if (bVar28) {
              param_2[0x10] = (longlong *****)((longlong)ppppplVar18 + 2);
            }
            UNLOCK();
            if (!bVar28) {
              uVar23 = 6;
              if (uVar22 < 6) {
                uVar23 = uVar22;
              }
              ppppplVar16 = ppppplVar15;
              if (uVar22 != 0) {
                iVar13 = uVar23 * uVar23;
                do {
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              goto LAB_14024815e;
            }
            if (uVar23 != 0x1e) goto LAB_14024861e;
            if (ppppplVar15 == (longlong *****)0x0) {
              ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_1402488c5;
            }
            param_2[0x11] = ppppplVar15;
            LOCK();
            param_2[0x10] = (longlong *****)((longlong)param_2[0x10] + 2);
            UNLOCK();
            *ppppplVar16 = (longlong ****)ppppplVar15;
            uVar24 = 0x1e;
            goto LAB_140248769;
          }
          ppppplVar16 = (longlong *****)FUN_140248ecf();
          LOCK();
          bVar28 = param_2[0x11] == (longlong *****)0x0;
          if (bVar28) {
            param_2[0x11] = ppppplVar16;
          }
          UNLOCK();
          if (bVar28) {
            param_2[1] = ppppplVar16;
            goto LAB_14024812a;
          }
          if (ppppplVar15 != (longlong *****)0x0) {
            pvVar17 = GetProcessHeap();
            HeapFree(pvVar17,0,ppppplVar15);
          }
        }
        ppppplVar18 = param_2[0x10];
        ppppplVar15 = ppppplVar16;
        ppppplVar16 = param_2[0x11];
      } while (((ulonglong)ppppplVar18 & 1) == 0);
      uVar24 = 0;
      ppppplVar16 = (longlong *****)0x0;
LAB_14024861e:
      if (ppppplVar15 != (longlong *****)0x0) {
        pvVar17 = GetProcessHeap();
        HeapFree(pvVar17,0,ppppplVar15);
      }
      if (ppppplVar16 != (longlong *****)0x0) {
LAB_140248769:
        ppppplVar16[uVar24 * 3 + 1] = (longlong ****)param_3;
        ppppplVar16[uVar24 * 3 + 2] = (longlong ****)param_4;
        LOCK();
        ppppplVar16[uVar24 * 3 + 3] = (longlong ****)((ulonglong)ppppplVar16[uVar24 * 3 + 3] | 1);
        UNLOCK();
        FUN_140068b06(param_2 + 0x20);
        return (longlong *******)0xfffffffffffffffe;
      }
    }
    return param_3;
  }
  local_48 = 0xffffffff;
  local_a8 = (longlong ******)0x0;
  uStack_a0 = 0;
  local_b8 = (longlong *******)0x0;
  pppppplStack_b0 = (longlong ******)0x0;
  local_98 = (longlong ******)0x0;
  FUN_140193de0(&local_88,param_2);
  pppppplVar11 = pppppplStack_80;
  uVar12 = pppppplStack_78._0_1_;
  if ((int)local_88 == 1) {
    local_110 = (longlong *******)pppppplStack_80;
    local_108 = (longlong ******)CONCAT71(local_108._1_7_,pppppplStack_78._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_110,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar24 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),pppppplStack_78._0_1_);
  if (pppppplStack_80[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_80 + 7;
    lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar18 = pppppplStack_80[8];
    lVar25 = (longlong)pppppplStack_80[9] * 0x18;
    lVar26 = 0;
    do {
      pppplVar5 = *ppppplVar18;
      if (pppplVar5[5] != (longlong ***)(lVar4 + 0x118)) {
        LOCK();
        bVar28 = pppplVar5[3] == (longlong ***)0x0;
        if (bVar28) {
          pppplVar5[3] = (longlong ***)ppppplVar18[1];
        }
        UNLOCK();
        if (bVar28) {
          if (ppppplVar18[2] != (longlong ****)0x0) {
            pppplVar5[4] = (longlong ***)ppppplVar18[2];
          }
          ppplVar6 = pppplVar5[2];
          LOCK();
          ppplVar2 = ppplVar6 + 7;
          cVar3 = *(char *)ppplVar2;
          *(char *)ppplVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(ppplVar6 + 7);
          }
          FUN_140382702(&local_88,pppppplVar1,lVar26,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar1 = pppppplStack_78;
          ppppppplVar10 = local_88;
          if (local_88 != (longlong *******)0x0) {
            local_98 = pppppplStack_78;
            FUN_1400246e3(pppppplVar11,uVar24 & 0xffffffff);
            if (pppppplVar1 == (longlong ******)0x0) {
              local_110 = param_3;
              local_108 = param_4;
              if (param_3 < (longlong *******)0xfffffffffffffffe) {
                FUN_14022101e(&local_110);
              }
              ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1402488c5:
              FUN_14046c1e0(ppuVar21);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            *pppppplVar1 = (longlong *****)param_3;
            pppppplVar1[1] = (longlong *****)param_4;
            *(undefined1 *)(pppppplVar1 + 2) = 1;
            LOCK();
            *ppppppplVar10 = (longlong ******)((longlong)*ppppppplVar10 + -1);
            UNLOCK();
            if (*ppppppplVar10 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar10);
            }
LAB_140248682:
            ppppplVar18 = (longlong *****)0x2;
            goto LAB_140248687;
          }
          break;
        }
      }
      ppppplVar18 = ppppplVar18 + 3;
      lVar26 = lVar26 + 1;
      lVar25 = lVar25 + -0x18;
    } while (lVar25 != 0);
  }
  if (*(char *)(pppppplVar11 + 0xd) != '\0') {
    local_120 = param_3;
    uStack_118 = param_4;
    FUN_1400246e3(pppppplVar11,uVar24 & 0xffffffff);
LAB_14024850b:
    ppppplVar18 = (longlong *****)0x1;
    goto LAB_140248687;
  }
  pppppplStack_100 = pppppplVar11;
  local_f8 = CONCAT31(local_f8._1_3_,uVar12);
  ppppppplStack_f0 = (longlong *******)&local_b8;
  local_e8 = local_50;
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar19 = (longlong *)(lVar4 + 0x108);
  local_110 = param_3;
  local_108 = param_4;
  uStack_e0 = param_2;
  if (*(char *)(lVar4 + 0x110) == '\x01') {
LAB_14024856c:
    lVar4 = *plVar19;
    *plVar19 = 0;
    local_88 = param_3;
    if (lVar4 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_110 = (longlong *******)0xfffffffffffffffe;
      pppppplStack_80 = local_108;
      pppppplStack_78 = pppppplStack_100;
      local_70 = CONCAT44(uStack_f4,local_f8);
      ppppppplStack_68 = ppppppplStack_f0;
      local_60 = (undefined4)local_e8;
      uStack_5c = local_e8._4_4_;
      uStack_58 = (undefined4)uStack_e0;
      uStack_54 = uStack_e0._4_4_;
      FUN_140248ab2(&local_d0,&local_88,plVar20);
LAB_1402485dd:
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 == 0) {
        FUN_140022a5e(plVar20);
      }
    }
    else {
      *(undefined8 *)(lVar4 + 0x18) = 0;
      *(undefined8 *)(lVar4 + 0x20) = 0;
      local_110 = (longlong *******)0xfffffffffffffffe;
      pppppplStack_80 = local_108;
      pppppplStack_78 = pppppplStack_100;
      local_70 = CONCAT44(uStack_f4,local_f8);
      ppppppplStack_68 = ppppppplStack_f0;
      local_60 = (undefined4)local_e8;
      uStack_5c = local_e8._4_4_;
      uStack_58 = (undefined4)uStack_e0;
      uStack_54 = uStack_e0._4_4_;
      FUN_140248ab2(&local_d0,&local_88,lVar4);
      plVar20 = (longlong *)*plVar19;
      *plVar19 = lVar4;
      if (plVar20 != (longlong *)0x0) goto LAB_1402485dd;
    }
    if (local_d0 == (longlong *****)0xffffffffffffffff) goto LAB_140248832;
    local_128 = local_d0;
    local_120 = (longlong *******)CONCAT44(uStack_c4,local_c8);
    uStack_118 = (longlong ******)CONCAT44(uStack_bc,uStack_c0);
  }
  else {
    plVar19 = (longlong *)FUN_140489617(plVar19);
    if (plVar19 != (longlong *)0x0) goto LAB_14024856c;
LAB_140248832:
    FUN_1404788e2(&local_128,&local_110);
    if (local_110 != (longlong *******)0xfffffffffffffffe) {
      if ((int)local_110 != -1) {
        FUN_14022101e(&local_110);
      }
      FUN_1400246e3(pppppplStack_100,(undefined1)local_f8);
    }
  }
  ppppplVar18 = local_128;
LAB_140248687:
  if (ppppplVar18 == (longlong *****)0x2) {
    return (longlong *******)0xfffffffffffffffe;
  }
  if (ppppplVar18 == (longlong *****)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  return local_120;
LAB_1402482f0:
  if (local_c8 != 0xffffffff) {
    ppppplVar18 = (longlong *****)FUN_1403646e0();
    bVar28 = ppppplVar18 < ppppplVar15;
    if (ppppplVar18 == ppppplVar15) {
      bVar28 = uVar23 < uVar9;
    }
    if (!bVar28) {
      ppppplVar18 = (longlong *****)0x0;
      local_120 = param_3;
      uStack_118 = param_4;
      goto LAB_140248687;
    }
  }
  local_a8 = &local_d0;
  plVar19 = local_d8;
  local_b8 = (longlong *******)&local_88;
  pppppplStack_b0 = param_2;
  if (((char)local_d8[1] == '\x01') ||
     (plVar19 = (longlong *)FUN_140489617(local_d8), plVar19 != (longlong *)0x0)) {
    lVar4 = *plVar19;
    *plVar19 = 0;
    if (lVar4 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_b8 = (longlong *******)0x0;
      local_108 = pppppplStack_b0;
      pppppplStack_100 = local_a8;
      local_110 = (longlong *******)&local_88;
      FUN_140248efd(&local_110,plVar20);
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 != 0) goto LAB_1402481ef;
    }
    else {
      *(undefined8 *)(lVar4 + 0x18) = 0;
      *(undefined8 *)(lVar4 + 0x20) = 0;
      local_b8 = (longlong *******)0x0;
      local_108 = pppppplStack_b0;
      pppppplStack_100 = local_a8;
      local_110 = (longlong *******)&local_88;
      FUN_140248efd(&local_110,lVar4);
      plVar20 = (longlong *)*plVar19;
      *plVar19 = lVar4;
      if (plVar20 == (longlong *)0x0) goto LAB_1402481ef;
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 != 0) goto LAB_1402481ef;
    }
    FUN_140022a5e(plVar20);
    goto LAB_1402481ef;
  }
  FUN_14047895d(&local_b8);
  goto LAB_1402481ef;
}


