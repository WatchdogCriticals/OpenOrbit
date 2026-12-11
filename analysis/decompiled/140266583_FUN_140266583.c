// FUN_140266583 @ 140266583 size=2187

/* WARNING: Type propagation algorithm not settling */

longlong *******
FUN_140266583(longlong param_1,longlong *******param_2,longlong *******param_3,
             longlong *******param_4)

{
  longlong ****pppplVar1;
  char cVar2;
  longlong lVar3;
  longlong *****ppppplVar4;
  longlong ****pppplVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  longlong *******ppppppplVar10;
  int iVar11;
  int iVar12;
  longlong ******lpMem;
  longlong ******pppppplVar13;
  longlong *******ppppppplVar14;
  HANDLE pvVar15;
  longlong *******ppppppplVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong ******pppppplVar19;
  undefined **ppuVar20;
  uint uVar21;
  undefined8 unaff_RBP;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  bool bVar27;
  longlong *******local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  longlong *local_110;
  longlong *******local_108;
  longlong *******local_100;
  longlong *******ppppppplStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  longlong *******ppppppplStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  longlong *******local_d0;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong *******local_b8;
  longlong *******ppppppplStack_b0;
  longlong *******local_a8;
  undefined8 uStack_a0;
  longlong *******local_98;
  longlong *******local_88;
  longlong *******ppppppplStack_80;
  longlong *******ppppppplStack_78;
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
    ppppppplStack_78 = (longlong *******)0x0;
    local_70 = 0;
    local_88 = (longlong *******)0x0;
    ppppppplStack_80 = (longlong *******)0x0;
    ppppppplStack_68 = (longlong *******)0x0;
    local_110 = (longlong *)
                (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x108);
LAB_1402666f2:
    pppppplVar19 = param_2[0x10];
    pppppplVar13 = param_2[0x32];
    if (((ulonglong)pppppplVar13 & (ulonglong)pppppplVar19) == 0) {
      iVar11 = 1;
      iVar26 = 0;
      uVar21 = 0;
      do {
        uVar8 = local_c8;
        ppppppplVar16 = local_d0;
        uVar22 = 6;
        if (uVar21 < 6) {
          uVar22 = uVar21;
        }
        uVar22 = uVar22 * uVar22;
        uVar23 = (longlong)pppppplVar13 - 1U & (ulonglong)pppppplVar19;
        pppppplVar13 = (longlong ******)param_2[0x33][uVar23 * 3 + 2];
        if (pppppplVar19 == pppppplVar13) {
          if ((longlong ******)(uVar23 + 1) < param_2[0x30]) {
            pppppplVar13 = (longlong ******)((longlong)pppppplVar19 + 1);
          }
          else {
            pppppplVar13 = (longlong ******)
                           ((-(longlong)param_2[0x31] & (ulonglong)pppppplVar19) +
                           (longlong)param_2[0x31]);
          }
          LOCK();
          bVar27 = pppppplVar19 == param_2[0x10];
          if (bVar27) {
            param_2[0x10] = pppppplVar13;
          }
          UNLOCK();
          uVar8 = uVar21;
          if (bVar27) {
            local_88 = (longlong *******)(param_2[0x33] + uVar23 * 3);
            ppppppplStack_80 = (longlong *******)((longlong)pppppplVar19 + 1);
            *local_88 = (longlong ******)param_3;
            local_88[1] = (longlong ******)param_4;
            local_88[2] = (longlong ******)ppppppplStack_80;
            FUN_140068b06(param_2 + 0x28);
            goto LAB_140266b82;
          }
          while (uVar8 != 0) {
            uVar22 = uVar22 - 1;
            uVar8 = uVar22;
          }
        }
        else if ((longlong)pppppplVar13 + (longlong)param_2[0x31] == (longlong)pppppplVar19 + 1U) {
          LOCK();
          UNLOCK();
          uVar7 = uVar21;
          if ((longlong ******)((longlong)*param_2 + (longlong)param_2[0x31]) == pppppplVar19)
          goto LAB_1402667f3;
          while (uVar7 != 0) {
            uVar22 = uVar22 - 1;
            uVar7 = uVar22;
          }
        }
        else if (uVar21 < 7) {
          if (uVar21 != 0) {
            iVar12 = iVar26;
            do {
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        pppppplVar19 = param_2[0x10];
        uVar21 = uVar21 + 1;
        pppppplVar13 = param_2[0x32];
        iVar26 = iVar26 + iVar11;
        iVar11 = iVar11 + 2;
        if (((ulonglong)pppppplVar13 & (ulonglong)pppppplVar19) != 0) break;
      } while( true );
    }
    local_120 = param_3;
    uStack_118 = param_4;
    goto LAB_140266a08;
  }
  if (param_1 == 1) {
    pppppplVar19 = param_2[0x10];
    if (((ulonglong)pppppplVar19 & 1) == 0) {
      uVar21 = 0;
      lpMem = (longlong ******)0x0;
      pppppplVar13 = param_2[0x11];
      do {
        uVar22 = (uint)((ulonglong)pppppplVar19 >> 1) & 0x1f;
        uVar23 = (ulonglong)uVar22;
        if (uVar22 == 0x1f) {
          pppppplVar13 = lpMem;
          if (uVar21 < 7) {
            if (uVar21 != 0) {
              iVar11 = uVar21 * uVar21;
              do {
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140266664:
          uVar21 = uVar21 + 1;
        }
        else {
          if (uVar23 == 0x1e && lpMem == (longlong ******)0x0) {
            lpMem = (longlong ******)FUN_140248ecf();
          }
          if (pppppplVar13 != (longlong ******)0x0) {
LAB_140266630:
            LOCK();
            bVar27 = pppppplVar19 == param_2[0x10];
            if (bVar27) {
              param_2[0x10] = (longlong ******)((longlong)pppppplVar19 + 2);
            }
            UNLOCK();
            if (!bVar27) {
              uVar22 = 6;
              if (uVar21 < 6) {
                uVar22 = uVar21;
              }
              pppppplVar13 = lpMem;
              if (uVar21 != 0) {
                iVar11 = uVar22 * uVar22;
                do {
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
              goto LAB_140266664;
            }
            if (uVar22 != 0x1e) goto LAB_140266b1e;
            if (lpMem == (longlong ******)0x0) {
              ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_140266ddb;
            }
            param_2[0x11] = lpMem;
            LOCK();
            param_2[0x10] = (longlong ******)((longlong)param_2[0x10] + 2);
            UNLOCK();
            *pppppplVar13 = (longlong *****)lpMem;
            uVar23 = 0x1e;
            goto LAB_140266c69;
          }
          pppppplVar13 = (longlong ******)FUN_140248ecf();
          LOCK();
          bVar27 = param_2[0x11] == (longlong ******)0x0;
          if (bVar27) {
            param_2[0x11] = pppppplVar13;
          }
          UNLOCK();
          if (bVar27) {
            param_2[1] = pppppplVar13;
            goto LAB_140266630;
          }
          if (lpMem != (longlong ******)0x0) {
            pvVar15 = GetProcessHeap();
            HeapFree(pvVar15,0,lpMem);
          }
        }
        pppppplVar19 = param_2[0x10];
        lpMem = pppppplVar13;
        pppppplVar13 = param_2[0x11];
      } while (((ulonglong)pppppplVar19 & 1) == 0);
      uVar23 = 0;
      pppppplVar13 = (longlong ******)0x0;
LAB_140266b1e:
      if (lpMem != (longlong ******)0x0) {
        pvVar15 = GetProcessHeap();
        HeapFree(pvVar15,0,lpMem);
      }
      if (pppppplVar13 != (longlong ******)0x0) {
LAB_140266c69:
        pppppplVar13[uVar23 * 3 + 1] = (longlong *****)param_3;
        pppppplVar13[uVar23 * 3 + 2] = (longlong *****)param_4;
        LOCK();
        pppppplVar13[uVar23 * 3 + 3] = (longlong *****)((ulonglong)pppppplVar13[uVar23 * 3 + 3] | 1)
        ;
        UNLOCK();
        FUN_140068b06(param_2 + 0x20);
        return (longlong *******)0x2;
      }
    }
    return param_3;
  }
  local_48 = 0xffffffff;
  local_a8 = (longlong *******)0x0;
  uStack_a0 = 0;
  local_b8 = (longlong *******)0x0;
  ppppppplStack_b0 = (longlong *******)0x0;
  local_98 = (longlong *******)0x0;
  FUN_140193de0(&local_88,param_2);
  ppppppplVar16 = ppppppplStack_80;
  uVar9 = ppppppplStack_78._0_1_;
  if ((int)local_88 == 1) {
    local_108 = ppppppplStack_80;
    local_100 = (longlong *******)CONCAT71(local_100._1_7_,ppppppplStack_78._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar23 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),ppppppplStack_78._0_1_);
  if (ppppppplStack_80[9] != (longlong ******)0x0) {
    ppppppplVar14 = ppppppplStack_80 + 7;
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    pppppplVar19 = ppppppplStack_80[8];
    lVar24 = (longlong)ppppppplStack_80[9] * 0x18;
    lVar25 = 0;
    do {
      ppppplVar4 = *pppppplVar19;
      if (ppppplVar4[5] != (longlong ****)(lVar3 + 0x118)) {
        LOCK();
        bVar27 = ppppplVar4[3] == (longlong ****)0x0;
        if (bVar27) {
          ppppplVar4[3] = (longlong ****)pppppplVar19[1];
        }
        UNLOCK();
        if (bVar27) {
          if (pppppplVar19[2] != (longlong *****)0x0) {
            ppppplVar4[4] = (longlong ****)pppppplVar19[2];
          }
          pppplVar5 = ppppplVar4[2];
          LOCK();
          pppplVar1 = pppplVar5 + 7;
          cVar2 = *(char *)pppplVar1;
          *(char *)pppplVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(pppplVar5 + 7);
          }
          FUN_140382702(&local_88,ppppppplVar14,lVar25,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          ppppppplVar10 = ppppppplStack_78;
          ppppppplVar14 = local_88;
          if (local_88 != (longlong *******)0x0) {
            local_98 = ppppppplStack_78;
            FUN_1400246e3(ppppppplVar16,uVar23 & 0xffffffff);
            if (ppppppplVar10 == (longlong *******)0x0) {
              if ((((param_3 != (longlong *******)0x0) && (param_4 != (longlong *******)0x0)) &&
                  (1 < ((uint)param_4 & 3) - 2)) && (((ulonglong)param_4 & 3) != 0)) {
                (**(code **)((longlong)param_4 + 0x17))((longlong)param_4 + -1);
              }
              ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_140266ddb:
              FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            *ppppppplVar10 = (longlong ******)param_3;
            ppppppplVar10[1] = (longlong ******)param_4;
            *(undefined1 *)(ppppppplVar10 + 2) = 1;
            LOCK();
            *ppppppplVar14 = (longlong ******)((longlong)*ppppppplVar14 + -1);
            UNLOCK();
            if (*ppppppplVar14 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar14);
            }
LAB_140266b82:
            ppppppplVar16 = (longlong *******)0x2;
            goto LAB_140266b87;
          }
          break;
        }
      }
      pppppplVar19 = pppppplVar19 + 3;
      lVar25 = lVar25 + 1;
      lVar24 = lVar24 + -0x18;
    } while (lVar24 != 0);
  }
  if (*(char *)(ppppppplVar16 + 0xd) != '\0') {
    local_120 = param_3;
    uStack_118 = param_4;
    FUN_1400246e3(ppppppplVar16,uVar23 & 0xffffffff);
LAB_140266a08:
    ppppppplVar16 = (longlong *******)0x1;
    goto LAB_140266b87;
  }
  ppppppplStack_f8 = ppppppplVar16;
  local_f0 = CONCAT31(local_f0._1_3_,uVar9);
  ppppppplStack_e8 = (longlong *******)&local_b8;
  local_e0 = local_50;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar17 = (longlong *)(lVar3 + 0x108);
  local_108 = param_3;
  local_100 = param_4;
  uStack_d8 = param_2;
  if ((*(char *)(lVar3 + 0x110) == '\x01') ||
     (plVar17 = (longlong *)FUN_140489617(plVar17), plVar17 != (longlong *)0x0)) {
    lVar3 = *plVar17;
    *plVar17 = 0;
    local_88 = param_3;
    if (lVar3 == 0) {
      plVar18 = (longlong *)FUN_14047eea0();
      local_108 = (longlong *******)0x2;
      ppppppplStack_80 = local_100;
      ppppppplStack_78 = ppppppplStack_f8;
      local_70 = CONCAT44(uStack_ec,local_f0);
      ppppppplStack_68 = ppppppplStack_e8;
      local_60 = (undefined4)local_e0;
      uStack_5c = local_e0._4_4_;
      uStack_58 = (undefined4)uStack_d8;
      uStack_54 = uStack_d8._4_4_;
      FUN_140266fd1(&local_d0,&local_88,plVar18);
LAB_140266add:
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 == 0) {
        FUN_140022a5e(plVar18);
      }
    }
    else {
      *(undefined8 *)(lVar3 + 0x18) = 0;
      *(undefined8 *)(lVar3 + 0x20) = 0;
      local_108 = (longlong *******)0x2;
      ppppppplStack_80 = local_100;
      ppppppplStack_78 = ppppppplStack_f8;
      local_70 = CONCAT44(uStack_ec,local_f0);
      ppppppplStack_68 = ppppppplStack_e8;
      local_60 = (undefined4)local_e0;
      uStack_5c = local_e0._4_4_;
      uStack_58 = (undefined4)uStack_d8;
      uStack_54 = uStack_d8._4_4_;
      FUN_140266fd1(&local_d0,&local_88,lVar3);
      plVar18 = (longlong *)*plVar17;
      *plVar17 = lVar3;
      if (plVar18 != (longlong *)0x0) goto LAB_140266add;
    }
    if (local_d0 == (longlong *******)0xffffffffffffffff) goto LAB_140266d30;
    local_128 = local_d0;
    local_120 = (longlong *******)CONCAT44(uStack_c4,local_c8);
    uStack_118 = (longlong *******)CONCAT44(uStack_bc,uStack_c0);
  }
  else {
LAB_140266d30:
    FUN_140478a87(&local_128,&local_108);
    if (local_108 != (longlong *******)0x0) {
      if ((int)local_108 == 2) goto LAB_140266b12;
      if (((local_100 != (longlong *******)0x0) && (1 < ((uint)local_100 & 3) - 2)) &&
         (((ulonglong)local_100 & 3) != 0)) {
        (**(code **)((longlong)local_100 + 0x17))((longlong)local_100 + -1);
      }
    }
    FUN_1400246e3(ppppppplStack_f8,(undefined1)local_f0);
  }
LAB_140266b12:
  ppppppplVar16 = local_128;
LAB_140266b87:
  if (ppppppplVar16 == (longlong *******)0x2) {
    return (longlong *******)0x2;
  }
  if (ppppppplVar16 == (longlong *******)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  return local_120;
LAB_1402667f3:
  if (local_c8 != 0xffffffff) {
    ppppppplVar14 = (longlong *******)FUN_1403646e0();
    bVar27 = ppppppplVar14 < ppppppplVar16;
    if (ppppppplVar14 == ppppppplVar16) {
      bVar27 = uVar22 < uVar8;
    }
    if (!bVar27) {
      ppppppplVar16 = (longlong *******)0x0;
      local_120 = param_3;
      uStack_118 = param_4;
      goto LAB_140266b87;
    }
  }
  local_a8 = (longlong *******)&local_d0;
  plVar17 = local_110;
  local_b8 = (longlong *******)&local_88;
  ppppppplStack_b0 = param_2;
  if (((char)local_110[1] == '\x01') ||
     (plVar17 = (longlong *)FUN_140489617(local_110), plVar17 != (longlong *)0x0)) {
    lVar3 = *plVar17;
    *plVar17 = 0;
    if (lVar3 == 0) {
      plVar18 = (longlong *)FUN_14047eea0();
      local_b8 = (longlong *******)0x0;
      local_100 = ppppppplStack_b0;
      ppppppplStack_f8 = local_a8;
      local_108 = (longlong *******)&local_88;
      FUN_140248efd(&local_108,plVar18);
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 != 0) goto LAB_1402666f2;
    }
    else {
      *(undefined8 *)(lVar3 + 0x18) = 0;
      *(undefined8 *)(lVar3 + 0x20) = 0;
      local_b8 = (longlong *******)0x0;
      local_100 = ppppppplStack_b0;
      ppppppplStack_f8 = local_a8;
      local_108 = (longlong *******)&local_88;
      FUN_140248efd(&local_108,lVar3);
      plVar18 = (longlong *)*plVar17;
      *plVar17 = lVar3;
      if (plVar18 == (longlong *)0x0) goto LAB_1402666f2;
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 != 0) goto LAB_1402666f2;
    }
    FUN_140022a5e(plVar18);
    goto LAB_1402666f2;
  }
  FUN_14047895d(&local_b8);
  goto LAB_1402666f2;
}


