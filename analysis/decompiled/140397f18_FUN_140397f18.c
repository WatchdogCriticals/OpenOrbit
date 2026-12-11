// FUN_140397f18 @ 140397f18 size=2300

/* WARNING: Type propagation algorithm not settling */

void FUN_140397f18(uint *param_1,longlong param_2,longlong *param_3,uint *param_4)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  uint *puVar3;
  ulonglong *puVar4;
  char cVar5;
  longlong ****pppplVar6;
  longlong ***ppplVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *******ppppppplVar12;
  longlong ******pppppplVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  LPVOID lpMem;
  LPVOID pvVar17;
  ulonglong uVar18;
  HANDLE pvVar19;
  ulonglong uVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong *****ppppplVar23;
  undefined **ppuVar24;
  uint uVar25;
  undefined8 unaff_RBP;
  longlong lVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  ulonglong local_158;
  uint local_150;
  undefined8 uStack_14c;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  longlong *******local_138;
  uint uStack_130;
  uint uStack_12c;
  ulonglong *local_128;
  longlong ******pppppplStack_120;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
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
  uint uStack_a4;
  undefined8 local_a0;
  longlong *******local_98;
  undefined8 uStack_90;
  ulonglong *puStack_88;
  longlong ******pppppplStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    local_b0 = 0xffffffff;
    puStack_88 = (ulonglong *)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_98 = (longlong *******)0x0;
    uStack_90 = (longlong ******)0x0;
    uStack_78 = 0;
    local_f0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140398084:
    uVar20 = param_3[0x10];
    uVar28 = param_3[0x32];
    if ((uVar28 & uVar20) == 0) {
      iVar15 = 1;
      iVar31 = 0;
      uVar25 = 0;
      do {
        uVar9 = local_b0;
        uVar11 = local_b8;
        uVar30 = 6;
        if (uVar25 < 6) {
          uVar30 = uVar25;
        }
        uVar30 = uVar30 * uVar30;
        uVar18 = uVar28 - 1 & uVar20;
        lVar27 = uVar18 * 0x20;
        uVar28 = *(ulonglong *)(param_3[0x33] + lVar27);
        if (uVar20 == uVar28) {
          if (uVar18 + 1 < (ulonglong)param_3[0x30]) {
            uVar28 = uVar20 + 1;
          }
          else {
            uVar28 = (-param_3[0x31] & uVar20) + param_3[0x31];
          }
          LOCK();
          bVar32 = uVar20 == param_3[0x10];
          if (bVar32) {
            param_3[0x10] = uVar28;
          }
          UNLOCK();
          uVar9 = uVar25;
          if (bVar32) {
            local_98 = (longlong *******)(param_3[0x33] + lVar27);
            uStack_90 = (longlong ******)(uVar20 + 1);
            local_98[3] = *(longlong *******)(param_4 + 4);
            uVar25 = param_4[1];
            uVar30 = param_4[2];
            uVar9 = param_4[3];
            *(uint *)(local_98 + 1) = *param_4;
            *(uint *)((longlong)local_98 + 0xc) = uVar25;
            *(uint *)(local_98 + 2) = uVar30;
            *(uint *)((longlong)local_98 + 0x14) = uVar9;
            *local_98 = uStack_90;
            FUN_1403a20d8(param_3 + 0x28);
            goto LAB_14039858b;
          }
          while (uVar9 != 0) {
            uVar30 = uVar30 - 1;
            uVar9 = uVar30;
          }
        }
        else if (uVar28 + param_3[0x31] == uVar20 + 1) {
          LOCK();
          UNLOCK();
          uVar10 = uVar25;
          if (*param_3 + param_3[0x31] == uVar20) goto LAB_140398187;
          while (uVar10 != 0) {
            uVar30 = uVar30 - 1;
            uVar10 = uVar30;
          }
        }
        else if (uVar25 < 7) {
          if (uVar25 != 0) {
            iVar16 = iVar31;
            do {
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar20 = param_3[0x10];
        uVar25 = uVar25 + 1;
        uVar28 = param_3[0x32];
        iVar31 = iVar31 + iVar15;
        iVar15 = iVar15 + 2;
        if ((uVar28 & uVar20) != 0) break;
      } while( true );
    }
    uVar20 = 2;
    if (*param_4 != 0xfffffffe) {
      uStack_13c = param_4[5];
      uStack_14c = *(undefined8 *)(param_4 + 1);
      uStack_144 = param_4[3];
      uStack_140 = param_4[4];
      local_150 = *param_4;
      goto LAB_1403983d0;
    }
    goto LAB_140398590;
  }
  if (param_2 == 1) {
    uVar20 = param_3[0x10];
    if ((uVar20 & 1) == 0) {
      uVar25 = 0;
      lpMem = (LPVOID)0x0;
      pvVar17 = (LPVOID)param_3[0x11];
      do {
        uVar30 = (uint)(uVar20 >> 1) & 0x1f;
        if (uVar30 == 0x1f) {
          pvVar17 = lpMem;
          if (uVar25 < 7) {
            if (uVar25 != 0) {
              iVar15 = uVar25 * uVar25;
              do {
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140397ff3:
          uVar25 = uVar25 + 1;
        }
        else {
          if (uVar30 == 0x1e && lpMem == (LPVOID)0x0) {
            lpMem = (LPVOID)FUN_1403a854c();
          }
          if (pvVar17 != (LPVOID)0x0) {
LAB_140397fbc:
            LOCK();
            bVar32 = uVar20 == param_3[0x10];
            if (bVar32) {
              param_3[0x10] = uVar20 + 2;
            }
            UNLOCK();
            if (!bVar32) {
              uVar30 = 6;
              if (uVar25 < 6) {
                uVar30 = uVar25;
              }
              pvVar17 = lpMem;
              if (uVar25 != 0) {
                iVar15 = uVar30 * uVar30;
                do {
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              goto LAB_140397ff3;
            }
            if (uVar30 != 0x1e) goto LAB_140398510;
            if (lpMem == (LPVOID)0x0) {
              ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_14039880d;
            }
            param_3[0x11] = (longlong)lpMem;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *(LPVOID *)((longlong)pvVar17 + 0x3e0) = lpMem;
            uVar30 = 0x1e;
            goto LAB_14039867b;
          }
          pvVar17 = (LPVOID)FUN_1403a854c();
          LOCK();
          bVar32 = param_3[0x11] == 0;
          if (bVar32) {
            param_3[0x11] = (longlong)pvVar17;
          }
          UNLOCK();
          if (bVar32) {
            param_3[1] = (longlong)pvVar17;
            goto LAB_140397fbc;
          }
          if (lpMem != (LPVOID)0x0) {
            pvVar19 = GetProcessHeap();
            HeapFree(pvVar19,0,lpMem);
          }
        }
        uVar20 = param_3[0x10];
        lpMem = pvVar17;
        pvVar17 = (LPVOID)param_3[0x11];
      } while ((uVar20 & 1) == 0);
      uVar30 = 0;
      pvVar17 = (LPVOID)0x0;
LAB_140398510:
      if (lpMem != (LPVOID)0x0) {
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,lpMem);
      }
      if (pvVar17 != (LPVOID)0x0) {
LAB_14039867b:
        uVar20 = (ulonglong)(uVar30 << 5);
        *(longlong *)((longlong)pvVar17 + uVar20 + 0x10) = *(longlong *)(param_4 + 4);
        uVar25 = param_4[1];
        uVar30 = param_4[2];
        uVar9 = param_4[3];
        puVar3 = (uint *)((longlong)pvVar17 + uVar20);
        *puVar3 = *param_4;
        puVar3[1] = uVar25;
        puVar3[2] = uVar30;
        puVar3[3] = uVar9;
        LOCK();
        puVar4 = (ulonglong *)((longlong)pvVar17 + uVar20 + 0x18);
        *puVar4 = *puVar4 | 1;
        UNLOCK();
        FUN_1403a20d8(param_3 + 0x20);
        goto LAB_1403986a6;
      }
    }
    local_150 = *param_4;
    if (local_150 == 0xfffffffe) goto LAB_1403986a6;
    uStack_13c = param_4[5];
    uStack_14c = *(undefined8 *)(param_4 + 1);
    uStack_144 = (uint)*(undefined8 *)(param_4 + 3);
    uStack_140 = (uint)((ulonglong)*(undefined8 *)(param_4 + 3) >> 0x20);
    goto LAB_1403985a2;
  }
  local_48 = 0xffffffff;
  local_d8 = (ulonglong *)0x0;
  uStack_d0 = 0;
  local_e8 = (longlong *******)0x0;
  uStack_e0 = (longlong *)0x0;
  local_c8 = (ulonglong *)0x0;
  FUN_140193de0(&local_98,param_3);
  pppppplVar13 = uStack_90;
  uVar14 = puStack_88._0_1_;
  if ((int)local_98 == 1) {
    local_138 = (longlong *******)uStack_90;
    uStack_130 = CONCAT31(uStack_130._1_3_,puStack_88._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_LAB_1405602a0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar20 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),puStack_88._0_1_);
  if (uStack_90[9] != (longlong *****)0x0) {
    pppppplVar1 = uStack_90 + 7;
    lVar27 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar23 = uStack_90[8];
    lVar26 = (longlong)uStack_90[9] * 0x18;
    lVar29 = 0;
LAB_140398360:
    pppplVar6 = *ppppplVar23;
    if (pppplVar6[5] == (longlong ***)(lVar27 + 0x118)) goto LAB_14039837b;
    LOCK();
    bVar32 = pppplVar6[3] == (longlong ***)0x0;
    if (bVar32) {
      pppplVar6[3] = (longlong ***)ppppplVar23[1];
    }
    UNLOCK();
    if (!bVar32) goto LAB_14039837b;
    if (ppppplVar23[2] != (longlong ****)0x0) {
      pppplVar6[4] = (longlong ***)ppppplVar23[2];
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
    FUN_140382702(&local_98,pppppplVar1,lVar29,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
    puVar4 = puStack_88;
    ppppppplVar12 = local_98;
    if (local_98 != (longlong *******)0x0) {
      local_c8 = puStack_88;
      FUN_1400246e3(pppppplVar13,uVar20 & 0xffffffff);
      if (puVar4 == (ulonglong *)0x0) {
        if (*param_4 != 0xfffffffe) {
          ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_14039880d;
        }
      }
      else {
        puVar4[2] = *(ulonglong *)(param_4 + 4);
        uVar25 = param_4[1];
        uVar30 = param_4[2];
        uVar9 = param_4[3];
        *(uint *)puVar4 = *param_4;
        *(uint *)((longlong)puVar4 + 4) = uVar25;
        *(uint *)(puVar4 + 1) = uVar30;
        *(uint *)((longlong)puVar4 + 0xc) = uVar9;
        *(undefined1 *)(puVar4 + 3) = 1;
      }
      LOCK();
      *ppppppplVar12 = (longlong ******)((longlong)*ppppppplVar12 + -1);
      UNLOCK();
      if (*ppppppplVar12 == (longlong ******)0x0) {
        FUN_140022a5e(ppppppplVar12);
      }
LAB_14039858b:
      uVar20 = 2;
      goto LAB_140398590;
    }
  }
LAB_140398388:
  if (*(char *)(pppppplVar13 + 0xd) == '\0') {
    local_128 = *(ulonglong **)(param_4 + 4);
    local_138 = *(longlong ********)param_4;
    uStack_130 = param_4[2];
    uStack_12c = param_4[3];
    pppppplStack_120 = pppppplVar13;
    uStack_118 = CONCAT31(uStack_118._1_3_,uVar14);
    uStack_110 = (longlong *******)&local_e8;
    uStack_108 = local_50;
    lVar27 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar21 = (longlong *)(lVar27 + 0x108);
    uStack_100 = param_3;
    if ((*(char *)(lVar27 + 0x110) == '\x01') ||
       (plVar21 = (longlong *)FUN_140489617(plVar21), plVar21 != (longlong *)0x0)) {
      local_98 = local_138;
      lVar27 = *plVar21;
      *plVar21 = 0;
      if (lVar27 == 0) {
        plVar22 = (longlong *)FUN_14047eea0();
        local_98 = local_138;
        iVar15 = (int)local_138;
        local_138 = (longlong *******)CONCAT44(local_138._4_4_,0xfffffffe);
        if (iVar15 == -2) goto LAB_1403987f4;
        uStack_90 = (longlong ******)CONCAT44(uStack_12c,uStack_130);
        puStack_88 = local_128;
        pppppplStack_80 = pppppplStack_120;
        uStack_78 = CONCAT44(local_114,uStack_118);
        uStack_70 = (undefined4)uStack_110;
        uStack_6c = uStack_110._4_4_;
        uStack_68 = (undefined4)uStack_108;
        uStack_64 = uStack_108._4_4_;
        uStack_60 = (undefined4)uStack_100;
        uStack_5c = uStack_100._4_4_;
        FUN_1403a7bf0(&local_b8,&local_98,plVar22);
LAB_1403984c2:
        LOCK();
        *plVar22 = *plVar22 + -1;
        UNLOCK();
        if (*plVar22 == 0) {
          FUN_140022a5e(plVar22);
        }
      }
      else {
        *(undefined8 *)(lVar27 + 0x18) = 0;
        *(undefined8 *)(lVar27 + 0x20) = 0;
        iVar15 = (int)local_138;
        local_138 = (longlong *******)CONCAT44(local_138._4_4_,0xfffffffe);
        if (iVar15 == -2) {
LAB_1403987f4:
          ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14039880d:
          FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        uStack_90 = (longlong ******)CONCAT44(uStack_12c,uStack_130);
        puStack_88 = local_128;
        pppppplStack_80 = pppppplStack_120;
        uStack_78 = CONCAT44(local_114,uStack_118);
        uStack_70 = (undefined4)uStack_110;
        uStack_6c = uStack_110._4_4_;
        uStack_68 = (undefined4)uStack_108;
        uStack_64 = uStack_108._4_4_;
        uStack_60 = (undefined4)uStack_100;
        uStack_5c = uStack_100._4_4_;
        FUN_1403a7bf0(&local_b8,&local_98,lVar27);
        plVar22 = (longlong *)*plVar21;
        *plVar21 = lVar27;
        if (plVar22 != (longlong *)0x0) goto LAB_1403984c2;
      }
      if (local_b8 == 0xffffffffffffffff) goto LAB_140398767;
      local_158 = local_b8;
      local_150 = local_b0;
      uStack_14c = CONCAT44(uStack_a8,uStack_ac);
      uStack_144 = uStack_a4;
      uStack_140 = (uint)local_a0;
      uStack_13c = (uint)((ulonglong)local_a0 >> 0x20);
    }
    else {
LAB_140398767:
      FUN_140484460(&local_158,&local_138);
      if ((int)local_138 != -2) {
        FUN_1400246e3(pppppplStack_120,(undefined1)uStack_118);
      }
    }
    uVar20 = local_158;
  }
  else {
    uStack_140 = (uint)*(longlong *)(param_4 + 4);
    uStack_13c = (uint)((ulonglong)*(longlong *)(param_4 + 4) >> 0x20);
    local_150 = *param_4;
    uStack_14c = *(undefined8 *)(param_4 + 1);
    uStack_144 = param_4[3];
    FUN_1400246e3(pppppplVar13,uVar20 & 0xffffffff);
LAB_1403983d0:
    uVar20 = 1;
  }
LAB_140398590:
  if ((int)uVar20 == 2) {
LAB_1403986a6:
    *param_1 = 0xfffffffe;
    return;
  }
  if (uVar20 == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
LAB_1403985a2:
  *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_13c,uStack_140);
  *param_1 = local_150;
  *(undefined8 *)(param_1 + 1) = uStack_14c;
  param_1[3] = uStack_144;
  return;
LAB_140398187:
  if (local_b0 != 0xffffffff) {
    uVar20 = FUN_1403646e0();
    bVar32 = uVar20 < uVar11;
    if (uVar20 == uVar11) {
      bVar32 = uVar30 < uVar9;
    }
    if (!bVar32) {
      uStack_140 = (uint)*(longlong *)(param_4 + 4);
      uStack_13c = (uint)((ulonglong)*(longlong *)(param_4 + 4) >> 0x20);
      local_150 = *param_4;
      uStack_14c = *(undefined8 *)(param_4 + 1);
      uStack_144 = param_4[3];
      uVar20 = 0;
      goto LAB_140398590;
    }
  }
  local_d8 = &local_b8;
  plVar21 = local_f0;
  local_e8 = (longlong *******)&local_98;
  uStack_e0 = param_3;
  if (((char)local_f0[1] == '\x01') ||
     (plVar21 = (longlong *)FUN_140489617(local_f0), plVar21 != (longlong *)0x0)) {
    lVar27 = *plVar21;
    *plVar21 = 0;
    if (lVar27 == 0) {
      plVar21 = (longlong *)FUN_14047eea0();
      local_e8 = (longlong *******)0x0;
      uStack_130 = (uint)uStack_e0;
      uStack_12c = uStack_e0._4_4_;
      local_128 = local_d8;
      local_138 = (longlong *******)&local_98;
      FUN_1403a9618(&local_138,plVar21);
      LOCK();
      *plVar21 = *plVar21 + -1;
      UNLOCK();
      if (*plVar21 == 0) {
        FUN_140022a5e(plVar21);
      }
    }
    else {
      *(undefined8 *)(lVar27 + 0x18) = 0;
      *(undefined8 *)(lVar27 + 0x20) = 0;
      local_e8 = (longlong *******)0x0;
      uStack_130 = (uint)uStack_e0;
      uStack_12c = uStack_e0._4_4_;
      local_128 = local_d8;
      local_138 = (longlong *******)&local_98;
      FUN_1403a9618(&local_138,lVar27);
      plVar22 = (longlong *)*plVar21;
      *plVar21 = lVar27;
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
    FUN_1404846e9(&local_e8);
  }
  goto LAB_140398084;
LAB_14039837b:
  ppppplVar23 = ppppplVar23 + 3;
  lVar29 = lVar29 + 1;
  lVar26 = lVar26 + -0x18;
  if (lVar26 == 0) goto LAB_140398388;
  goto LAB_140398360;
}


