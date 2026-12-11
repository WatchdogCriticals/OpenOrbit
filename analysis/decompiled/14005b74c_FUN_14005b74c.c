// FUN_14005b74c @ 14005b74c size=2284

void FUN_14005b74c(longlong *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  char cVar4;
  longlong lVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong **pplVar9;
  undefined1 uVar10;
  LPVOID lpMem;
  LPVOID pvVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong *plVar14;
  HANDLE pvVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong *plVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  uint uVar21;
  uint uVar22;
  undefined8 unaff_RBX;
  uint uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  longlong lVar28;
  LPVOID pvVar29;
  uint uVar30;
  bool bVar31;
  ulonglong local_118;
  undefined8 local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  longlong lStack_100;
  longlong **local_f8;
  longlong *plStack_f0;
  ulonglong *local_e8;
  longlong *local_e0;
  undefined1 local_d8;
  longlong **local_d0;
  undefined1 *local_c8;
  longlong *local_c0;
  ulonglong local_b8;
  uint local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong local_a0;
  longlong *local_98;
  longlong lStack_90;
  longlong local_88;
  undefined8 uStack_80;
  ulonglong *local_78;
  undefined4 local_68;
  undefined4 local_58;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (DAT_1405c9940 != 2) {
    FUN_14046e427();
  }
  if (DAT_1405c9950 != 0) {
    local_88 = param_1[2];
    local_98 = (longlong *)*param_1;
    lStack_90 = param_1[1];
    (**(code **)(DAT_1405c9958 + 0x28))();
    return;
  }
  if (DAT_1405c90a0 != 2) {
    FUN_14046e470();
  }
  plVar17 = DAT_1405c9088;
  if (DAT_1405c9080 == 0) {
    local_b0 = 0xffffffff;
    local_68 = 0xffffffff;
    local_98 = (longlong *)0x0;
    lStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_58 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    lVar25 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar18 = (longlong *)(lVar25 + 8);
    uVar30 = 0;
LAB_14005b95f:
    uVar16 = plVar17[0x32];
    if ((uVar16 & plVar17[0x10]) == 0) {
      uVar27 = 0;
      uVar19 = plVar17[0x10];
      do {
        uVar21 = local_b0;
        uVar12 = local_b8;
        uVar24 = uVar16 - 1 & uVar19;
        lVar26 = uVar24 * 0x20;
        uVar16 = *(ulonglong *)(plVar17[0x33] + lVar26);
        if (uVar19 == uVar16) {
          if (uVar24 + 1 < (ulonglong)plVar17[0x30]) {
            uVar16 = uVar19 + 1;
          }
          else {
            uVar16 = (-plVar17[0x31] & uVar19) + plVar17[0x31];
          }
          LOCK();
          uVar24 = plVar17[0x10];
          if (uVar19 == uVar24) {
            plVar17[0x10] = uVar16;
            uVar12 = uVar19;
          }
          else {
            uVar12 = uVar24;
          }
          UNLOCK();
          if (uVar19 == uVar24) {
            local_98 = (longlong *)(plVar17[0x33] + lVar26);
            lStack_90 = uVar19 + 1;
            local_98[3] = param_1[2];
            uVar7 = *(undefined4 *)((longlong)param_1 + 4);
            lVar25 = param_1[1];
            uVar8 = *(undefined4 *)((longlong)param_1 + 0xc);
            *(int *)(local_98 + 1) = (int)*param_1;
            *(undefined4 *)((longlong)local_98 + 0xc) = uVar7;
            *(int *)(local_98 + 2) = (int)lVar25;
            *(undefined4 *)((longlong)local_98 + 0x14) = uVar8;
            *local_98 = lStack_90;
            FUN_140025758(plVar17 + 0x28);
            goto LAB_14005be3a;
          }
          uVar21 = 6;
          if (uVar27 < 6) {
            uVar21 = uVar27;
          }
          uVar22 = 1;
          do {
            uVar23 = uVar22 >> ((byte)uVar21 & 0x1f);
            uVar22 = uVar22 + 1;
          } while (uVar23 == 0);
          uVar27 = uVar27 + (uVar27 < 7);
        }
        else {
          lVar26 = uVar19 + 1;
          if (uVar16 + plVar17[0x31] == lVar26) {
            LOCK();
            UNLOCK();
            if (*plVar17 + plVar17[0x31] == uVar19) goto LAB_14005ba86;
            uVar21 = 6;
            if (uVar27 < 6) {
              uVar21 = uVar27;
            }
            uVar22 = 1;
            do {
              uVar23 = uVar22 >> ((byte)uVar21 & 0x1f);
              uVar22 = uVar22 + 1;
            } while (uVar23 == 0);
            uVar27 = uVar27 + (uVar27 < 7);
          }
          else {
            if (uVar27 < 7) {
              uVar21 = 1;
              do {
                uVar22 = uVar21 >> ((byte)uVar27 & 0x1f);
                uVar21 = uVar21 + 1;
              } while (uVar22 == 0);
            }
            else {
              SwitchToThread();
              if (10 < uVar27) goto LAB_14005ba67;
            }
            uVar27 = uVar27 + 1;
          }
LAB_14005ba67:
          uVar12 = plVar17[0x10];
        }
        uVar16 = plVar17[0x32];
        uVar19 = uVar12;
        if ((uVar16 & uVar12) != 0) break;
      } while( true );
    }
    if (*param_1 != -1) {
      uStack_108 = (undefined4)param_1[1];
      uStack_104 = *(undefined4 *)((longlong)param_1 + 0xc);
      lStack_100 = param_1[2];
      local_110 = *param_1;
      goto LAB_14005bc9d;
    }
    goto LAB_14005be3a;
  }
  if (DAT_1405c9080 == 1) {
    uVar16 = DAT_1405c9088[0x10];
    pvVar29 = (LPVOID)DAT_1405c9088[0x11];
    if ((uVar16 & 1) == 0) {
      uVar30 = 0;
      pvVar11 = (LPVOID)0x0;
      do {
        uVar27 = (uint)(uVar16 >> 1) & 0x1f;
        if (uVar27 == 0x1f) {
          if (uVar30 < 7) {
            uVar27 = 1;
            do {
              uVar21 = uVar27 >> ((byte)uVar30 & 0x1f);
              uVar27 = uVar27 + 1;
            } while (uVar21 == 0);
LAB_14005b8c0:
            uVar30 = uVar30 + 1;
          }
          else {
            SwitchToThread();
            if (uVar30 < 0xb) goto LAB_14005b8c0;
          }
          uVar16 = plVar17[0x10];
LAB_14005b8ca:
          pvVar29 = (LPVOID)plVar17[0x11];
          lpMem = pvVar11;
        }
        else {
          lpMem = pvVar11;
          if (uVar27 == 0x1e && pvVar11 == (LPVOID)0x0) {
            lpMem = (LPVOID)FUN_1403a854c();
          }
          pvVar11 = pvVar29;
          if (pvVar29 == (LPVOID)0x0) {
            pvVar11 = (LPVOID)FUN_1403a854c();
            LOCK();
            bVar31 = plVar17[0x11] == 0;
            if (bVar31) {
              plVar17[0x11] = (longlong)pvVar11;
            }
            UNLOCK();
            if (!bVar31) {
              if (lpMem != (LPVOID)0x0) {
                pvVar15 = GetProcessHeap();
                HeapFree(pvVar15,0,lpMem);
              }
              uVar16 = plVar17[0x10];
              goto LAB_14005b8ca;
            }
            plVar17[1] = (longlong)pvVar11;
          }
          LOCK();
          uVar19 = plVar17[0x10];
          bVar31 = uVar16 == uVar19;
          if (bVar31) {
            plVar17[0x10] = uVar16 + 2;
          }
          else {
            uVar16 = uVar19;
          }
          UNLOCK();
          if (bVar31) {
            if (uVar27 != 0x1e) goto LAB_14005bdc4;
            if (lpMem != (LPVOID)0x0) {
              plVar17[0x11] = (longlong)lpMem;
              LOCK();
              plVar17[0x10] = plVar17[0x10] + 2;
              UNLOCK();
              *(LPVOID *)((longlong)pvVar11 + 0x3e0) = lpMem;
              uVar27 = 0x1e;
              goto LAB_14005bf27;
            }
            ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14056b928;
            goto LAB_14005c01f;
          }
          pvVar29 = (LPVOID)plVar17[0x11];
          uVar27 = 6;
          if (uVar30 < 6) {
            uVar27 = uVar30;
          }
          uVar21 = 1;
          do {
            uVar22 = uVar21 >> ((byte)uVar27 & 0x1f);
            uVar21 = uVar21 + 1;
          } while (uVar22 == 0);
          uVar30 = uVar30 + (uVar30 < 7);
        }
        pvVar11 = lpMem;
      } while ((uVar16 & 1) == 0);
      uVar27 = 0;
      pvVar11 = (LPVOID)0x0;
LAB_14005bdc4:
      if (lpMem != (LPVOID)0x0) {
        pvVar15 = GetProcessHeap();
        HeapFree(pvVar15,0,lpMem);
      }
      if (pvVar11 != (LPVOID)0x0) {
LAB_14005bf27:
        uVar16 = (ulonglong)(uVar27 << 5);
        *(longlong *)((longlong)pvVar11 + uVar16 + 0x10) = param_1[2];
        uVar7 = *(undefined4 *)((longlong)param_1 + 4);
        lVar25 = param_1[1];
        uVar8 = *(undefined4 *)((longlong)param_1 + 0xc);
        puVar2 = (undefined4 *)((longlong)pvVar11 + uVar16);
        *puVar2 = (int)*param_1;
        puVar2[1] = uVar7;
        puVar2[2] = (int)lVar25;
        puVar2[3] = uVar8;
        LOCK();
        puVar3 = (ulonglong *)((longlong)pvVar11 + uVar16 + 0x18);
        *puVar3 = *puVar3 | 1;
        UNLOCK();
        FUN_140025758(plVar17 + 0x20);
        return;
      }
    }
    local_110 = *param_1;
    if (local_110 == -1) {
      return;
    }
    uStack_108 = (undefined4)param_1[1];
    uStack_104 = *(undefined4 *)((longlong)param_1 + 0xc);
    lStack_100 = param_1[2];
    goto LAB_14005be52;
  }
  local_48 = 0xffffffff;
  local_68 = 0xffffffff;
  local_98 = (longlong *)0x0;
  lStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_58 = 0xffffffff;
  local_78 = (ulonglong *)0x0;
  FUN_140193de0(&local_f8,DAT_1405c9088);
  plVar18 = plStack_f0;
  uVar10 = local_e8._0_1_;
  uVar16 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_e8._0_1_);
  lVar25 = plStack_f0[9];
  if (lVar25 != 0) {
    lVar26 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar13 = (longlong *)(lVar26 + 0x18);
    if (*(char *)(lVar26 + 0x20) == '\0') {
      FUN_140481ace(plVar13);
    }
    lVar26 = *plVar13;
    plVar13 = (longlong *)plVar18[8];
    lVar25 = lVar25 * 0x18;
    lVar28 = 0;
LAB_14005bc36:
    lVar5 = *plVar13;
    if (*(longlong *)(lVar5 + 0x18) == lVar26) goto LAB_14005bc51;
    LOCK();
    bVar31 = *(longlong *)(lVar5 + 0x20) == 0;
    if (bVar31) {
      *(longlong *)(lVar5 + 0x20) = plVar13[1];
    }
    UNLOCK();
    if (!bVar31) goto LAB_14005bc51;
    if (plVar13[2] != 0) {
      *(longlong *)(lVar5 + 0x28) = plVar13[2];
    }
    lVar25 = *(longlong *)(lVar5 + 0x10);
    LOCK();
    pcVar1 = (char *)(lVar25 + 0x38);
    cVar4 = *pcVar1;
    *pcVar1 = '\x01';
    UNLOCK();
    if (cVar4 == -1) {
      WakeByAddressSingle(lVar25 + 0x38);
    }
    FUN_140382702(&local_f8,plVar18 + 7,lVar28,&PTR_s____cargo_registry_src_index_crat_14056b5c8);
    puVar3 = local_e8;
    pplVar9 = local_f8;
    if (local_f8 != (longlong **)0x0) {
      local_78 = local_e8;
      FUN_1400246e3(plVar18,uVar16 & 0xffffffff);
      if (puVar3 == (ulonglong *)0x0) {
        if (*param_1 != -1) {
          FUN_14034d908(*param_1,param_1[1]);
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14056b940;
LAB_14005c01f:
          FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
      }
      else {
        puVar3[2] = param_1[2];
        uVar7 = *(undefined4 *)((longlong)param_1 + 4);
        lVar25 = param_1[1];
        uVar8 = *(undefined4 *)((longlong)param_1 + 0xc);
        *(int *)puVar3 = (int)*param_1;
        *(undefined4 *)((longlong)puVar3 + 4) = uVar7;
        *(int *)(puVar3 + 1) = (int)lVar25;
        *(undefined4 *)((longlong)puVar3 + 0xc) = uVar8;
        *(undefined1 *)(puVar3 + 3) = 1;
      }
      LOCK();
      *pplVar9 = (longlong *)((longlong)*pplVar9 + -1);
      UNLOCK();
      if (*pplVar9 == (longlong *)0x0) {
        FUN_140022a5e(pplVar9);
      }
LAB_14005be3a:
      uVar16 = 2;
      goto LAB_14005be3f;
    }
  }
LAB_14005bc5e:
  if ((char)plVar18[0xd] == '\0') {
    local_e8 = (ulonglong *)param_1[2];
    local_f8 = (longlong **)*param_1;
    plStack_f0 = (longlong *)param_1[1];
    local_e0 = plVar18;
    local_d8 = uVar10;
    local_d0 = &local_98;
    local_c8 = local_50;
    local_c0 = plVar17;
    lVar25 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar17 = (longlong *)(lVar25 + 8);
    if ((*(char *)(lVar25 + 0x10) == '\x01') ||
       (plVar17 = (longlong *)FUN_14046c493(plVar17), plVar17 != (longlong *)0x0)) {
      lVar25 = *plVar17;
      *plVar17 = 0;
      if (lVar25 == 0) {
        plVar18 = (longlong *)FUN_14046c521();
        FUN_14005c739(&local_b8,&local_f8,plVar18);
LAB_14005bd47:
        LOCK();
        *plVar18 = *plVar18 + -1;
        UNLOCK();
        if (*plVar18 == 0) {
          FUN_140022a5e(plVar18);
        }
      }
      else {
        *(undefined8 *)(lVar25 + 0x20) = 0;
        *(undefined8 *)(lVar25 + 0x28) = 0;
        FUN_14005c739(&local_b8,&local_f8,lVar25);
        plVar18 = (longlong *)*plVar17;
        *plVar17 = lVar25;
        if (plVar18 != (longlong *)0x0) goto LAB_14005bd47;
      }
      if (local_b8 == 0xffffffffffffffff) goto LAB_14005bfe2;
      local_118 = local_b8;
      local_110 = CONCAT44(uStack_ac,local_b0);
      uStack_108 = uStack_a8;
      uStack_104 = uStack_a4;
      lStack_100 = local_a0;
    }
    else {
LAB_14005bfe2:
      FUN_14046e4b9(&local_118,&local_f8);
    }
    if (local_f8 != (longlong **)0xffffffffffffffff) {
      FUN_1400011d8(local_f8,plStack_f0,1,1);
      FUN_1400246e3(local_e0,local_d8);
    }
    uVar16 = local_118;
  }
  else {
    lStack_100 = param_1[2];
    local_110 = *param_1;
    uStack_108 = (undefined4)param_1[1];
    uStack_104 = *(undefined4 *)((longlong)param_1 + 0xc);
    FUN_1400246e3(plVar18,uVar16 & 0xffffffff);
LAB_14005bc9d:
    uVar16 = 1;
  }
LAB_14005be3f:
  if (uVar16 == 2) {
    return;
  }
  if (uVar16 == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056b720);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
LAB_14005be52:
  if (local_110 != -1) {
    FUN_1400011d8(local_110,CONCAT44(uStack_104,uStack_108),1,1);
  }
  return;
LAB_14005ba86:
  if (uVar30 != 0xb) {
    if (uVar30 < 7) {
      uVar27 = 1;
      do {
        uVar21 = uVar27 >> ((byte)uVar30 & 0x1f);
        uVar27 = uVar27 + 1;
      } while (uVar21 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar30 = uVar30 + 1;
    goto LAB_14005b95f;
  }
  if (local_b0 != 0xffffffff) {
    uVar16 = FUN_1403646e0();
    bVar31 = uVar12 <= uVar16;
    if (uVar16 == uVar12) {
      bVar31 = uVar21 <= (uint)lVar26;
    }
    if (bVar31) {
      lStack_100 = param_1[2];
      local_110 = *param_1;
      uStack_108 = (undefined4)param_1[1];
      uStack_104 = *(undefined4 *)((longlong)param_1 + 0xc);
      uVar16 = 0;
      goto LAB_14005be3f;
    }
  }
  plStack_f0 = plVar17;
  plVar13 = plVar18;
  local_f8 = &local_98;
  local_e8 = &local_b8;
  if ((*(char *)(lVar25 + 0x10) != '\x01') &&
     (plVar13 = (longlong *)FUN_14046c493(plVar18), plVar13 == (longlong *)0x0)) {
    FUN_14046ca83(&local_f8);
    goto LAB_14005bb26;
  }
  lVar26 = *plVar13;
  *plVar13 = 0;
  if (lVar26 == 0) {
    plVar14 = (longlong *)FUN_14046c521();
    FUN_140025945(&local_f8,plVar14);
    LOCK();
    *plVar14 = *plVar14 + -1;
    UNLOCK();
    if (*plVar14 != 0) goto LAB_14005bb26;
  }
  else {
    *(undefined8 *)(lVar26 + 0x20) = 0;
    *(undefined8 *)(lVar26 + 0x28) = 0;
    FUN_140025945(&local_f8,lVar26);
    plVar14 = (longlong *)*plVar13;
    *plVar13 = lVar26;
    if (plVar14 == (longlong *)0x0) goto LAB_14005bb26;
    LOCK();
    *plVar14 = *plVar14 + -1;
    UNLOCK();
    if (*plVar14 != 0) goto LAB_14005bb26;
  }
  FUN_140022a5e(plVar14);
LAB_14005bb26:
  uVar30 = 0;
  goto LAB_14005b95f;
LAB_14005bc51:
  plVar13 = plVar13 + 3;
  lVar28 = lVar28 + 1;
  lVar25 = lVar25 + -0x18;
  if (lVar25 == 0) goto LAB_14005bc5e;
  goto LAB_14005bc36;
}


