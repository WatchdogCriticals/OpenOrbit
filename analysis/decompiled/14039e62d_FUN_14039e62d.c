// FUN_14039e62d @ 14039e62d size=2395

/* WARNING: Type propagation algorithm not settling */

void FUN_14039e62d(longlong *param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  char cVar3;
  longlong lVar4;
  longlong ****pppplVar5;
  longlong ***ppplVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong ******pppppplVar12;
  undefined1 uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  HANDLE pvVar21;
  longlong *******ppppppplVar22;
  longlong *plVar23;
  longlong *plVar24;
  longlong *****ppppplVar25;
  undefined **ppuVar26;
  uint uVar27;
  undefined8 unaff_RBP;
  longlong lVar28;
  longlong lVar29;
  uint uVar30;
  int iVar31;
  ulonglong uVar32;
  bool bVar33;
  longlong *******local_170;
  longlong *local_168;
  ulonglong *puStack_160;
  longlong lStack_158;
  longlong lStack_150;
  longlong *******local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong ******local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  longlong *local_f8;
  longlong *******local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  ulonglong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 *local_a8;
  longlong *******local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong ******pppppplStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
    uStack_88 = (undefined4 *)0x0;
    local_80 = 0;
    local_98 = (longlong *******)0x0;
    uStack_90 = (longlong ******)0x0;
    pppppplStack_78 = (longlong ******)0x0;
    local_f8 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_14039e799:
    uVar20 = param_3[0x10];
    uVar32 = param_3[0x32];
    if ((uVar32 & uVar20) == 0) {
      iVar15 = 1;
      iVar31 = 0;
      uVar27 = 0;
      do {
        uVar11 = local_c8;
        uVar30 = 6;
        if (uVar27 < 6) {
          uVar30 = uVar27;
        }
        uVar30 = uVar30 * uVar30;
        uVar19 = uVar32 - 1 & uVar20;
        uVar32 = *(ulonglong *)(param_3[0x33] + 0x20 + uVar19 * 0x28);
        if (uVar20 == uVar32) {
          if (uVar19 + 1 < (ulonglong)param_3[0x30]) {
            uVar32 = uVar20 + 1;
          }
          else {
            uVar32 = (-param_3[0x31] & uVar20) + param_3[0x31];
          }
          LOCK();
          bVar33 = uVar20 == param_3[0x10];
          if (bVar33) {
            param_3[0x10] = uVar32;
          }
          UNLOCK();
          uVar10 = uVar27;
          if (bVar33) {
            local_98 = (longlong *******)(param_3[0x33] + uVar19 * 0x28);
            uStack_90 = (longlong ******)(uVar20 + 1);
            *local_98 = (longlong ******)*param_4;
            uVar8 = *(undefined4 *)((longlong)param_4 + 0xc);
            lVar4 = param_4[2];
            uVar9 = *(undefined4 *)((longlong)param_4 + 0x14);
            *(int *)(local_98 + 1) = (int)param_4[1];
            *(undefined4 *)((longlong)local_98 + 0xc) = uVar8;
            *(int *)(local_98 + 2) = (int)lVar4;
            *(undefined4 *)((longlong)local_98 + 0x14) = uVar9;
            local_98[3] = (longlong ******)param_4[3];
            local_98[4] = uStack_90;
            FUN_1403a20d8(param_3 + 0x28);
            goto LAB_14039ecce;
          }
          while (uVar10 != 0) {
            uVar30 = uVar30 - 1;
            uVar10 = uVar30;
          }
        }
        else if (uVar32 + param_3[0x31] == uVar20 + 1) {
          LOCK();
          UNLOCK();
          uVar10 = uVar27;
          if (*param_3 + param_3[0x31] == uVar20) goto LAB_14039e89a;
          while (uVar10 != 0) {
            uVar30 = uVar30 - 1;
            uVar10 = uVar30;
          }
        }
        else if (uVar27 < 7) {
          if (uVar27 != 0) {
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
        uVar27 = uVar27 + 1;
        uVar32 = param_3[0x32];
        iVar31 = iVar31 + iVar15;
        iVar15 = iVar15 + 2;
        if ((uVar32 & uVar20) != 0) break;
      } while( true );
    }
    ppppppplVar22 = (longlong *******)0x2;
    if ((longlong *)*param_4 != (longlong *)0x2) {
      lStack_150 = param_4[3];
      puStack_160 = (ulonglong *)param_4[1];
      lStack_158 = param_4[2];
      local_168 = (longlong *)*param_4;
      goto LAB_14039eae8;
    }
    goto LAB_14039ecd3;
  }
  if (param_2 == 1) {
    uVar20 = param_3[0x10];
    if ((uVar20 & 1) == 0) {
      uVar27 = 0;
      puVar17 = (undefined8 *)0x0;
      puVar18 = (undefined8 *)param_3[0x11];
      do {
        uVar30 = (uint)(uVar20 >> 1) & 0x1f;
        uVar32 = (ulonglong)uVar30;
        if (uVar30 == 0x1f) {
          puVar18 = puVar17;
          if (uVar27 < 7) {
            if (uVar27 != 0) {
              iVar15 = uVar27 * uVar27;
              do {
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_14039e708:
          uVar27 = uVar27 + 1;
        }
        else {
          if (uVar32 == 0x1e && puVar17 == (undefined8 *)0x0) {
            puVar17 = (undefined8 *)FUN_14026a9b3();
          }
          if (puVar18 != (undefined8 *)0x0) {
LAB_14039e6d1:
            LOCK();
            bVar33 = uVar20 == param_3[0x10];
            if (bVar33) {
              param_3[0x10] = uVar20 + 2;
            }
            UNLOCK();
            if (!bVar33) {
              uVar30 = 6;
              if (uVar27 < 6) {
                uVar30 = uVar27;
              }
              puVar18 = puVar17;
              if (uVar27 != 0) {
                iVar15 = uVar30 * uVar30;
                do {
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              goto LAB_14039e708;
            }
            if (uVar30 != 0x1e) goto LAB_14039ec3b;
            if (puVar17 == (LPVOID)0x0) {
              ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_14039ef67;
            }
            param_3[0x11] = (longlong)puVar17;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *puVar18 = puVar17;
            local_168 = (longlong *)*param_4;
            uVar32 = 0x1e;
            goto LAB_14039edc8;
          }
          puVar18 = (undefined8 *)FUN_14026a9b3();
          LOCK();
          bVar33 = param_3[0x11] == 0;
          if (bVar33) {
            param_3[0x11] = (longlong)puVar18;
          }
          UNLOCK();
          if (bVar33) {
            param_3[1] = (longlong)puVar18;
            goto LAB_14039e6d1;
          }
          if (puVar17 != (LPVOID)0x0) {
            pvVar21 = GetProcessHeap();
            HeapFree(pvVar21,0,puVar17);
          }
        }
        uVar20 = param_3[0x10];
        puVar17 = puVar18;
        puVar18 = (undefined8 *)param_3[0x11];
      } while ((uVar20 & 1) == 0);
      uVar32 = 0;
      puVar18 = (undefined8 *)0x0;
LAB_14039ec3b:
      if (puVar17 != (undefined8 *)0x0) {
        pvVar21 = GetProcessHeap();
        HeapFree(pvVar21,0,puVar17);
      }
      local_168 = (longlong *)*param_4;
      if (puVar18 != (undefined8 *)0x0) {
LAB_14039edc8:
        puVar18[uVar32 * 5 + 1] = local_168;
        uVar8 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar4 = param_4[2];
        uVar9 = *(undefined4 *)((longlong)param_4 + 0x14);
        puVar17 = puVar18 + uVar32 * 5 + 2;
        *(int *)puVar17 = (int)param_4[1];
        *(undefined4 *)((longlong)puVar17 + 4) = uVar8;
        *(int *)(puVar17 + 1) = (int)lVar4;
        *(undefined4 *)((longlong)puVar17 + 0xc) = uVar9;
        puVar18[uVar32 * 5 + 4] = param_4[3];
        LOCK();
        puVar18[uVar32 * 5 + 5] = puVar18[uVar32 * 5 + 5] | 1;
        UNLOCK();
        FUN_1403a20d8(param_3 + 0x20);
        goto LAB_14039ee00;
      }
    }
    else {
      local_168 = (longlong *)*param_4;
    }
    if (local_168 == (longlong *)0x2) goto LAB_14039ee00;
    lStack_150 = param_4[3];
    puStack_160 = (ulonglong *)param_4[1];
    lStack_158 = param_4[2];
    goto LAB_14039ece5;
  }
  local_48 = 0xffffffff;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_a8 = (undefined4 *)0x0;
  FUN_140193de0(&local_98,param_3);
  pppppplVar12 = uStack_90;
  uVar13 = (undefined1)uStack_88;
  if ((int)local_98 == 1) {
    local_148 = (longlong *******)uStack_90;
    uStack_140 = CONCAT31(uStack_140._1_3_,(undefined1)uStack_88);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_148,&PTR_LAB_1405602a0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar20 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)uStack_88);
  if (uStack_90[9] != (longlong *****)0x0) {
    pppppplVar1 = uStack_90 + 7;
    lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar25 = uStack_90[8];
    lVar28 = (longlong)uStack_90[9] * 0x18;
    lVar29 = 0;
LAB_14039ea73:
    pppplVar5 = *ppppplVar25;
    if (pppplVar5[5] == (longlong ***)(lVar4 + 0x118)) goto LAB_14039ea8e;
    LOCK();
    bVar33 = pppplVar5[3] == (longlong ***)0x0;
    if (bVar33) {
      pppplVar5[3] = (longlong ***)ppppplVar25[1];
    }
    UNLOCK();
    if (!bVar33) goto LAB_14039ea8e;
    if (ppppplVar25[2] != (longlong ****)0x0) {
      pppplVar5[4] = (longlong ***)ppppplVar25[2];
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
    FUN_140382702(&local_98,pppppplVar1,lVar29,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
    puVar14 = uStack_88;
    ppppppplVar22 = local_98;
    if (local_98 != (longlong *******)0x0) {
      local_a8 = uStack_88;
      FUN_1400246e3(pppppplVar12,uVar20 & 0xffffffff);
      if (puVar14 == (undefined4 *)0x0) {
        if (*param_4 != 2) {
          FUN_14027aa27(param_4);
          ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_14039ef67;
        }
      }
      else {
        lVar28 = *param_4;
        uVar8 = *(undefined4 *)((longlong)param_4 + 4);
        lVar29 = param_4[1];
        uVar9 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar4 = param_4[3];
        *(longlong *)(puVar14 + 4) = param_4[2];
        *(longlong *)(puVar14 + 6) = lVar4;
        *puVar14 = (int)lVar28;
        puVar14[1] = uVar8;
        puVar14[2] = (int)lVar29;
        puVar14[3] = uVar9;
        *(undefined1 *)(puVar14 + 8) = 1;
      }
      LOCK();
      *ppppppplVar22 = (longlong ******)((longlong)*ppppppplVar22 + -1);
      UNLOCK();
      if (*ppppppplVar22 == (longlong ******)0x0) {
        FUN_140022a5e(ppppppplVar22);
      }
LAB_14039ecce:
      ppppppplVar22 = (longlong *******)0x2;
      goto LAB_14039ecd3;
    }
  }
LAB_14039ea9b:
  if (*(char *)(pppppplVar12 + 0xd) == '\0') {
    local_148 = (longlong *******)*param_4;
    uStack_140 = (undefined4)param_4[1];
    uStack_13c = *(undefined4 *)((longlong)param_4 + 0xc);
    local_138 = (undefined4)param_4[2];
    uStack_134 = *(undefined4 *)((longlong)param_4 + 0x14);
    uStack_130 = (undefined4)param_4[3];
    uStack_12c = *(undefined4 *)((longlong)param_4 + 0x1c);
    local_128 = pppppplVar12;
    local_120 = CONCAT31(local_120._1_3_,uVar13);
    uStack_118 = &local_c8;
    local_110 = local_50;
    lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar23 = (longlong *)(lVar4 + 0x108);
    uStack_108 = param_3;
    if ((*(char *)(lVar4 + 0x110) == '\x01') ||
       (plVar23 = (longlong *)FUN_140489617(plVar23), plVar23 != (longlong *)0x0)) {
      local_98 = local_148;
      lVar4 = *plVar23;
      *plVar23 = 0;
      if (lVar4 == 0) {
        plVar24 = (longlong *)FUN_14047eea0();
        local_98 = local_148;
        local_148 = (longlong *******)0x2;
        if (local_98 == (longlong *******)0x2) goto LAB_14039ef60;
        uStack_90 = (longlong ******)CONCAT44(uStack_13c,uStack_140);
        uStack_88 = (undefined4 *)CONCAT44(uStack_134,local_138);
        local_80 = CONCAT44(uStack_12c,uStack_130);
        pppppplStack_78 = local_128;
        local_70 = local_120;
        uStack_6c = uStack_11c;
        uStack_68 = (undefined4)uStack_118;
        uStack_64 = uStack_118._4_4_;
        local_60 = (undefined4)local_110;
        uStack_5c = local_110._4_4_;
        uStack_58 = (undefined4)uStack_108;
        uStack_54 = uStack_108._4_4_;
        FUN_1403a30c3(&local_f0,&local_98,plVar24);
LAB_14039ebed:
        LOCK();
        *plVar24 = *plVar24 + -1;
        UNLOCK();
        if (*plVar24 == 0) {
          FUN_140022a5e(plVar24);
        }
      }
      else {
        *(undefined8 *)(lVar4 + 0x18) = 0;
        *(undefined8 *)(lVar4 + 0x20) = 0;
        local_148 = (longlong *******)0x2;
        if (local_98 == (longlong *******)0x2) {
LAB_14039ef60:
          local_148 = (longlong *******)0x2;
          ppuVar26 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14039ef67:
          FUN_14046c1e0(ppuVar26);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        uStack_90 = (longlong ******)CONCAT44(uStack_13c,uStack_140);
        uStack_88 = (undefined4 *)CONCAT44(uStack_134,local_138);
        local_80 = CONCAT44(uStack_12c,uStack_130);
        pppppplStack_78 = local_128;
        local_70 = local_120;
        uStack_6c = uStack_11c;
        uStack_68 = (undefined4)uStack_118;
        uStack_64 = uStack_118._4_4_;
        local_60 = (undefined4)local_110;
        uStack_5c = local_110._4_4_;
        uStack_58 = (undefined4)uStack_108;
        uStack_54 = uStack_108._4_4_;
        FUN_1403a30c3(&local_f0,&local_98,lVar4);
        plVar24 = (longlong *)*plVar23;
        *plVar23 = lVar4;
        if (plVar24 != (longlong *)0x0) goto LAB_14039ebed;
      }
      if (local_f0 == (longlong *******)0xffffffffffffffff) goto LAB_14039eec3;
      local_170 = local_f0;
      local_168 = local_e8;
      puStack_160 = uStack_e0;
      lStack_158 = local_d8;
      lStack_150 = lStack_d0;
    }
    else {
LAB_14039eec3:
      FUN_14048425f(&local_170,&local_148);
      if (local_148 != (longlong *******)0x2) {
        FUN_14027aa27(&local_148);
        FUN_1400246e3(local_128,(undefined1)local_120);
      }
    }
    ppppppplVar22 = local_170;
  }
  else {
    local_168 = (longlong *)*param_4;
    puStack_160 = (ulonglong *)param_4[1];
    lStack_158 = param_4[2];
    lStack_150 = param_4[3];
    FUN_1400246e3(pppppplVar12,uVar20 & 0xffffffff);
LAB_14039eae8:
    ppppppplVar22 = (longlong *******)0x1;
  }
LAB_14039ecd3:
  if ((int)ppppppplVar22 == 2) {
LAB_14039ee00:
    *param_1 = 2;
    return;
  }
  if (ppppppplVar22 == (longlong *******)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
LAB_14039ece5:
  param_1[2] = lStack_158;
  param_1[3] = lStack_150;
  *param_1 = (longlong)local_168;
  param_1[1] = (longlong)puStack_160;
  return;
LAB_14039e89a:
  uVar27 = (uint)uStack_c0;
  if ((uint)uStack_c0 != 0xffffffff) {
    uVar20 = FUN_1403646e0();
    bVar33 = uVar20 < uVar11;
    if (uVar20 == uVar11) {
      bVar33 = uVar30 < uVar27;
    }
    if (!bVar33) {
      local_168 = (longlong *)*param_4;
      puStack_160 = (ulonglong *)param_4[1];
      lStack_158 = param_4[2];
      lStack_150 = param_4[3];
      ppppppplVar22 = (longlong *******)0x0;
      goto LAB_14039ecd3;
    }
  }
  uStack_e0 = &local_c8;
  plVar23 = local_f8;
  local_f0 = (longlong *******)&local_98;
  local_e8 = param_3;
  if (((char)local_f8[1] == '\x01') ||
     (plVar23 = (longlong *)FUN_140489617(local_f8), plVar23 != (longlong *)0x0)) {
    lVar4 = *plVar23;
    *plVar23 = 0;
    if (lVar4 == 0) {
      plVar23 = (longlong *)FUN_14047eea0();
      local_f0 = (longlong *******)0x0;
      uStack_140 = (undefined4)local_e8;
      uStack_13c = local_e8._4_4_;
      local_138 = (undefined4)uStack_e0;
      uStack_134 = uStack_e0._4_4_;
      local_148 = (longlong *******)&local_98;
      FUN_1403a9618(&local_148,plVar23);
      LOCK();
      *plVar23 = *plVar23 + -1;
      UNLOCK();
      if (*plVar23 == 0) {
        FUN_140022a5e(plVar23);
      }
    }
    else {
      *(undefined8 *)(lVar4 + 0x18) = 0;
      *(undefined8 *)(lVar4 + 0x20) = 0;
      local_f0 = (longlong *******)0x0;
      uStack_140 = (undefined4)local_e8;
      uStack_13c = local_e8._4_4_;
      local_138 = (undefined4)uStack_e0;
      uStack_134 = uStack_e0._4_4_;
      local_148 = (longlong *******)&local_98;
      FUN_1403a9618(&local_148,lVar4);
      plVar24 = (longlong *)*plVar23;
      *plVar23 = lVar4;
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
    FUN_1404846e9(&local_f0);
  }
  goto LAB_14039e799;
LAB_14039ea8e:
  ppppplVar25 = ppppplVar25 + 3;
  lVar29 = lVar29 + 1;
  lVar28 = lVar28 + -0x18;
  if (lVar28 == 0) goto LAB_14039ea9b;
  goto LAB_14039ea73;
}


