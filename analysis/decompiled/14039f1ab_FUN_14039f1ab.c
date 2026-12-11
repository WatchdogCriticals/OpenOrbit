// FUN_14039f1ab @ 14039f1ab size=2436

void FUN_14039f1ab(int *param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  HANDLE pvVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong lVar23;
  longlong lVar24;
  undefined **ppuVar25;
  uint uVar26;
  undefined8 unaff_RBP;
  undefined4 *puVar27;
  undefined4 *puVar28;
  longlong lVar29;
  longlong lVar30;
  uint uVar31;
  int iVar32;
  ulonglong uVar33;
  bool bVar34;
  undefined8 *local_1a8;
  int local_1a0;
  undefined8 uStack_19c;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  longlong lStack_178;
  longlong *local_170;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong local_138;
  undefined1 local_130;
  ulonglong *local_128;
  undefined1 *local_120;
  longlong *local_118;
  ulonglong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 *local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  longlong lStack_a0;
  undefined4 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    uStack_100 = CONCAT44(uStack_100._4_4_,0xffffffff);
    local_98 = (undefined4 *)0x0;
    uStack_90 = 0;
    local_a8 = (longlong *)0x0;
    lStack_a0 = 0;
    local_88 = 0;
    local_170 = (longlong *)
                (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x108);
LAB_14039f314:
    uVar19 = param_3[0x10];
    uVar33 = param_3[0x32];
    if ((uVar33 & uVar19) == 0) {
      iVar14 = 1;
      iVar32 = 0;
      uVar26 = 0;
      do {
        uVar12 = local_108;
        uVar31 = 6;
        if (uVar26 < 6) {
          uVar31 = uVar26;
        }
        uVar31 = uVar31 * uVar31;
        uVar18 = uVar33 - 1 & uVar19;
        lVar24 = uVar18 * 0x38;
        uVar33 = *(ulonglong *)(param_3[0x33] + 0x30 + lVar24);
        if (uVar19 == uVar33) {
          if (uVar18 + 1 < (ulonglong)param_3[0x30]) {
            uVar33 = uVar19 + 1;
          }
          else {
            uVar33 = (-param_3[0x31] & uVar19) + param_3[0x31];
          }
          LOCK();
          bVar34 = uVar19 == param_3[0x10];
          if (bVar34) {
            param_3[0x10] = uVar33;
          }
          UNLOCK();
          uVar11 = uVar26;
          if (bVar34) {
            local_a8 = (longlong *)(param_3[0x33] + lVar24);
            lStack_a0 = uVar19 + 1;
            *(int *)local_a8 = (int)*param_4;
            lVar24 = param_4[1];
            uVar6 = *(undefined4 *)((longlong)param_4 + 0xc);
            lVar23 = param_4[2];
            uVar7 = *(undefined4 *)((longlong)param_4 + 0x14);
            lVar3 = param_4[3];
            uVar8 = *(undefined4 *)((longlong)param_4 + 0x1c);
            lVar29 = param_4[4];
            lVar30 = param_4[4];
            uVar9 = *(undefined4 *)((longlong)param_4 + 0x24);
            lVar4 = param_4[5];
            uVar10 = *(undefined4 *)((longlong)param_4 + 0x2c);
            *(undefined4 *)((longlong)local_a8 + 4) = *(undefined4 *)((longlong)param_4 + 4);
            *(int *)(local_a8 + 1) = (int)lVar24;
            *(undefined4 *)((longlong)local_a8 + 0xc) = uVar6;
            *(int *)(local_a8 + 2) = (int)lVar23;
            *(undefined4 *)((longlong)local_a8 + 0x14) = uVar7;
            *(int *)(local_a8 + 3) = (int)lVar3;
            *(undefined4 *)((longlong)local_a8 + 0x1c) = uVar8;
            *(int *)(local_a8 + 4) = (int)lVar29;
            *(int *)(local_a8 + 4) = (int)lVar30;
            *(undefined4 *)((longlong)local_a8 + 0x24) = uVar9;
            *(int *)(local_a8 + 5) = (int)lVar4;
            *(undefined4 *)((longlong)local_a8 + 0x2c) = uVar10;
            local_a8[6] = lStack_a0;
            FUN_1403a20d8(param_3 + 0x28);
            goto LAB_14039f85e;
          }
          while (uVar11 != 0) {
            uVar31 = uVar31 - 1;
            uVar11 = uVar31;
          }
        }
        else if (uVar33 + param_3[0x31] == uVar19 + 1) {
          LOCK();
          UNLOCK();
          uVar11 = uVar26;
          if (*param_3 + param_3[0x31] == uVar19) goto LAB_14039f415;
          while (uVar11 != 0) {
            uVar31 = uVar31 - 1;
            uVar11 = uVar31;
          }
        }
        else if (uVar26 < 7) {
          if (uVar26 != 0) {
            iVar15 = iVar32;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar19 = param_3[0x10];
        uVar26 = uVar26 + 1;
        uVar33 = param_3[0x32];
        iVar32 = iVar32 + iVar14;
        iVar14 = iVar14 + 2;
        if ((uVar33 & uVar19) != 0) break;
      } while( true );
    }
    if ((int)*param_4 != -1) {
      uStack_19c = *(undefined8 *)((longlong)param_4 + 4);
      iStack_194 = *(int *)((longlong)param_4 + 0xc);
      uStack_190 = (undefined4)param_4[2];
      lStack_178 = param_4[5];
      uStack_17c = (undefined4)((ulonglong)param_4[4] >> 0x20);
      uStack_18c = (undefined4)*(undefined8 *)((longlong)param_4 + 0x14);
      uStack_188 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_4 + 0x14) >> 0x20);
      uStack_184 = (undefined4)*(undefined8 *)((longlong)param_4 + 0x1c);
      uStack_180 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_4 + 0x1c) >> 0x20);
      local_1a0 = (int)*param_4;
      goto LAB_14039f667;
    }
    goto LAB_14039f85e;
  }
  if (param_2 == 1) {
    uVar19 = param_3[0x10];
    if ((uVar19 & 1) == 0) {
      uVar26 = 0;
      puVar16 = (undefined8 *)0x0;
      puVar17 = (undefined8 *)param_3[0x11];
      do {
        uVar31 = (uint)(uVar19 >> 1) & 0x1f;
        uVar33 = (ulonglong)uVar31;
        if (uVar31 == 0x1f) {
          puVar17 = puVar16;
          if (uVar26 < 7) {
            if (uVar26 != 0) {
              iVar14 = uVar26 * uVar26;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_14039f286:
          uVar26 = uVar26 + 1;
        }
        else {
          if (uVar33 == 0x1e && puVar16 == (undefined8 *)0x0) {
            puVar16 = (undefined8 *)FUN_14042b595();
          }
          if (puVar17 != (undefined8 *)0x0) {
LAB_14039f24f:
            LOCK();
            bVar34 = uVar19 == param_3[0x10];
            if (bVar34) {
              param_3[0x10] = uVar19 + 2;
            }
            UNLOCK();
            if (!bVar34) {
              uVar31 = 6;
              if (uVar26 < 6) {
                uVar31 = uVar26;
              }
              puVar17 = puVar16;
              if (uVar26 != 0) {
                iVar14 = uVar31 * uVar31;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              goto LAB_14039f286;
            }
            if (uVar31 != 0x1e) goto LAB_14039f7c4;
            if (puVar16 == (LPVOID)0x0) {
              ppuVar25 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_14039fb05;
            }
            param_3[0x11] = (longlong)puVar16;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *puVar17 = puVar16;
            local_1a0 = (int)*param_4;
            uVar33 = 0x1e;
            goto LAB_14039f964;
          }
          puVar17 = (undefined8 *)FUN_14042b595();
          LOCK();
          bVar34 = param_3[0x11] == 0;
          if (bVar34) {
            param_3[0x11] = (longlong)puVar17;
          }
          UNLOCK();
          if (bVar34) {
            param_3[1] = (longlong)puVar17;
            goto LAB_14039f24f;
          }
          if (puVar16 != (LPVOID)0x0) {
            pvVar20 = GetProcessHeap();
            HeapFree(pvVar20,0,puVar16);
          }
        }
        uVar19 = param_3[0x10];
        puVar16 = puVar17;
        puVar17 = (undefined8 *)param_3[0x11];
      } while ((uVar19 & 1) == 0);
      uVar33 = 0;
      puVar17 = (undefined8 *)0x0;
LAB_14039f7c4:
      if (puVar16 != (undefined8 *)0x0) {
        pvVar20 = GetProcessHeap();
        HeapFree(pvVar20,0,puVar16);
      }
      local_1a0 = (int)*param_4;
      if (puVar17 != (undefined8 *)0x0) {
LAB_14039f964:
        *(int *)(puVar17 + uVar33 * 7 + 1) = local_1a0;
        lVar24 = param_4[1];
        uVar6 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar23 = param_4[2];
        uVar7 = *(undefined4 *)((longlong)param_4 + 0x14);
        lVar3 = param_4[3];
        uVar8 = *(undefined4 *)((longlong)param_4 + 0x1c);
        lVar29 = param_4[4];
        lVar30 = param_4[4];
        uVar9 = *(undefined4 *)((longlong)param_4 + 0x24);
        lVar4 = param_4[5];
        uVar10 = *(undefined4 *)((longlong)param_4 + 0x2c);
        puVar27 = (undefined4 *)((longlong)puVar17 + uVar33 * 0x38 + 0xc);
        *puVar27 = *(undefined4 *)((longlong)param_4 + 4);
        puVar27[1] = (int)lVar24;
        puVar27[2] = uVar6;
        puVar27[3] = (int)lVar23;
        puVar27 = (undefined4 *)((longlong)puVar17 + uVar33 * 0x38 + 0x1c);
        *puVar27 = uVar7;
        puVar27[1] = (int)lVar3;
        puVar27[2] = uVar8;
        puVar27[3] = (int)lVar29;
        puVar16 = puVar17 + uVar33 * 7 + 5;
        *(int *)puVar16 = (int)lVar30;
        *(undefined4 *)((longlong)puVar16 + 4) = uVar9;
        *(int *)(puVar16 + 1) = (int)lVar4;
        *(undefined4 *)((longlong)puVar16 + 0xc) = uVar10;
        LOCK();
        puVar17[uVar33 * 7 + 7] = puVar17[uVar33 * 7 + 7] | 1;
        UNLOCK();
        FUN_1403a20d8(param_3 + 0x20);
        goto LAB_14039f9a0;
      }
    }
    else {
      local_1a0 = (int)*param_4;
    }
    if (local_1a0 == -1) goto LAB_14039f9a0;
    uStack_19c = *(undefined8 *)((longlong)param_4 + 4);
    lStack_178 = param_4[5];
    uStack_17c = (undefined4)((ulonglong)param_4[4] >> 0x20);
    uStack_18c = (undefined4)*(undefined8 *)((longlong)param_4 + 0x14);
    uStack_188 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_4 + 0x14) >> 0x20);
    uStack_184 = (undefined4)*(undefined8 *)((longlong)param_4 + 0x1c);
    uStack_180 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_4 + 0x1c) >> 0x20);
    iStack_194 = (int)*(undefined8 *)((longlong)param_4 + 0xc);
    uStack_190 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_4 + 0xc) >> 0x20);
    goto LAB_14039f875;
  }
  local_48 = 0xffffffff;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_e8 = (undefined4 *)0x0;
  FUN_140193de0(&local_a8,param_3);
  lVar24 = lStack_a0;
  uVar13 = local_98._0_1_;
  if ((int)local_a8 == 1) {
    local_168 = (undefined8 *)lStack_a0;
    uStack_160 = CONCAT31(uStack_160._1_3_,local_98._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,&PTR_LAB_1405602a0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar19 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_98._0_1_);
  if (*(longlong *)(lStack_a0 + 0x48) != 0) {
    lVar23 = lStack_a0 + 0x38;
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar21 = *(longlong **)(lStack_a0 + 0x40);
    lVar29 = *(longlong *)(lStack_a0 + 0x48) * 0x18;
    lVar30 = 0;
LAB_14039f5e8:
    lVar4 = *plVar21;
    if (*(longlong *)(lVar4 + 0x28) == lVar3 + 0x118) goto LAB_14039f603;
    LOCK();
    bVar34 = *(longlong *)(lVar4 + 0x18) == 0;
    if (bVar34) {
      *(longlong *)(lVar4 + 0x18) = plVar21[1];
    }
    UNLOCK();
    if (!bVar34) goto LAB_14039f603;
    if (plVar21[2] != 0) {
      *(longlong *)(lVar4 + 0x20) = plVar21[2];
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
    FUN_140382702(&local_a8,lVar23,lVar30,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
    puVar27 = local_98;
    plVar21 = local_a8;
    if (local_a8 != (longlong *)0x0) {
      local_e8 = local_98;
      FUN_1400246e3(lVar24,uVar19 & 0xffffffff);
      if (puVar27 == (undefined4 *)0x0) {
        if ((int)*param_4 != -1) {
          if ((int)*param_4 == 2) {
            FUN_14006893d(param_4 + 1);
          }
          ppuVar25 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_14039fb05;
        }
      }
      else {
        lVar29 = *param_4;
        uVar6 = *(undefined4 *)((longlong)param_4 + 4);
        lVar30 = param_4[1];
        uVar7 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar24 = param_4[2];
        lVar23 = param_4[3];
        lVar3 = param_4[5];
        *(longlong *)(puVar27 + 8) = param_4[4];
        *(longlong *)(puVar27 + 10) = lVar3;
        *(longlong *)(puVar27 + 4) = lVar24;
        *(longlong *)(puVar27 + 6) = lVar23;
        *puVar27 = (int)lVar29;
        puVar27[1] = uVar6;
        puVar27[2] = (int)lVar30;
        puVar27[3] = uVar7;
        *(undefined1 *)(puVar27 + 0xc) = 1;
      }
      LOCK();
      *plVar21 = *plVar21 + -1;
      UNLOCK();
      if (*plVar21 == 0) {
        FUN_140022a5e(plVar21);
      }
LAB_14039f85e:
      puVar17 = (undefined8 *)0x2;
      goto LAB_14039f863;
    }
  }
LAB_14039f610:
  if (*(char *)(lVar24 + 0x68) == '\0') {
    local_168 = (undefined8 *)*param_4;
    local_148 = (int)param_4[4];
    uStack_144 = *(undefined4 *)((longlong)param_4 + 0x24);
    uStack_140 = (int)param_4[5];
    uStack_13c = *(undefined4 *)((longlong)param_4 + 0x2c);
    local_158 = (int)param_4[2];
    uStack_154 = *(undefined4 *)((longlong)param_4 + 0x14);
    uStack_150 = (int)param_4[3];
    uStack_14c = *(undefined4 *)((longlong)param_4 + 0x1c);
    uStack_160 = (int)param_4[1];
    uStack_15c = *(undefined4 *)((longlong)param_4 + 0xc);
    local_138 = lVar24;
    local_130 = uVar13;
    local_128 = &local_108;
    local_120 = local_50;
    local_118 = param_3;
    lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar21 = (longlong *)(lVar24 + 0x108);
    if ((*(char *)(lVar24 + 0x110) == '\x01') ||
       (plVar21 = (longlong *)FUN_140489617(plVar21), plVar21 != (longlong *)0x0)) {
      lVar24 = *plVar21;
      *plVar21 = 0;
      if (lVar24 == 0) {
        plVar22 = (longlong *)FUN_14047eea0();
        iVar14 = (int)local_168;
        local_168 = (undefined8 *)CONCAT44(local_168._4_4_,0xffffffff);
        if (iVar14 == -1) goto LAB_14039fafe;
        local_a8 = (longlong *)CONCAT44(local_a8._4_4_,iVar14);
        puVar27 = (undefined4 *)((longlong)&local_168 + 4);
        puVar28 = (undefined4 *)((longlong)&local_a8 + 4);
        for (lVar24 = 0x15; lVar24 != 0; lVar24 = lVar24 + -1) {
          *puVar28 = *puVar27;
          puVar27 = puVar27 + 1;
          puVar28 = puVar28 + 1;
        }
        FUN_1403a2b6f(&local_e0,&local_a8,plVar22);
LAB_14039f76d:
        LOCK();
        *plVar22 = *plVar22 + -1;
        UNLOCK();
        if (*plVar22 == 0) {
          FUN_140022a5e(plVar22);
        }
      }
      else {
        *(undefined8 *)(lVar24 + 0x18) = 0;
        *(undefined8 *)(lVar24 + 0x20) = 0;
        iVar14 = (int)local_168;
        local_168 = (undefined8 *)CONCAT44(local_168._4_4_,0xffffffff);
        if (iVar14 == -1) {
LAB_14039fafe:
          ppuVar25 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14039fb05:
          FUN_14046c1e0(ppuVar25);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        local_a8 = (longlong *)CONCAT44(local_a8._4_4_,iVar14);
        puVar27 = (undefined4 *)((longlong)&local_168 + 4);
        puVar28 = (undefined4 *)((longlong)&local_a8 + 4);
        for (lVar23 = 0x15; lVar23 != 0; lVar23 = lVar23 + -1) {
          *puVar28 = *puVar27;
          puVar27 = puVar27 + 1;
          puVar28 = puVar28 + 1;
        }
        FUN_1403a2b6f(&local_e0,&local_a8,lVar24);
        plVar22 = (longlong *)*plVar21;
        *plVar21 = lVar24;
        if (plVar22 != (longlong *)0x0) goto LAB_14039f76d;
      }
      if (local_e0 == (undefined8 *)0xffffffffffffffff) goto LAB_14039fa6c;
      local_1a8 = local_e0;
      local_1a0 = (int)local_d8;
      uStack_19c = CONCAT44((undefined4)uStack_d0,local_d8._4_4_);
      iStack_194 = uStack_d0._4_4_;
      uStack_190 = (undefined4)local_c8;
      uStack_18c = (undefined4)((ulonglong)local_c8 >> 0x20);
      uStack_188 = (undefined4)uStack_c0;
      uStack_184 = (undefined4)((ulonglong)uStack_c0 >> 0x20);
      uStack_180 = (undefined4)local_b8;
      uStack_17c = (undefined4)((ulonglong)local_b8 >> 0x20);
      lStack_178 = lStack_b0;
    }
    else {
LAB_14039fa6c:
      FUN_1404841e9(&local_1a8,&local_168);
      if ((int)local_168 != -1) {
        if ((int)local_168 == 2) {
          FUN_14006893d(&uStack_160);
        }
        FUN_1400246e3(local_138,local_130);
      }
    }
    puVar17 = local_1a8;
  }
  else {
    local_1a0 = (int)*param_4;
    uStack_19c = *(undefined8 *)((longlong)param_4 + 4);
    iStack_194 = *(int *)((longlong)param_4 + 0xc);
    uStack_190 = (undefined4)param_4[2];
    uStack_18c = *(undefined4 *)((longlong)param_4 + 0x14);
    uStack_188 = (undefined4)param_4[3];
    uStack_184 = *(undefined4 *)((longlong)param_4 + 0x1c);
    uStack_180 = (undefined4)param_4[4];
    uStack_17c = *(undefined4 *)((longlong)param_4 + 0x24);
    lStack_178 = param_4[5];
    FUN_1400246e3(lVar24,uVar19 & 0xffffffff);
LAB_14039f667:
    puVar17 = (undefined8 *)0x1;
  }
LAB_14039f863:
  if ((int)puVar17 == 2) {
LAB_14039f9a0:
    *param_1 = -1;
    return;
  }
  if (puVar17 == (undefined8 *)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
LAB_14039f875:
  *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_17c,uStack_180);
  *(longlong *)(param_1 + 10) = lStack_178;
  *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_18c,uStack_190);
  *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_184,uStack_188);
  *param_1 = local_1a0;
  *(undefined8 *)(param_1 + 1) = uStack_19c;
  param_1[3] = iStack_194;
  return;
LAB_14039f415:
  uVar26 = (uint)uStack_100;
  if ((uint)uStack_100 != 0xffffffff) {
    uVar19 = FUN_1403646e0();
    bVar34 = uVar19 < uVar12;
    if (uVar19 == uVar12) {
      bVar34 = uVar31 < uVar26;
    }
    if (!bVar34) {
      local_1a0 = (int)*param_4;
      uStack_19c = *(undefined8 *)((longlong)param_4 + 4);
      iStack_194 = *(int *)((longlong)param_4 + 0xc);
      lStack_178 = param_4[5];
      uStack_180 = (undefined4)param_4[4];
      uStack_17c = (undefined4)((ulonglong)param_4[4] >> 0x20);
      uStack_190 = (undefined4)param_4[2];
      uStack_18c = (undefined4)((ulonglong)param_4[2] >> 0x20);
      uStack_188 = (undefined4)param_4[3];
      uStack_184 = (undefined4)((ulonglong)param_4[3] >> 0x20);
      puVar17 = (undefined8 *)0x0;
      goto LAB_14039f863;
    }
  }
  uStack_d0 = &local_108;
  plVar21 = local_170;
  local_e0 = &local_a8;
  local_d8 = param_3;
  if (((char)local_170[1] == '\x01') ||
     (plVar21 = (longlong *)FUN_140489617(local_170), plVar21 != (longlong *)0x0)) {
    lVar24 = *plVar21;
    *plVar21 = 0;
    if (lVar24 == 0) {
      plVar21 = (longlong *)FUN_14047eea0();
      local_e0 = (undefined8 *)0x0;
      uStack_160 = (int)local_d8;
      uStack_15c = local_d8._4_4_;
      local_158 = (undefined4)uStack_d0;
      uStack_154 = uStack_d0._4_4_;
      local_168 = &local_a8;
      FUN_1403a9618(&local_168,plVar21);
      LOCK();
      *plVar21 = *plVar21 + -1;
      UNLOCK();
      if (*plVar21 == 0) {
        FUN_140022a5e(plVar21);
      }
    }
    else {
      *(undefined8 *)(lVar24 + 0x18) = 0;
      *(undefined8 *)(lVar24 + 0x20) = 0;
      local_e0 = (undefined8 *)0x0;
      uStack_160 = (int)local_d8;
      uStack_15c = local_d8._4_4_;
      local_158 = (undefined4)uStack_d0;
      uStack_154 = uStack_d0._4_4_;
      local_168 = &local_a8;
      FUN_1403a9618(&local_168,lVar24);
      plVar22 = (longlong *)*plVar21;
      *plVar21 = lVar24;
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
    FUN_1404846e9(&local_e0);
  }
  goto LAB_14039f314;
LAB_14039f603:
  plVar21 = plVar21 + 3;
  lVar30 = lVar30 + 1;
  lVar29 = lVar29 + -0x18;
  if (lVar29 == 0) goto LAB_14039f610;
  goto LAB_14039f5e8;
}


