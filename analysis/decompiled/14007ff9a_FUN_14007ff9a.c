// FUN_14007ff9a @ 14007ff9a size=2354

void FUN_14007ff9a(int *param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  HANDLE pvVar18;
  longlong *plVar19;
  longlong *plVar20;
  longlong lVar21;
  longlong lVar22;
  undefined **ppuVar23;
  uint uVar24;
  undefined8 unaff_RBP;
  undefined4 *puVar25;
  undefined4 *puVar26;
  longlong lVar27;
  longlong lVar28;
  uint uVar29;
  int iVar30;
  ulonglong uVar31;
  bool bVar32;
  undefined8 *local_168;
  int local_160;
  undefined8 uStack_15c;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong lStack_148;
  longlong *local_140;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong local_118;
  undefined1 local_110;
  ulonglong *local_108;
  undefined1 *local_100;
  longlong *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  longlong lStack_d0;
  ulonglong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 *local_a8;
  undefined8 local_98;
  longlong lStack_90;
  undefined4 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_98 = (longlong *)0x0;
    lStack_90 = 0;
    local_78 = 0;
    local_140 = (longlong *)
                (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x108);
LAB_140080103:
    uVar17 = param_3[0x10];
    uVar31 = param_3[0x32];
    if ((uVar31 & uVar17) == 0) {
      iVar12 = 1;
      iVar30 = 0;
      uVar24 = 0;
      do {
        uVar10 = local_c8;
        uVar29 = 6;
        if (uVar24 < 6) {
          uVar29 = uVar24;
        }
        uVar29 = uVar29 * uVar29;
        uVar16 = uVar31 - 1 & uVar17;
        uVar31 = *(ulonglong *)(param_3[0x33] + 0x20 + uVar16 * 0x28);
        if (uVar17 == uVar31) {
          if (uVar16 + 1 < (ulonglong)param_3[0x30]) {
            uVar31 = uVar17 + 1;
          }
          else {
            uVar31 = (-param_3[0x31] & uVar17) + param_3[0x31];
          }
          LOCK();
          bVar32 = uVar17 == param_3[0x10];
          if (bVar32) {
            param_3[0x10] = uVar31;
          }
          UNLOCK();
          uVar9 = uVar24;
          if (bVar32) {
            local_98 = (longlong *)(param_3[0x33] + uVar16 * 0x28);
            lStack_90 = uVar17 + 1;
            *(int *)local_98 = (int)*param_4;
            lVar22 = param_4[1];
            uVar6 = *(undefined4 *)((longlong)param_4 + 0xc);
            lVar21 = param_4[2];
            lVar3 = param_4[2];
            uVar7 = *(undefined4 *)((longlong)param_4 + 0x14);
            lVar27 = param_4[3];
            uVar8 = *(undefined4 *)((longlong)param_4 + 0x1c);
            *(undefined4 *)((longlong)local_98 + 4) = *(undefined4 *)((longlong)param_4 + 4);
            *(int *)(local_98 + 1) = (int)lVar22;
            *(undefined4 *)((longlong)local_98 + 0xc) = uVar6;
            *(int *)(local_98 + 2) = (int)lVar21;
            *(int *)(local_98 + 2) = (int)lVar3;
            *(undefined4 *)((longlong)local_98 + 0x14) = uVar7;
            *(int *)(local_98 + 3) = (int)lVar27;
            *(undefined4 *)((longlong)local_98 + 0x1c) = uVar8;
            local_98[4] = lStack_90;
            FUN_140068b06(param_3 + 0x28);
            goto LAB_14008061c;
          }
          while (uVar9 != 0) {
            uVar29 = uVar29 - 1;
            uVar9 = uVar29;
          }
        }
        else if (uVar31 + param_3[0x31] == uVar17 + 1) {
          LOCK();
          UNLOCK();
          uVar9 = uVar24;
          if (*param_3 + param_3[0x31] == uVar17) goto LAB_140080204;
          while (uVar9 != 0) {
            uVar29 = uVar29 - 1;
            uVar9 = uVar29;
          }
        }
        else if (uVar24 < 7) {
          if (uVar24 != 0) {
            iVar13 = iVar30;
            do {
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar17 = param_3[0x10];
        uVar24 = uVar24 + 1;
        uVar31 = param_3[0x32];
        iVar30 = iVar30 + iVar12;
        iVar12 = iVar12 + 2;
        if ((uVar31 & uVar17) != 0) break;
      } while( true );
    }
    puVar15 = (undefined8 *)0x2;
    if ((int)*param_4 != -2) {
      uStack_15c = *(undefined8 *)((longlong)param_4 + 4);
      iStack_154 = *(int *)((longlong)param_4 + 0xc);
      uStack_150 = (undefined4)param_4[2];
      lStack_148 = param_4[3];
      uStack_14c = (undefined4)((ulonglong)param_4[2] >> 0x20);
      local_160 = (int)*param_4;
      goto LAB_140080449;
    }
    goto LAB_140080621;
  }
  if (param_2 == 1) {
    uVar17 = param_3[0x10];
    if ((uVar17 & 1) == 0) {
      uVar24 = 0;
      puVar14 = (undefined8 *)0x0;
      puVar15 = (undefined8 *)param_3[0x11];
      do {
        uVar29 = (uint)(uVar17 >> 1) & 0x1f;
        uVar31 = (ulonglong)uVar29;
        if (uVar29 == 0x1f) {
          puVar15 = puVar14;
          if (uVar24 < 7) {
            if (uVar24 != 0) {
              iVar12 = uVar24 * uVar24;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140080075:
          uVar24 = uVar24 + 1;
        }
        else {
          if (uVar31 == 0x1e && puVar14 == (undefined8 *)0x0) {
            puVar14 = (undefined8 *)FUN_14026a9b3();
          }
          if (puVar15 != (undefined8 *)0x0) {
LAB_14008003e:
            LOCK();
            bVar32 = uVar17 == param_3[0x10];
            if (bVar32) {
              param_3[0x10] = uVar17 + 2;
            }
            UNLOCK();
            if (!bVar32) {
              uVar29 = 6;
              if (uVar24 < 6) {
                uVar29 = uVar24;
              }
              puVar15 = puVar14;
              if (uVar24 != 0) {
                iVar12 = uVar29 * uVar29;
                do {
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
              goto LAB_140080075;
            }
            if (uVar29 != 0x1e) goto LAB_14008058e;
            if (puVar14 == (LPVOID)0x0) {
              ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_1400808a6;
            }
            param_3[0x11] = (longlong)puVar14;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *puVar15 = puVar14;
            local_160 = (int)*param_4;
            uVar31 = 0x1e;
            goto LAB_140080711;
          }
          puVar15 = (undefined8 *)FUN_14026a9b3();
          LOCK();
          bVar32 = param_3[0x11] == 0;
          if (bVar32) {
            param_3[0x11] = (longlong)puVar15;
          }
          UNLOCK();
          if (bVar32) {
            param_3[1] = (longlong)puVar15;
            goto LAB_14008003e;
          }
          if (puVar14 != (LPVOID)0x0) {
            pvVar18 = GetProcessHeap();
            HeapFree(pvVar18,0,puVar14);
          }
        }
        uVar17 = param_3[0x10];
        puVar14 = puVar15;
        puVar15 = (undefined8 *)param_3[0x11];
      } while ((uVar17 & 1) == 0);
      uVar31 = 0;
      puVar15 = (undefined8 *)0x0;
LAB_14008058e:
      if (puVar14 != (undefined8 *)0x0) {
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,puVar14);
      }
      local_160 = (int)*param_4;
      if (puVar15 != (undefined8 *)0x0) {
LAB_140080711:
        *(int *)(puVar15 + uVar31 * 5 + 1) = local_160;
        lVar22 = param_4[1];
        uVar6 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar21 = param_4[2];
        lVar3 = param_4[2];
        uVar7 = *(undefined4 *)((longlong)param_4 + 0x14);
        lVar27 = param_4[3];
        uVar8 = *(undefined4 *)((longlong)param_4 + 0x1c);
        puVar25 = (undefined4 *)((longlong)puVar15 + uVar31 * 0x28 + 0xc);
        *puVar25 = *(undefined4 *)((longlong)param_4 + 4);
        puVar25[1] = (int)lVar22;
        puVar25[2] = uVar6;
        puVar25[3] = (int)lVar21;
        puVar14 = puVar15 + uVar31 * 5 + 3;
        *(int *)puVar14 = (int)lVar3;
        *(undefined4 *)((longlong)puVar14 + 4) = uVar7;
        *(int *)(puVar14 + 1) = (int)lVar27;
        *(undefined4 *)((longlong)puVar14 + 0xc) = uVar8;
        LOCK();
        puVar15[uVar31 * 5 + 5] = puVar15[uVar31 * 5 + 5] | 1;
        UNLOCK();
        FUN_140068b06(param_3 + 0x20);
        goto LAB_14008074a;
      }
    }
    else {
      local_160 = (int)*param_4;
    }
    if (local_160 == -2) goto LAB_14008074a;
    uStack_15c = *(undefined8 *)((longlong)param_4 + 4);
    lStack_148 = param_4[3];
    uStack_14c = (undefined4)((ulonglong)param_4[2] >> 0x20);
    iStack_154 = (int)*(undefined8 *)((longlong)param_4 + 0xc);
    uStack_150 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_4 + 0xc) >> 0x20);
    goto LAB_140080633;
  }
  local_48 = 0xffffffff;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_a8 = (undefined4 *)0x0;
  FUN_140193de0(&local_98,param_3);
  lVar22 = lStack_90;
  uVar11 = local_88._0_1_;
  if ((int)local_98 == 1) {
    local_138 = (undefined8 *)lStack_90;
    uStack_130 = CONCAT31(uStack_130._1_3_,local_88._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar17 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_88._0_1_);
  if (*(longlong *)(lStack_90 + 0x48) != 0) {
    lVar21 = lStack_90 + 0x38;
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar19 = *(longlong **)(lStack_90 + 0x40);
    lVar27 = *(longlong *)(lStack_90 + 0x48) * 0x18;
    lVar28 = 0;
LAB_1400803d7:
    lVar4 = *plVar19;
    if (*(longlong *)(lVar4 + 0x28) == lVar3 + 0x118) goto LAB_1400803f2;
    LOCK();
    bVar32 = *(longlong *)(lVar4 + 0x18) == 0;
    if (bVar32) {
      *(longlong *)(lVar4 + 0x18) = plVar19[1];
    }
    UNLOCK();
    if (!bVar32) goto LAB_1400803f2;
    if (plVar19[2] != 0) {
      *(longlong *)(lVar4 + 0x20) = plVar19[2];
    }
    lVar3 = *(longlong *)(lVar4 + 0x10);
    LOCK();
    pcVar1 = (char *)(lVar3 + 0x38);
    cVar2 = *pcVar1;
    *pcVar1 = '\x01';
    UNLOCK();
    if (cVar2 == -1) {
      WakeByAddressSingle(lVar3 + 0x38);
    }
    FUN_140382702(&local_98,lVar21,lVar28,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
    puVar25 = local_88;
    plVar19 = local_98;
    if (local_98 != (longlong *)0x0) {
      local_a8 = local_88;
      FUN_1400246e3(lVar22,uVar17 & 0xffffffff);
      if (puVar25 == (undefined4 *)0x0) {
        if ((int)*param_4 != -2) {
          if ((int)*param_4 != -1) {
            FUN_14007fa4d(param_4);
          }
          ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_1400808a6;
        }
      }
      else {
        lVar21 = *param_4;
        uVar6 = *(undefined4 *)((longlong)param_4 + 4);
        lVar3 = param_4[1];
        uVar7 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar22 = param_4[3];
        *(longlong *)(puVar25 + 4) = param_4[2];
        *(longlong *)(puVar25 + 6) = lVar22;
        *puVar25 = (int)lVar21;
        puVar25[1] = uVar6;
        puVar25[2] = (int)lVar3;
        puVar25[3] = uVar7;
        *(undefined1 *)(puVar25 + 8) = 1;
      }
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
LAB_14008061c:
      puVar15 = (undefined8 *)0x2;
      goto LAB_140080621;
    }
  }
LAB_1400803ff:
  if (*(char *)(lVar22 + 0x68) == '\0') {
    local_138 = (undefined8 *)*param_4;
    local_128 = (int)param_4[2];
    uStack_124 = *(undefined4 *)((longlong)param_4 + 0x14);
    uStack_120 = (int)param_4[3];
    uStack_11c = *(undefined4 *)((longlong)param_4 + 0x1c);
    uStack_130 = (int)param_4[1];
    uStack_12c = *(undefined4 *)((longlong)param_4 + 0xc);
    local_118 = lVar22;
    local_110 = uVar11;
    local_108 = &local_c8;
    local_100 = local_50;
    local_f8 = param_3;
    lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar19 = (longlong *)(lVar22 + 0x108);
    if ((*(char *)(lVar22 + 0x110) == '\x01') ||
       (plVar19 = (longlong *)FUN_140489617(plVar19), plVar19 != (longlong *)0x0)) {
      lVar22 = *plVar19;
      *plVar19 = 0;
      if (lVar22 == 0) {
        plVar20 = (longlong *)FUN_14047eea0();
        iVar12 = (int)local_138;
        local_138 = (undefined8 *)CONCAT44(local_138._4_4_,0xfffffffe);
        if (iVar12 == -2) goto LAB_14008089f;
        local_98 = (longlong *)CONCAT44(local_98._4_4_,iVar12);
        puVar25 = (undefined4 *)((longlong)&local_138 + 4);
        puVar26 = (undefined4 *)((longlong)&local_98 + 4);
        for (lVar22 = 0x11; lVar22 != 0; lVar22 = lVar22 + -1) {
          *puVar26 = *puVar25;
          puVar25 = puVar25 + 1;
          puVar26 = puVar26 + 1;
        }
        FUN_1400808cc(&local_f0,&local_98,plVar20);
LAB_140080540:
        LOCK();
        *plVar20 = *plVar20 + -1;
        UNLOCK();
        if (*plVar20 == 0) {
          FUN_140022a5e(plVar20);
        }
      }
      else {
        *(undefined8 *)(lVar22 + 0x18) = 0;
        *(undefined8 *)(lVar22 + 0x20) = 0;
        iVar12 = (int)local_138;
        local_138 = (undefined8 *)CONCAT44(local_138._4_4_,0xfffffffe);
        if (iVar12 == -2) {
LAB_14008089f:
          ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_1400808a6:
          FUN_14046c1e0(ppuVar23);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        local_98 = (longlong *)CONCAT44(local_98._4_4_,iVar12);
        puVar25 = (undefined4 *)((longlong)&local_138 + 4);
        puVar26 = (undefined4 *)((longlong)&local_98 + 4);
        for (lVar21 = 0x11; lVar21 != 0; lVar21 = lVar21 + -1) {
          *puVar26 = *puVar25;
          puVar25 = puVar25 + 1;
          puVar26 = puVar26 + 1;
        }
        FUN_1400808cc(&local_f0,&local_98,lVar22);
        plVar20 = (longlong *)*plVar19;
        *plVar19 = lVar22;
        if (plVar20 != (longlong *)0x0) goto LAB_140080540;
      }
      if (local_f0 == (undefined8 *)0xffffffffffffffff) goto LAB_14008080d;
      local_168 = local_f0;
      local_160 = (int)local_e8;
      uStack_15c = CONCAT44((undefined4)uStack_e0,local_e8._4_4_);
      iStack_154 = uStack_e0._4_4_;
      uStack_150 = (undefined4)local_d8;
      uStack_14c = (undefined4)((ulonglong)local_d8 >> 0x20);
      lStack_148 = lStack_d0;
    }
    else {
LAB_14008080d:
      FUN_1404701e0(&local_168,&local_138);
      if ((int)local_138 != -2) {
        if ((int)local_138 != -1) {
          FUN_14007fa4d(&local_138);
        }
        FUN_1400246e3(local_118,local_110);
      }
    }
    puVar15 = local_168;
  }
  else {
    local_160 = (int)*param_4;
    uStack_15c = *(undefined8 *)((longlong)param_4 + 4);
    iStack_154 = *(int *)((longlong)param_4 + 0xc);
    uStack_150 = (undefined4)param_4[2];
    uStack_14c = *(undefined4 *)((longlong)param_4 + 0x14);
    lStack_148 = param_4[3];
    FUN_1400246e3(lVar22,uVar17 & 0xffffffff);
LAB_140080449:
    puVar15 = (undefined8 *)0x1;
  }
LAB_140080621:
  if ((int)puVar15 == 2) {
LAB_14008074a:
    *param_1 = -2;
    return;
  }
  if (puVar15 == (undefined8 *)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
LAB_140080633:
  *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_14c,uStack_150);
  *(longlong *)(param_1 + 6) = lStack_148;
  *param_1 = local_160;
  *(undefined8 *)(param_1 + 1) = uStack_15c;
  param_1[3] = iStack_154;
  return;
LAB_140080204:
  uVar24 = (uint)uStack_c0;
  if ((uint)uStack_c0 != 0xffffffff) {
    uVar17 = FUN_1403646e0();
    bVar32 = uVar17 < uVar10;
    if (uVar17 == uVar10) {
      bVar32 = uVar29 < uVar24;
    }
    if (!bVar32) {
      local_160 = (int)*param_4;
      uStack_15c = *(undefined8 *)((longlong)param_4 + 4);
      iStack_154 = *(int *)((longlong)param_4 + 0xc);
      lStack_148 = param_4[3];
      uStack_150 = (undefined4)param_4[2];
      uStack_14c = (undefined4)((ulonglong)param_4[2] >> 0x20);
      puVar15 = (undefined8 *)0x0;
      goto LAB_140080621;
    }
  }
  uStack_e0 = &local_c8;
  plVar19 = local_140;
  local_f0 = &local_98;
  local_e8 = param_3;
  if (((char)local_140[1] == '\x01') ||
     (plVar19 = (longlong *)FUN_140489617(local_140), plVar19 != (longlong *)0x0)) {
    lVar22 = *plVar19;
    *plVar19 = 0;
    if (lVar22 == 0) {
      plVar19 = (longlong *)FUN_14047eea0();
      local_f0 = (undefined8 *)0x0;
      uStack_130 = (int)local_e8;
      uStack_12c = local_e8._4_4_;
      local_128 = (undefined4)uStack_e0;
      uStack_124 = uStack_e0._4_4_;
      local_138 = &local_98;
      FUN_140248efd(&local_138,plVar19);
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
    }
    else {
      *(undefined8 *)(lVar22 + 0x18) = 0;
      *(undefined8 *)(lVar22 + 0x20) = 0;
      local_f0 = (undefined8 *)0x0;
      uStack_130 = (int)local_e8;
      uStack_12c = local_e8._4_4_;
      local_128 = (undefined4)uStack_e0;
      uStack_124 = uStack_e0._4_4_;
      local_138 = &local_98;
      FUN_140248efd(&local_138,lVar22);
      plVar20 = (longlong *)*plVar19;
      *plVar19 = lVar22;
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
    FUN_14047895d(&local_f0);
  }
  goto LAB_140080103;
LAB_1400803f2:
  plVar19 = plVar19 + 3;
  lVar28 = lVar28 + 1;
  lVar27 = lVar27 + -0x18;
  if (lVar27 == 0) goto LAB_1400803ff;
  goto LAB_1400803d7;
}


