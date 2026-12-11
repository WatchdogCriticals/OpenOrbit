// FUN_1401f64b0 @ 1401f64b0 size=2108

/* WARNING: Type propagation algorithm not settling */

longlong *******
FUN_1401f64b0(longlong param_1,longlong ******param_2,longlong *******param_3,longlong ******param_4
             )

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong ****pppplVar6;
  longlong ***ppplVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  longlong *******ppppppplVar11;
  longlong ******pppppplVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  longlong *****ppppplVar16;
  longlong *****ppppplVar17;
  HANDLE pvVar18;
  longlong *plVar19;
  longlong *plVar20;
  longlong *****ppppplVar21;
  undefined **ppuVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined8 unaff_RBP;
  longlong lVar26;
  longlong lVar27;
  int iVar28;
  bool bVar29;
  longlong *****local_120;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong *******local_108;
  longlong ******local_100;
  longlong ******pppppplStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  longlong *******ppppppplStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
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
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar19 = (longlong *)(lVar5 + 0x108);
LAB_1401f661f:
    ppppplVar21 = param_2[0x10];
    ppppplVar17 = param_2[0x32];
    if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar21) == 0) {
      iVar14 = 1;
      iVar28 = 0;
      uVar25 = 0;
      do {
        uVar10 = local_c8;
        ppppplVar16 = local_d0;
        uVar23 = 6;
        if (uVar25 < 6) {
          uVar23 = uVar25;
        }
        uVar23 = uVar23 * uVar23;
        uVar24 = (longlong)ppppplVar17 - 1U & (ulonglong)ppppplVar21;
        ppppplVar17 = (longlong *****)param_2[0x33][uVar24 * 3 + 2];
        if (ppppplVar21 == ppppplVar17) {
          if ((longlong *****)(uVar24 + 1) < param_2[0x30]) {
            ppppplVar17 = (longlong *****)((longlong)ppppplVar21 + 1);
          }
          else {
            ppppplVar17 = (longlong *****)
                          ((-(longlong)param_2[0x31] & (ulonglong)ppppplVar21) +
                          (longlong)param_2[0x31]);
          }
          LOCK();
          bVar29 = ppppplVar21 == param_2[0x10];
          if (bVar29) {
            param_2[0x10] = ppppplVar17;
          }
          UNLOCK();
          uVar10 = uVar25;
          if (bVar29) {
            local_88 = (longlong *******)(param_2[0x33] + uVar24 * 3);
            pppppplStack_80 = (longlong ******)((longlong)ppppplVar21 + 1);
            *local_88 = (longlong ******)param_3;
            local_88[1] = param_4;
            local_88[2] = pppppplStack_80;
            FUN_140068b06(param_2 + 0x28);
            goto LAB_1401f6abb;
          }
          while (uVar10 != 0) {
            uVar23 = uVar23 - 1;
            uVar10 = uVar23;
          }
        }
        else if ((longlong)ppppplVar17 + (longlong)param_2[0x31] == (longlong)ppppplVar21 + 1U) {
          LOCK();
          UNLOCK();
          uVar9 = uVar25;
          if ((longlong *****)((longlong)*param_2 + (longlong)param_2[0x31]) == ppppplVar21)
          goto LAB_1401f6720;
          while (uVar9 != 0) {
            uVar23 = uVar23 - 1;
            uVar9 = uVar23;
          }
        }
        else if (uVar25 < 7) {
          if (uVar25 != 0) {
            iVar15 = iVar28;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppplVar21 = param_2[0x10];
        uVar25 = uVar25 + 1;
        ppppplVar17 = param_2[0x32];
        iVar28 = iVar28 + iVar14;
        iVar14 = iVar14 + 2;
        if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar21) != 0) break;
      } while( true );
    }
    local_118 = param_3;
    goto LAB_1401f694b;
  }
  if (param_1 == 1) {
    ppppplVar21 = param_2[0x10];
    if (((ulonglong)ppppplVar21 & 1) == 0) {
      uVar25 = 0;
      ppppplVar16 = (longlong *****)0x0;
      ppppplVar17 = param_2[0x11];
      do {
        uVar23 = (uint)((ulonglong)ppppplVar21 >> 1) & 0x1f;
        uVar24 = (ulonglong)uVar23;
        if (uVar23 == 0x1f) {
          ppppplVar17 = ppppplVar16;
          if (uVar25 < 7) {
            if (uVar25 != 0) {
              iVar14 = uVar25 * uVar25;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_1401f6591:
          uVar25 = uVar25 + 1;
        }
        else {
          if (uVar24 == 0x1e && ppppplVar16 == (longlong *****)0x0) {
            ppppplVar16 = (longlong *****)FUN_140248ecf();
          }
          if (ppppplVar17 != (longlong *****)0x0) {
LAB_1401f655d:
            LOCK();
            bVar29 = ppppplVar21 == param_2[0x10];
            if (bVar29) {
              param_2[0x10] = (longlong *****)((longlong)ppppplVar21 + 2);
            }
            UNLOCK();
            if (!bVar29) {
              uVar23 = 6;
              if (uVar25 < 6) {
                uVar23 = uVar25;
              }
              ppppplVar17 = ppppplVar16;
              if (uVar25 != 0) {
                iVar14 = uVar23 * uVar23;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              goto LAB_1401f6591;
            }
            if (uVar23 != 0x1e) goto LAB_1401f6a61;
            if (ppppplVar16 == (longlong *****)0x0) {
              ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_1401f6cdc;
            }
            param_2[0x11] = ppppplVar16;
            LOCK();
            param_2[0x10] = (longlong *****)((longlong)param_2[0x10] + 2);
            UNLOCK();
            *ppppplVar17 = (longlong ****)ppppplVar16;
            uVar24 = 0x1e;
            goto LAB_1401f6bac;
          }
          ppppplVar17 = (longlong *****)FUN_140248ecf();
          LOCK();
          bVar29 = param_2[0x11] == (longlong *****)0x0;
          if (bVar29) {
            param_2[0x11] = ppppplVar17;
          }
          UNLOCK();
          if (bVar29) {
            param_2[1] = ppppplVar17;
            goto LAB_1401f655d;
          }
          if (ppppplVar16 != (longlong *****)0x0) {
            pvVar18 = GetProcessHeap();
            HeapFree(pvVar18,0,ppppplVar16);
          }
        }
        ppppplVar21 = param_2[0x10];
        ppppplVar16 = ppppplVar17;
        ppppplVar17 = param_2[0x11];
      } while (((ulonglong)ppppplVar21 & 1) == 0);
      uVar24 = 0;
      ppppplVar17 = (longlong *****)0x0;
LAB_1401f6a61:
      if (ppppplVar16 != (longlong *****)0x0) {
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,ppppplVar16);
      }
      if (ppppplVar17 != (longlong *****)0x0) {
LAB_1401f6bac:
        ppppplVar17[uVar24 * 3 + 1] = (longlong ****)param_3;
        ppppplVar17[uVar24 * 3 + 2] = (longlong ****)param_4;
        LOCK();
        ppppplVar17[uVar24 * 3 + 3] = (longlong ****)((ulonglong)ppppplVar17[uVar24 * 3 + 3] | 1);
        UNLOCK();
        FUN_140068b06(param_2 + 0x20);
        return (longlong *******)0xffffffffffffffff;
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
  pppppplVar12 = pppppplStack_80;
  uVar13 = pppppplStack_78._0_1_;
  if ((int)local_88 == 1) {
    local_108 = (longlong *******)pppppplStack_80;
    local_100 = (longlong ******)CONCAT71(local_100._1_7_,pppppplStack_78._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar24 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),pppppplStack_78._0_1_);
  if (pppppplStack_80[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_80 + 7;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar21 = pppppplStack_80[8];
    lVar26 = (longlong)pppppplStack_80[9] * 0x18;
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
          cVar3 = *(char *)ppplVar2;
          *(char *)ppplVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(ppplVar7 + 7);
          }
          FUN_140382702(&local_88,pppppplVar1,lVar27,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar1 = pppppplStack_78;
          ppppppplVar11 = local_88;
          if (local_88 != (longlong *******)0x0) {
            local_98 = pppppplStack_78;
            FUN_1400246e3(pppppplVar12,uVar24 & 0xffffffff);
            if (pppppplVar1 == (longlong ******)0x0) {
              ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1401f6cdc:
              FUN_14046c1e0(ppuVar22);
                    /* WARNING: Does not return */
              pcVar8 = (code *)invalidInstructionException();
              (*pcVar8)();
            }
            *pppppplVar1 = (longlong *****)param_3;
            pppppplVar1[1] = (longlong *****)param_4;
            *(undefined1 *)(pppppplVar1 + 2) = 1;
            LOCK();
            *ppppppplVar11 = (longlong ******)((longlong)*ppppppplVar11 + -1);
            UNLOCK();
            if (*ppppppplVar11 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar11);
            }
LAB_1401f6abb:
            ppppplVar21 = (longlong *****)0x2;
            goto LAB_1401f6ac0;
          }
          break;
        }
      }
      ppppplVar21 = ppppplVar21 + 3;
      lVar27 = lVar27 + 1;
      lVar26 = lVar26 + -0x18;
    } while (lVar26 != 0);
  }
  if (*(char *)(pppppplVar12 + 0xd) != '\0') {
    local_118 = param_3;
    FUN_1400246e3(pppppplVar12,uVar24 & 0xffffffff);
LAB_1401f694b:
    ppppplVar21 = (longlong *****)0x1;
    goto LAB_1401f6ac0;
  }
  pppppplStack_f8 = pppppplVar12;
  local_f0 = CONCAT31(local_f0._1_3_,uVar13);
  ppppppplStack_e8 = (longlong *******)&local_b8;
  local_e0 = local_50;
  lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar19 = (longlong *)(lVar5 + 0x108);
  local_108 = param_3;
  local_100 = param_4;
  uStack_d8 = param_2;
  if ((*(char *)(lVar5 + 0x110) == '\x01') ||
     (plVar19 = (longlong *)FUN_140489617(plVar19), plVar19 != (longlong *)0x0)) {
    lVar5 = *plVar19;
    *plVar19 = 0;
    local_88 = param_3;
    if (lVar5 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_108 = (longlong *******)0xffffffffffffffff;
      pppppplStack_80 = local_100;
      pppppplStack_78 = pppppplStack_f8;
      local_70 = CONCAT44(uStack_ec,local_f0);
      ppppppplStack_68 = ppppppplStack_e8;
      local_60 = (undefined4)local_e0;
      uStack_5c = local_e0._4_4_;
      uStack_58 = (undefined4)uStack_d8;
      uStack_54 = uStack_d8._4_4_;
      FUN_1401f6cec(&local_d0,&local_88,plVar20);
LAB_1401f6a20:
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 == 0) {
        FUN_140022a5e(plVar20);
      }
    }
    else {
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      local_108 = (longlong *******)0xffffffffffffffff;
      pppppplStack_80 = local_100;
      pppppplStack_78 = pppppplStack_f8;
      local_70 = CONCAT44(uStack_ec,local_f0);
      ppppppplStack_68 = ppppppplStack_e8;
      local_60 = (undefined4)local_e0;
      uStack_5c = local_e0._4_4_;
      uStack_58 = (undefined4)uStack_d8;
      uStack_54 = uStack_d8._4_4_;
      FUN_1401f6cec(&local_d0,&local_88,lVar5);
      plVar20 = (longlong *)*plVar19;
      *plVar19 = lVar5;
      if (plVar20 != (longlong *)0x0) goto LAB_1401f6a20;
    }
    if (local_d0 == (longlong *****)0xffffffffffffffff) goto LAB_1401f6c5c;
    local_120 = local_d0;
    local_118 = (longlong *******)CONCAT44(uStack_c4,local_c8);
    uStack_110 = uStack_c0;
    uStack_10c = uStack_bc;
  }
  else {
LAB_1401f6c5c:
    FUN_1404778e3(&local_120,&local_108);
    if ((int)local_108 != -1) {
      FUN_1400246e3(pppppplStack_f8,(undefined1)local_f0);
    }
  }
  ppppplVar21 = local_120;
LAB_1401f6ac0:
  if (ppppplVar21 == (longlong *****)0x2) {
    return (longlong *******)0xffffffffffffffff;
  }
  if (ppppplVar21 == (longlong *****)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  return local_118;
LAB_1401f6720:
  if (local_c8 != 0xffffffff) {
    ppppplVar21 = (longlong *****)FUN_1403646e0();
    bVar29 = ppppplVar21 < ppppplVar16;
    if (ppppplVar21 == ppppplVar16) {
      bVar29 = uVar23 < uVar10;
    }
    if (!bVar29) {
      ppppplVar21 = (longlong *****)0x0;
      local_118 = param_3;
      goto LAB_1401f6ac0;
    }
  }
  local_a8 = &local_d0;
  plVar20 = plVar19;
  local_b8 = (longlong *******)&local_88;
  pppppplStack_b0 = param_2;
  if ((*(char *)(lVar5 + 0x110) == '\x01') ||
     (plVar20 = (longlong *)FUN_140489617(plVar19), plVar20 != (longlong *)0x0)) {
    lVar26 = *plVar20;
    *plVar20 = 0;
    if (lVar26 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_b8 = (longlong *******)0x0;
      local_100 = pppppplStack_b0;
      pppppplStack_f8 = local_a8;
      local_108 = (longlong *******)&local_88;
      FUN_140248efd(&local_108,plVar20);
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 == 0) {
        FUN_140022a5e(plVar20);
      }
    }
    else {
      *(undefined8 *)(lVar26 + 0x18) = 0;
      *(undefined8 *)(lVar26 + 0x20) = 0;
      local_b8 = (longlong *******)0x0;
      local_100 = pppppplStack_b0;
      pppppplStack_f8 = local_a8;
      local_108 = (longlong *******)&local_88;
      FUN_140248efd(&local_108,lVar26);
      plVar4 = (longlong *)*plVar20;
      *plVar20 = lVar26;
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
    FUN_14047895d(&local_b8);
  }
  goto LAB_1401f661f;
}


