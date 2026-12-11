// FUN_14007eaa0 @ 14007eaa0 size=2808

/* WARNING: Type propagation algorithm not settling */

void FUN_14007eaa0(undefined8 *param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  char *pcVar2;
  char cVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  HANDLE pvVar15;
  longlong *plVar16;
  uint uVar17;
  int iVar18;
  undefined **ppuVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  longlong lVar25;
  LPVOID lpMem;
  longlong lVar26;
  uint uVar27;
  longlong lVar28;
  ulonglong uVar29;
  bool bVar30;
  int local_148;
  uint uStack_144;
  int iStack_140;
  int iStack_13c;
  int local_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  char local_108;
  int *******local_f8;
  undefined8 uStack_f0;
  int local_e8;
  int iStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined8 local_d8;
  longlong *******local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  longlong *local_a0;
  int local_98;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int local_6c;
  int iStack_68;
  undefined8 uStack_64;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    uStack_90 = 0xffffffff;
    local_e8 = 0;
    iStack_e4 = 0;
    uStack_e0 = 0;
    iStack_dc = 0;
    local_f8 = (int *******)0x0;
    uStack_f0._0_4_ = 0;
    uStack_f0._4_4_ = 0;
    local_d8 = 0;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar13 = (longlong *)(lVar28 + 0x108);
LAB_14007ed9e:
    uVar14 = *param_3;
    iVar22 = 1;
    iVar18 = 0;
    uVar21 = 0;
    do {
      uVar10 = uStack_90;
      uVar23 = 6;
      if (uVar21 < 6) {
        uVar23 = uVar21;
      }
      uVar23 = uVar23 * uVar23;
      uVar12 = param_3[0x32] - 1 & uVar14;
      uVar20 = *(ulonglong *)(param_3[0x33] + 0x20 + uVar12 * 0x28);
      if (uVar14 + 1 == uVar20) {
        if (param_3[0x30] <= uVar12 + 1) {
          uVar20 = (-param_3[0x31] & uVar14) + param_3[0x31];
        }
        LOCK();
        uVar29 = *param_3;
        if (uVar14 == uVar29) {
          *param_3 = uVar20;
        }
        UNLOCK();
        uVar10 = uVar21;
        if (uVar14 == uVar29) {
          local_f8 = (int *******)(param_3[0x33] + uVar12 * 0x28);
          uStack_f0 = (longlong *****)(uVar14 + param_3[0x31]);
          iVar22 = *(int *)local_f8;
          iStack_118 = (int)((ulonglong)local_f8[2] >> 0x20);
          iStack_114 = (int)local_f8[3];
          iStack_110 = (int)((ulonglong)local_f8[3] >> 0x20);
          local_128._0_4_ = *(uint *)((longlong)local_f8 + 4);
          local_128._4_4_ = *(int *)(local_f8 + 1);
          uStack_120._0_4_ = *(int *)((longlong)local_f8 + 0xc);
          uStack_120._4_4_ = *(int *)(local_f8 + 2);
          local_f8[4] = (int ******)uStack_f0;
          FUN_140068b06(param_3 + 0x20);
          if (iVar22 == -2) goto LAB_14007f0eb;
          uStack_130 = CONCAT44(iStack_110,iStack_114);
          iStack_134 = iStack_118;
          uStack_144 = (uint)local_128;
          iStack_140 = local_128._4_4_;
          iStack_13c = (int)uStack_120;
          local_138 = uStack_120._4_4_;
          goto LAB_14007f1cb;
        }
        while (uVar10 != 0) {
          uVar23 = uVar23 - 1;
          uVar10 = uVar23;
        }
      }
      else if (uVar20 == uVar14) {
        LOCK();
        UNLOCK();
        uVar17 = uVar21;
        if ((~param_3[0x32] & param_3[0x10]) == uVar14) goto LAB_14007ee7c;
        while (uVar17 != 0) {
          uVar23 = uVar23 - 1;
          uVar17 = uVar23;
        }
      }
      else if (uVar21 < 7) {
        if (uVar21 != 0) {
          iVar11 = iVar18;
          do {
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      uVar14 = *param_3;
      uVar21 = uVar21 + 1;
      iVar18 = iVar18 + iVar22;
      iVar22 = iVar22 + 2;
    } while( true );
  }
  if (param_2 == 1) {
    uStack_90 = 0xffffffff;
    local_e8 = 0;
    iStack_e4 = 0;
    uStack_e0 = 0;
    iStack_dc = 0;
    local_f8 = (int *******)0x0;
    uStack_f0._0_4_ = 0;
    uStack_f0._4_4_ = 0;
    local_d8 = 0;
    local_a0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_14007eb23:
    uVar14 = *param_3;
    lpMem = (LPVOID)param_3[1];
    iVar22 = 1;
    uVar23 = 0;
    uVar21 = 0;
    while( true ) {
      uVar10 = uStack_90;
      uVar17 = 6;
      if (uVar21 < 6) {
        uVar17 = uVar21;
      }
      uVar20 = uVar14 >> 1;
      uVar27 = (uint)uVar20 & 0x1f;
      uVar12 = (ulonglong)uVar27;
      if (uVar12 != 0x1f) break;
      if (uVar21 < 7) {
        if (uVar21 != 0) {
          uVar10 = uVar23;
          do {
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      else {
LAB_14007ebc4:
        SwitchToThread();
      }
LAB_14007ebc7:
      uVar14 = *param_3;
      lpMem = (LPVOID)param_3[1];
      uVar21 = uVar21 + 1;
      uVar23 = uVar23 + iVar22;
      iVar22 = iVar22 + 2;
    }
    uVar29 = uVar14 + 2;
    if ((uVar14 & 1) != 0) {
LAB_14007eb92:
      if (lpMem == (LPVOID)0x0) {
        uVar10 = uVar23;
        uVar17 = uVar21;
        if (6 < uVar21) goto LAB_14007ebc4;
        while (uVar17 != 0) {
          uVar10 = uVar10 - 1;
          uVar17 = uVar10;
        }
        goto LAB_14007ebc7;
      }
      LOCK();
      uVar20 = *param_3;
      if (uVar14 == uVar20) {
        *param_3 = uVar29;
      }
      UNLOCK();
      if (uVar14 != uVar20) {
        if (uVar21 != 0) {
          iVar18 = uVar17 * uVar17;
          do {
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
        goto LAB_14007ebc7;
      }
      if (uVar27 == 0x1e) {
        plVar13 = (longlong *)FUN_140247965(lpMem);
        lVar28 = *plVar13;
        param_3[1] = (ulonglong)plVar13;
        *param_3 = (uVar29 & 0xfffffffffffffffe) + (ulonglong)(lVar28 != 0) + 2;
      }
      local_e8 = (int)lpMem;
      iStack_e4 = (int)((ulonglong)lpMem >> 0x20);
      iStack_dc = 0;
      piVar24 = (int *)((longlong)lpMem + uVar12 * 0x28 + 8);
      uStack_e0 = uVar27;
      FUN_140268fb1(piVar24);
      iVar22 = *piVar24;
      uStack_64 = *(undefined8 *)((longlong)lpMem + uVar12 * 0x28 + 0x20);
      iStack_68 = (int)((ulonglong)*(undefined8 *)((longlong)lpMem + uVar12 * 0x28 + 0x18) >> 0x20);
      uStack_78 = *(uint *)((longlong)lpMem + uVar12 * 0x28 + 0xc);
      iStack_74 = *(int *)((longlong)lpMem + uVar12 * 0x28 + 0x10);
      iStack_70 = *(int *)((longlong)lpMem + uVar12 * 0x28 + 0x14);
      local_6c = *(int *)((longlong)lpMem + uVar12 * 0x28 + 0x18);
      lVar28 = uVar12 + 1;
      if (lVar28 == 0x1f) {
        lVar28 = 0;
        goto LAB_14007f17c;
      }
      uVar14 = *(ulonglong *)((longlong)lpMem + uVar12 * 0x28 + 0x28);
      do {
        puVar1 = (ulonglong *)((longlong)lpMem + uVar12 * 0x28 + 0x28);
        LOCK();
        uVar20 = *puVar1;
        bVar30 = uVar14 == uVar20;
        if (bVar30) {
          *puVar1 = uVar14 | 2;
        }
        else {
          uVar14 = uVar20;
        }
        UNLOCK();
      } while (!bVar30);
      if ((uVar14 & 4) != 0) {
        if ((uint)lVar28 < 0x1e) {
LAB_14007f17c:
          do {
            if ((*(ulonglong *)((longlong)lpMem + lVar28 * 0x28 + 0x28) & 2) == 0) {
              uVar14 = *(ulonglong *)((longlong)lpMem + lVar28 * 0x28 + 0x28);
              do {
                puVar1 = (ulonglong *)((longlong)lpMem + lVar28 * 0x28 + 0x28);
                LOCK();
                uVar20 = *puVar1;
                bVar30 = uVar14 == uVar20;
                if (bVar30) {
                  *puVar1 = uVar14 | 4;
                }
                else {
                  uVar14 = uVar20;
                }
                UNLOCK();
              } while (!bVar30);
              if ((uVar14 & 2) == 0) goto LAB_14007f20a;
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 != 0x1e);
        }
        pvVar15 = GetProcessHeap();
        HeapFree(pvVar15,0,lpMem);
      }
LAB_14007f20a:
      if (iVar22 != -2) {
        uStack_144 = uStack_78;
        iStack_140 = iStack_74;
        iStack_13c = iStack_70;
        local_138 = local_6c;
        iStack_134 = iStack_68;
        uStack_130 = uStack_64;
        local_148 = iVar22;
        goto LAB_14007f333;
      }
LAB_14007f20f:
      uStack_144 = CONCAT31(uStack_144._1_3_,1);
      local_148 = -2;
      goto LAB_14007f21c;
    }
    LOCK();
    UNLOCK();
    uVar4 = param_3[0x10];
    if (uVar20 != uVar4 >> 1) {
      uVar29 = uVar29 | 0x3f < (uVar4 ^ uVar14);
      goto LAB_14007eb92;
    }
    if ((uVar4 & 1) != 0) goto LAB_14007f20f;
    if (uStack_90 == 0xffffffff) {
LAB_14007ec0a:
      local_c8 = (longlong *******)&local_f8;
      uStack_b8 = &local_98;
      plVar13 = local_a0;
      uStack_c0 = param_3;
      if (((char)local_a0[1] == '\x01') ||
         (plVar13 = (longlong *)FUN_140489617(local_a0), plVar13 != (longlong *)0x0)) {
        lVar28 = *plVar13;
        *plVar13 = 0;
        if (lVar28 == 0) {
          plVar13 = (longlong *)FUN_14047eea0();
          local_c8 = (longlong *******)0x0;
          local_128 = (longlong *******)&local_f8;
          uStack_120._0_4_ = (undefined4)uStack_c0;
          uStack_120._4_4_ = uStack_c0._4_4_;
          iStack_118 = (undefined4)uStack_b8;
          iStack_114 = uStack_b8._4_4_;
          FUN_140104711(&local_128,plVar13);
          LOCK();
          *plVar13 = *plVar13 + -1;
          UNLOCK();
          if (*plVar13 == 0) {
            FUN_140022a5e(plVar13);
          }
        }
        else {
          *(undefined8 *)(lVar28 + 0x18) = 0;
          *(undefined8 *)(lVar28 + 0x20) = 0;
          local_c8 = (longlong *******)0x0;
          local_128 = (longlong *******)&local_f8;
          uStack_120._0_4_ = (undefined4)uStack_c0;
          uStack_120._4_4_ = uStack_c0._4_4_;
          iStack_118 = (undefined4)uStack_b8;
          iStack_114 = uStack_b8._4_4_;
          FUN_140104711(&local_128,lVar28);
          plVar16 = (longlong *)*plVar13;
          *plVar13 = lVar28;
          if (plVar16 != (longlong *)0x0) {
            LOCK();
            *plVar16 = *plVar16 + -1;
            UNLOCK();
            if (*plVar16 == 0) {
              FUN_140022a5e();
            }
          }
        }
      }
      else {
        FUN_14047511e(&local_c8);
      }
      goto LAB_14007eb23;
    }
    uVar14 = CONCAT44(uStack_94,local_98);
    uVar12 = FUN_1403646e0();
    bVar30 = uVar12 < uVar14;
    if (uVar12 == uVar14) {
      bVar30 = (uint)uVar20 < uVar10;
    }
    if (bVar30) goto LAB_14007ec0a;
LAB_14007f4a5:
    uStack_144 = uStack_144 & 0xffffff00;
    local_148 = -2;
    iVar22 = -2;
    goto LAB_14007f333;
  }
  local_48 = 0xffffffff;
  uStack_b8 = (int *)0x0;
  uStack_b0 = 0;
  local_c8 = (longlong *******)0x0;
  uStack_c0 = (ulonglong *)0x0;
  local_a8 = 0;
  FUN_140193de0(&local_f8,param_3);
  iVar18 = uStack_f0._4_4_;
  iVar22 = (int)uStack_f0;
  cVar9 = (char)local_e8;
  if ((int)local_f8 == 1) {
    uStack_120._0_4_ = CONCAT31(uStack_120._1_3_,(char)local_e8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_128,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  lVar28 = CONCAT44(uStack_f0._4_4_,(int)uStack_f0);
  uVar14 = CONCAT71((int7)((ulonglong)&local_f8 >> 8),(char)local_e8);
  if (*(longlong *)(lVar28 + 0x18) != 0) {
    lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar13 = *(longlong **)(lVar28 + 0x10);
    lVar25 = *(longlong *)(lVar28 + 0x18) * 0x18;
    lVar26 = 0;
    do {
      lVar7 = *plVar13;
      if (*(longlong *)(lVar7 + 0x28) != lVar6 + 0x118) {
        LOCK();
        bVar30 = *(longlong *)(lVar7 + 0x18) == 0;
        if (bVar30) {
          *(longlong *)(lVar7 + 0x18) = plVar13[1];
        }
        UNLOCK();
        if (bVar30) {
          if (plVar13[2] != 0) {
            *(longlong *)(lVar7 + 0x20) = plVar13[2];
          }
          lVar6 = *(longlong *)(lVar7 + 0x10);
          LOCK();
          pcVar2 = (char *)(lVar6 + 0x38);
          cVar3 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(lVar6 + 0x38);
          }
          FUN_140382702(&local_128,lVar28 + 8,lVar26,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_128 != (longlong *******)0x0) {
            piVar24 = (int *)CONCAT44(iStack_114,iStack_118);
            FUN_1400246e3(lVar28,uVar14 & 0xffffffff);
            if (piVar24 == (int *)0x0) {
              uStack_144 = CONCAT31(uStack_144._1_3_,1);
              local_148 = -2;
            }
            else {
              if (*(char *)((longlong)piVar24 + 0x21) == '\0') {
                FUN_1402691a9(piVar24);
                local_148 = *piVar24;
                *piVar24 = -2;
                if (local_148 == -2) {
                  ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_14007f591;
                }
                local_f8 = *(int ********)(piVar24 + 1);
                uStack_f0._0_4_ = piVar24[3];
                uStack_f0._4_4_ = piVar24[4];
                local_e8 = piVar24[5];
                iStack_e4 = piVar24[6];
                uStack_e0 = piVar24[7];
                pvVar15 = GetProcessHeap();
                HeapFree(pvVar15,0,piVar24);
              }
              else {
                local_148 = *piVar24;
                *piVar24 = -2;
                if (local_148 == -2) {
                  ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_14007f591:
                  FUN_14046c1e0(ppuVar19);
                    /* WARNING: Does not return */
                  pcVar8 = (code *)invalidInstructionException();
                  (*pcVar8)();
                }
                local_f8 = *(int ********)(piVar24 + 1);
                local_e8 = (int)((ulonglong)*(undefined8 *)(piVar24 + 4) >> 0x20);
                iStack_e4 = (int)*(undefined8 *)(piVar24 + 6);
                uStack_e0 = (uint)((ulonglong)*(undefined8 *)(piVar24 + 6) >> 0x20);
                uStack_f0._0_4_ = (int)*(undefined8 *)(piVar24 + 3);
                uStack_f0._4_4_ = (int)((ulonglong)*(undefined8 *)(piVar24 + 3) >> 0x20);
                *(undefined1 *)(piVar24 + 8) = 1;
              }
              uStack_144 = (uint)local_f8;
              iStack_140 = (int)((ulonglong)local_f8 >> 0x20);
              iStack_13c = (int)uStack_f0;
              local_138 = uStack_f0._4_4_;
              iStack_134 = local_e8;
              uStack_130 = CONCAT44(uStack_e0,iStack_e4);
            }
            iVar22 = local_148;
            LOCK();
            *local_128 = (longlong ******)((longlong)*local_128 + -1);
            UNLOCK();
            if (*local_128 == (longlong ******)0x0) {
              FUN_140022a5e(local_128);
            }
            goto LAB_14007f333;
          }
          break;
        }
      }
      plVar13 = plVar13 + 3;
      lVar26 = lVar26 + 1;
      lVar25 = lVar25 + -0x18;
    } while (lVar25 != 0);
  }
  if (*(char *)(lVar28 + 0x68) != '\0') {
    uStack_144 = CONCAT31(uStack_144._1_3_,1);
    local_148 = -2;
    FUN_1400246e3(lVar28,uVar14 & 0xffffffff);
LAB_14007f21c:
    iVar22 = -2;
    goto LAB_14007f333;
  }
  local_128 = (longlong *******)&local_c8;
  uStack_120 = local_50;
  iStack_118 = (int)param_3;
  iStack_114 = (int)((ulonglong)param_3 >> 0x20);
  iStack_110 = iVar22;
  iStack_10c = iVar18;
  local_108 = cVar9;
  lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar13 = (longlong *)(lVar28 + 0x108);
  if (*(char *)(lVar28 + 0x110) == '\x01') {
LAB_14007f295:
    lVar28 = *plVar13;
    *plVar13 = 0;
    if (lVar28 == 0) {
      plVar16 = (longlong *)FUN_14047eea0();
      local_108 = '\x02';
      local_f8 = (int *******)local_128;
      local_e8 = iStack_118;
      iStack_e4 = iStack_114;
      uStack_e0 = iStack_110;
      iStack_dc = iStack_10c;
      local_d8 = CONCAT71(local_d8._1_7_,cVar9);
      uStack_f0 = (longlong *****)uStack_120;
      FUN_14007faa0(&local_98,&local_f8,plVar16);
LAB_14007f2f4:
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e(plVar16);
      }
    }
    else {
      *(undefined8 *)(lVar28 + 0x18) = 0;
      *(undefined8 *)(lVar28 + 0x20) = 0;
      local_108 = '\x02';
      local_f8 = (int *******)local_128;
      local_e8 = iStack_118;
      iStack_e4 = iStack_114;
      uStack_e0 = iStack_110;
      iStack_dc = iStack_10c;
      local_d8 = CONCAT71(local_d8._1_7_,cVar9);
      uStack_f0 = (longlong *****)uStack_120;
      FUN_14007faa0(&local_98,&local_f8,lVar28);
      plVar16 = (longlong *)*plVar13;
      *plVar13 = lVar28;
      if (plVar16 != (longlong *)0x0) goto LAB_14007f2f4;
    }
    if (local_98 == -3) goto LAB_14007f516;
    local_148 = local_98;
    uStack_144 = uStack_94;
    iStack_140 = uStack_90;
    iStack_13c = iStack_8c;
    local_138 = iStack_88;
    iStack_134 = iStack_84;
    uStack_130 = uStack_80;
  }
  else {
    plVar13 = (longlong *)FUN_140489617(plVar13);
    if (plVar13 != (longlong *)0x0) goto LAB_14007f295;
LAB_14007f516:
    FUN_140470168(&local_148,&local_128);
    if (local_108 != '\x02') {
      FUN_1400246e3(CONCAT44(iStack_10c,iStack_110));
    }
  }
  iVar22 = local_148;
LAB_14007f333:
  if (iVar22 == -2) {
    *(undefined4 *)param_1 = 0xfffffffe;
  }
  else {
    param_1[2] = CONCAT44(iStack_134,local_138);
    param_1[3] = uStack_130;
    *param_1 = CONCAT44(uStack_144,local_148);
    param_1[1] = CONCAT44(iStack_13c,iStack_140);
  }
  return;
LAB_14007ee7c:
  if ((param_3[0x32] & param_3[0x10]) != 0) {
LAB_14007f0eb:
    uStack_144 = CONCAT31(uStack_144._1_3_,1);
    iVar22 = -2;
LAB_14007f1cb:
    local_148 = iVar22;
    goto LAB_14007f333;
  }
  if (uStack_90 != 0xffffffff) {
    uVar14 = CONCAT44(uStack_94,local_98);
    uVar20 = FUN_1403646e0();
    bVar30 = uVar20 < uVar14;
    if (uVar20 == uVar14) {
      bVar30 = uVar23 < uVar10;
    }
    if (!bVar30) goto LAB_14007f4a5;
  }
  uStack_b8 = &local_98;
  plVar16 = plVar13;
  local_c8 = (longlong *******)&local_f8;
  uStack_c0 = param_3;
  if ((*(char *)(lVar28 + 0x110) == '\x01') ||
     (plVar16 = (longlong *)FUN_140489617(plVar13), plVar16 != (longlong *)0x0)) {
    lVar6 = *plVar16;
    *plVar16 = 0;
    if (lVar6 == 0) {
      plVar16 = (longlong *)FUN_14047eea0();
      local_c8 = (longlong *******)0x0;
      uStack_120._0_4_ = (undefined4)uStack_c0;
      uStack_120._4_4_ = uStack_c0._4_4_;
      iStack_118 = (undefined4)uStack_b8;
      iStack_114 = uStack_b8._4_4_;
      local_128 = (longlong *******)&local_f8;
      FUN_1401049df(&local_128,plVar16);
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e(plVar16);
      }
    }
    else {
      *(undefined8 *)(lVar6 + 0x18) = 0;
      *(undefined8 *)(lVar6 + 0x20) = 0;
      local_c8 = (longlong *******)0x0;
      uStack_120._0_4_ = (undefined4)uStack_c0;
      uStack_120._4_4_ = uStack_c0._4_4_;
      iStack_118 = (undefined4)uStack_b8;
      iStack_114 = uStack_b8._4_4_;
      local_128 = (longlong *******)&local_f8;
      FUN_1401049df(&local_128,lVar6);
      plVar5 = (longlong *)*plVar16;
      *plVar16 = lVar6;
      if (plVar5 != (longlong *)0x0) {
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047517f(&local_c8);
  }
  goto LAB_14007ed9e;
}


