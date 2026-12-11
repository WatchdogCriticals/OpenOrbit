// FUN_140394349 @ 140394349 size=2363

/* WARNING: Type propagation algorithm not settling */

void FUN_140394349(longlong *param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  char cVar5;
  longlong ****pppplVar6;
  longlong ***ppplVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong *******ppppppplVar14;
  longlong ******pppppplVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  LPVOID lpMem;
  LPVOID pvVar19;
  ulonglong uVar20;
  HANDLE pvVar21;
  ulonglong uVar22;
  longlong *plVar23;
  longlong *plVar24;
  longlong *****ppppplVar25;
  undefined **ppuVar26;
  uint uVar27;
  undefined8 unaff_RBP;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong lVar31;
  uint uVar32;
  int iVar33;
  bool bVar34;
  ulonglong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  longlong lStack_140;
  longlong *******local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  ulonglong *local_128;
  longlong ******local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  longlong *local_100;
  longlong *local_f0;
  longlong *******local_e8;
  undefined8 uStack_e0;
  ulonglong *local_d8;
  undefined8 uStack_d0;
  ulonglong *local_c8;
  ulonglong local_b8;
  uint local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong local_a0;
  longlong *******local_98;
  undefined8 uStack_90;
  ulonglong *puStack_88;
  longlong ******local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong *local_60;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    local_b0 = 0xffffffff;
    puStack_88 = (ulonglong *)0x0;
    local_80 = (longlong ******)0x0;
    local_98 = (longlong *******)0x0;
    uStack_90 = (longlong ******)0x0;
    uStack_78 = 0;
    local_f0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_1403944b5:
    uVar22 = param_3[0x10];
    uVar30 = param_3[0x32];
    if ((uVar30 & uVar22) == 0) {
      iVar17 = 1;
      iVar33 = 0;
      uVar27 = 0;
      do {
        uVar12 = local_b0;
        uVar13 = local_b8;
        uVar32 = 6;
        if (uVar27 < 6) {
          uVar32 = uVar27;
        }
        uVar32 = uVar32 * uVar32;
        uVar20 = uVar30 - 1 & uVar22;
        lVar29 = uVar20 * 0x20;
        uVar30 = *(ulonglong *)(param_3[0x33] + lVar29);
        if (uVar22 == uVar30) {
          if (uVar20 + 1 < (ulonglong)param_3[0x30]) {
            uVar30 = uVar22 + 1;
          }
          else {
            uVar30 = (-param_3[0x31] & uVar22) + param_3[0x31];
          }
          LOCK();
          bVar34 = uVar22 == param_3[0x10];
          if (bVar34) {
            param_3[0x10] = uVar30;
          }
          UNLOCK();
          uVar12 = uVar27;
          if (bVar34) {
            local_98 = (longlong *******)(param_3[0x33] + lVar29);
            uStack_90 = (longlong ******)(uVar22 + 1);
            local_98[1] = (longlong ******)*param_4;
            uVar9 = *(undefined4 *)((longlong)param_4 + 0xc);
            lVar29 = param_4[2];
            uVar10 = *(undefined4 *)((longlong)param_4 + 0x14);
            *(int *)(local_98 + 2) = (int)param_4[1];
            *(undefined4 *)((longlong)local_98 + 0x14) = uVar9;
            *(int *)(local_98 + 3) = (int)lVar29;
            *(undefined4 *)((longlong)local_98 + 0x1c) = uVar10;
            *local_98 = uStack_90;
            FUN_1403a20d8(param_3 + 0x28);
            goto LAB_1403949cf;
          }
          while (uVar12 != 0) {
            uVar32 = uVar32 - 1;
            uVar12 = uVar32;
          }
        }
        else if (uVar30 + param_3[0x31] == uVar22 + 1) {
          LOCK();
          UNLOCK();
          uVar11 = uVar27;
          if (*param_3 + param_3[0x31] == uVar22) goto LAB_1403945b8;
          while (uVar11 != 0) {
            uVar32 = uVar32 - 1;
            uVar11 = uVar32;
          }
        }
        else if (uVar27 < 7) {
          if (uVar27 != 0) {
            iVar18 = iVar33;
            do {
              iVar18 = iVar18 + -1;
            } while (iVar18 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar22 = param_3[0x10];
        uVar27 = uVar27 + 1;
        uVar30 = param_3[0x32];
        iVar33 = iVar33 + iVar17;
        iVar17 = iVar17 + 2;
        if ((uVar30 & uVar22) != 0) break;
      } while( true );
    }
    uVar22 = 2;
    if (*param_4 != -2) {
      uStack_148 = param_4[1];
      lStack_140 = param_4[2];
      local_150 = *param_4;
      goto LAB_1403947fd;
    }
    goto LAB_1403949d4;
  }
  if (param_2 == 1) {
    uVar22 = param_3[0x10];
    if ((uVar22 & 1) == 0) {
      uVar27 = 0;
      lpMem = (LPVOID)0x0;
      pvVar19 = (LPVOID)param_3[0x11];
      do {
        uVar32 = (uint)(uVar22 >> 1) & 0x1f;
        if (uVar32 == 0x1f) {
          pvVar19 = lpMem;
          if (uVar27 < 7) {
            if (uVar27 != 0) {
              iVar17 = uVar27 * uVar27;
              do {
                iVar17 = iVar17 + -1;
              } while (iVar17 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140394424:
          uVar27 = uVar27 + 1;
        }
        else {
          if (uVar32 == 0x1e && lpMem == (LPVOID)0x0) {
            lpMem = (LPVOID)FUN_1403a854c();
          }
          if (pvVar19 != (LPVOID)0x0) {
LAB_1403943ed:
            LOCK();
            bVar34 = uVar22 == param_3[0x10];
            if (bVar34) {
              param_3[0x10] = uVar22 + 2;
            }
            UNLOCK();
            if (!bVar34) {
              uVar32 = 6;
              if (uVar27 < 6) {
                uVar32 = uVar27;
              }
              pvVar19 = lpMem;
              if (uVar27 != 0) {
                iVar17 = uVar32 * uVar32;
                do {
                  iVar17 = iVar17 + -1;
                } while (iVar17 != 0);
              }
              goto LAB_140394424;
            }
            if (uVar32 != 0x1e) goto LAB_14039494d;
            if (lpMem == (LPVOID)0x0) {
              ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_140394c5d;
            }
            param_3[0x11] = (longlong)lpMem;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *(LPVOID *)((longlong)pvVar19 + 0x3e0) = lpMem;
            local_150 = *param_4;
            uVar32 = 0x1e;
            goto LAB_140394ac4;
          }
          pvVar19 = (LPVOID)FUN_1403a854c();
          LOCK();
          bVar34 = param_3[0x11] == 0;
          if (bVar34) {
            param_3[0x11] = (longlong)pvVar19;
          }
          UNLOCK();
          if (bVar34) {
            param_3[1] = (longlong)pvVar19;
            goto LAB_1403943ed;
          }
          if (lpMem != (LPVOID)0x0) {
            pvVar21 = GetProcessHeap();
            HeapFree(pvVar21,0,lpMem);
          }
        }
        uVar22 = param_3[0x10];
        lpMem = pvVar19;
        pvVar19 = (LPVOID)param_3[0x11];
      } while ((uVar22 & 1) == 0);
      uVar32 = 0;
      pvVar19 = (LPVOID)0x0;
LAB_14039494d:
      if (lpMem != (LPVOID)0x0) {
        pvVar21 = GetProcessHeap();
        HeapFree(pvVar21,0,lpMem);
      }
      local_150 = *param_4;
      if (pvVar19 != (LPVOID)0x0) {
LAB_140394ac4:
        uVar22 = (ulonglong)(uVar32 << 5);
        *(longlong *)((longlong)pvVar19 + uVar22) = local_150;
        uVar9 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar29 = param_4[2];
        uVar10 = *(undefined4 *)((longlong)param_4 + 0x14);
        puVar3 = (undefined4 *)((longlong)pvVar19 + uVar22 + 8);
        *puVar3 = (int)param_4[1];
        puVar3[1] = uVar9;
        puVar3[2] = (int)lVar29;
        puVar3[3] = uVar10;
        LOCK();
        puVar4 = (ulonglong *)((longlong)pvVar19 + uVar22 + 0x18);
        *puVar4 = *puVar4 | 1;
        UNLOCK();
        FUN_1403a20d8(param_3 + 0x20);
        goto LAB_140394aeb;
      }
    }
    else {
      local_150 = *param_4;
    }
    if (local_150 == -2) goto LAB_140394aeb;
    uStack_148 = param_4[1];
    lStack_140 = param_4[2];
    goto LAB_1403949e6;
  }
  local_48 = 0xffffffff;
  local_d8 = (ulonglong *)0x0;
  uStack_d0 = 0;
  local_e8 = (longlong *******)0x0;
  uStack_e0 = (longlong *)0x0;
  local_c8 = (ulonglong *)0x0;
  FUN_140193de0(&local_98,param_3);
  pppppplVar15 = uStack_90;
  uVar16 = puStack_88._0_1_;
  if ((int)local_98 == 1) {
    local_138 = (longlong *******)uStack_90;
    uStack_130 = CONCAT31(uStack_130._1_3_,puStack_88._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_LAB_1405602a0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar22 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),puStack_88._0_1_);
  if (uStack_90[9] != (longlong *****)0x0) {
    pppppplVar1 = uStack_90 + 7;
    lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar25 = uStack_90[8];
    lVar28 = (longlong)uStack_90[9] * 0x18;
    lVar31 = 0;
LAB_140394791:
    pppplVar6 = *ppppplVar25;
    if (pppplVar6[5] == (longlong ***)(lVar29 + 0x118)) goto LAB_1403947ac;
    LOCK();
    bVar34 = pppplVar6[3] == (longlong ***)0x0;
    if (bVar34) {
      pppplVar6[3] = (longlong ***)ppppplVar25[1];
    }
    UNLOCK();
    if (!bVar34) goto LAB_1403947ac;
    if (ppppplVar25[2] != (longlong ****)0x0) {
      pppplVar6[4] = (longlong ***)ppppplVar25[2];
    }
    ppplVar7 = pppplVar6[2];
    LOCK();
    ppplVar2 = ppplVar7 + 7;
    cVar5 = *(char *)ppplVar2;
    *(char *)ppplVar2 = '\x01';
    UNLOCK();
    if (cVar5 == -1) {
      WakeByAddressSingle(ppplVar7 + 7);
    }
    FUN_140382702(&local_98,pppppplVar1,lVar31,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
    puVar4 = puStack_88;
    ppppppplVar14 = local_98;
    if (local_98 != (longlong *******)0x0) {
      local_c8 = puStack_88;
      FUN_1400246e3(pppppplVar15,uVar22 & 0xffffffff);
      if (puVar4 == (ulonglong *)0x0) {
        if (*param_4 != -2) {
          if (*param_4 != -1) {
            FUN_14006893d(param_4);
          }
          ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_140394c5d;
        }
      }
      else {
        puVar4[2] = param_4[2];
        uVar9 = *(undefined4 *)((longlong)param_4 + 4);
        lVar29 = param_4[1];
        uVar10 = *(undefined4 *)((longlong)param_4 + 0xc);
        *(int *)puVar4 = (int)*param_4;
        *(undefined4 *)((longlong)puVar4 + 4) = uVar9;
        *(int *)(puVar4 + 1) = (int)lVar29;
        *(undefined4 *)((longlong)puVar4 + 0xc) = uVar10;
        *(undefined1 *)(puVar4 + 3) = 1;
      }
      LOCK();
      *ppppppplVar14 = (longlong ******)((longlong)*ppppppplVar14 + -1);
      UNLOCK();
      if (*ppppppplVar14 == (longlong ******)0x0) {
        FUN_140022a5e(ppppppplVar14);
      }
LAB_1403949cf:
      uVar22 = 2;
      goto LAB_1403949d4;
    }
  }
LAB_1403947b9:
  if (*(char *)(pppppplVar15 + 0xd) == '\0') {
    local_128 = (ulonglong *)param_4[2];
    local_138 = (longlong *******)*param_4;
    uStack_130 = (undefined4)param_4[1];
    uStack_12c = *(undefined4 *)((longlong)param_4 + 0xc);
    local_120 = pppppplVar15;
    uStack_118 = CONCAT31(uStack_118._1_3_,uVar16);
    local_110 = (longlong *******)&local_e8;
    uStack_108 = local_50;
    lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar23 = (longlong *)(lVar29 + 0x108);
    local_100 = param_3;
    if ((*(char *)(lVar29 + 0x110) == '\x01') ||
       (plVar23 = (longlong *)FUN_140489617(plVar23), plVar23 != (longlong *)0x0)) {
      local_98 = local_138;
      lVar29 = *plVar23;
      *plVar23 = 0;
      if (lVar29 == 0) {
        plVar24 = (longlong *)FUN_14047eea0();
        local_98 = local_138;
        local_138 = (longlong *******)0xfffffffffffffffe;
        if (local_98 == (longlong *******)0xfffffffffffffffe) goto LAB_140394c56;
        uStack_90 = (longlong ******)CONCAT44(uStack_12c,uStack_130);
        puStack_88 = local_128;
        local_80 = local_120;
        uStack_78 = CONCAT44(uStack_114,uStack_118);
        local_70 = (undefined4)local_110;
        uStack_6c = local_110._4_4_;
        uStack_68 = (undefined4)uStack_108;
        uStack_64 = uStack_108._4_4_;
        local_60 = local_100;
        FUN_1403a260c(&local_b8,&local_98,plVar24);
LAB_1403948ff:
        LOCK();
        *plVar24 = *plVar24 + -1;
        UNLOCK();
        if (*plVar24 == 0) {
          FUN_140022a5e(plVar24);
        }
      }
      else {
        *(undefined8 *)(lVar29 + 0x18) = 0;
        *(undefined8 *)(lVar29 + 0x20) = 0;
        local_138 = (longlong *******)0xfffffffffffffffe;
        if (local_98 == (longlong *******)0xfffffffffffffffe) {
LAB_140394c56:
          local_138 = (longlong *******)0xfffffffffffffffe;
          ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_140394c5d:
          FUN_14046c1e0(ppuVar26);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        uStack_90 = (longlong ******)CONCAT44(uStack_12c,uStack_130);
        puStack_88 = local_128;
        local_80 = local_120;
        uStack_78 = CONCAT44(uStack_114,uStack_118);
        local_70 = (undefined4)local_110;
        uStack_6c = local_110._4_4_;
        uStack_68 = (undefined4)uStack_108;
        uStack_64 = uStack_108._4_4_;
        local_60 = local_100;
        FUN_1403a260c(&local_b8,&local_98,lVar29);
        plVar24 = (longlong *)*plVar23;
        *plVar23 = lVar29;
        if (plVar24 != (longlong *)0x0) goto LAB_1403948ff;
      }
      if (local_b8 == 0xffffffffffffffff) goto LAB_140394bb1;
      local_158 = local_b8;
      local_150 = CONCAT44(uStack_ac,local_b0);
      uStack_148 = CONCAT44(uStack_a4,uStack_a8);
      lStack_140 = local_a0;
    }
    else {
LAB_140394bb1:
      FUN_140484166(&local_158,&local_138);
      if (local_138 != (longlong *******)0xfffffffffffffffe) {
        if (local_138 != (longlong *******)0xffffffffffffffff) {
          FUN_14006893d(&local_138);
        }
        FUN_1400246e3(local_120,(undefined1)uStack_118);
      }
    }
    uVar22 = local_158;
  }
  else {
    lStack_140 = param_4[2];
    local_150 = *param_4;
    uStack_148 = param_4[1];
    FUN_1400246e3(pppppplVar15,uVar22 & 0xffffffff);
LAB_1403947fd:
    uVar22 = 1;
  }
LAB_1403949d4:
  if ((int)uVar22 == 2) {
LAB_140394aeb:
    *param_1 = -2;
    return;
  }
  if (uVar22 == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
LAB_1403949e6:
  param_1[2] = lStack_140;
  *param_1 = local_150;
  param_1[1] = uStack_148;
  return;
LAB_1403945b8:
  if (local_b0 != 0xffffffff) {
    uVar22 = FUN_1403646e0();
    bVar34 = uVar22 < uVar13;
    if (uVar22 == uVar13) {
      bVar34 = uVar32 < uVar12;
    }
    if (!bVar34) {
      lStack_140 = param_4[2];
      local_150 = *param_4;
      uStack_148 = param_4[1];
      uVar22 = 0;
      goto LAB_1403949d4;
    }
  }
  local_d8 = &local_b8;
  plVar23 = local_f0;
  local_e8 = (longlong *******)&local_98;
  uStack_e0 = param_3;
  if (((char)local_f0[1] == '\x01') ||
     (plVar23 = (longlong *)FUN_140489617(local_f0), plVar23 != (longlong *)0x0)) {
    lVar29 = *plVar23;
    *plVar23 = 0;
    if (lVar29 == 0) {
      plVar23 = (longlong *)FUN_14047eea0();
      local_e8 = (longlong *******)0x0;
      uStack_130 = (undefined4)uStack_e0;
      uStack_12c = uStack_e0._4_4_;
      local_128 = local_d8;
      local_138 = (longlong *******)&local_98;
      FUN_1403a9618(&local_138,plVar23);
      LOCK();
      *plVar23 = *plVar23 + -1;
      UNLOCK();
      if (*plVar23 == 0) {
        FUN_140022a5e(plVar23);
      }
    }
    else {
      *(undefined8 *)(lVar29 + 0x18) = 0;
      *(undefined8 *)(lVar29 + 0x20) = 0;
      local_e8 = (longlong *******)0x0;
      uStack_130 = (undefined4)uStack_e0;
      uStack_12c = uStack_e0._4_4_;
      local_128 = local_d8;
      local_138 = (longlong *******)&local_98;
      FUN_1403a9618(&local_138,lVar29);
      plVar24 = (longlong *)*plVar23;
      *plVar23 = lVar29;
      if (plVar24 != (longlong *)0x0) {
        LOCK();
        *plVar24 = *plVar24 + -1;
        UNLOCK();
        if (*plVar24 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_1404846e9(&local_e8);
  }
  goto LAB_1403944b5;
LAB_1403947ac:
  ppppplVar25 = ppppplVar25 + 3;
  lVar31 = lVar31 + 1;
  lVar28 = lVar28 + -0x18;
  if (lVar28 == 0) goto LAB_1403947b9;
  goto LAB_140394791;
}


