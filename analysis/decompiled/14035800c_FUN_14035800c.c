// FUN_14035800c @ 14035800c size=2671

/* WARNING: Type propagation algorithm not settling */

void FUN_14035800c(ulonglong *param_1)

{
  ulonglong *******pppppppuVar1;
  ulonglong ****ppppuVar2;
  char cVar3;
  longlong lVar4;
  ulonglong *****pppppuVar5;
  ulonglong ****ppppuVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 uVar12;
  ulonglong *******pppppppuVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong ******ppppppuVar17;
  ulonglong ******ppppppuVar18;
  ulonglong ******ppppppuVar19;
  HANDLE pvVar20;
  ulonglong *******pppppppuVar21;
  ulonglong *******pppppppuVar22;
  longlong *plVar23;
  longlong *plVar24;
  uint uVar25;
  undefined8 unaff_RBP;
  uint uVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined **ppuVar29;
  longlong lVar30;
  int iVar31;
  bool bVar32;
  undefined **ppuVar33;
  ulonglong *******local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  ulonglong *******local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  ulonglong *******local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulonglong *******local_120;
  ulonglong *******local_118;
  ulonglong *******pppppppuStack_110;
  undefined8 uStack_108;
  ulonglong *******pppppppuStack_100;
  longlong *local_f8;
  ulonglong *******local_f0;
  undefined8 local_e8;
  ulonglong *******pppppppuStack_e0;
  ulonglong *******local_d8;
  ulonglong *******pppppppuStack_d0;
  ulonglong ******local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong *******local_a8;
  ulonglong *******local_98;
  undefined8 uStack_90;
  ulonglong *******pppppppuStack_88;
  undefined8 local_80;
  ulonglong *******pppppppuStack_78;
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
  
  LOCK();
  bVar32 = DAT_1405c91d0 == '\0';
  if (bVar32) {
    DAT_1405c91d0 = '\x01';
  }
  UNLOCK();
  if (!bVar32) {
    FUN_14047e5e0(&DAT_1405c91d0);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = FUN_14047e470();
    uVar16 = uVar16 ^ 1;
  }
  pppppppuVar21 = DAT_1405c91e0;
  if (DAT_1405c91d1 != '\0') {
    pppppppuVar21 = (ulonglong *******)&local_98;
    local_98 = (ulonglong *******)&DAT_1405c91d0;
    uStack_90 = (ulonglong *******)CONCAT71(uStack_90._1_7_,(char)uVar16);
    ppuVar33 = &PTR_s____cargo_registry_src_index_crat_140559770;
    ppuVar29 = &PTR_LAB_140559628;
    goto LAB_140358981;
  }
  if (DAT_1405c91d8 == 0) {
    uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
    pppppppuStack_88 = (ulonglong *******)0x0;
    local_80 = (ulonglong *******)0x0;
    local_98 = (ulonglong *******)0x0;
    uStack_90 = (ulonglong *******)0x0;
    pppppppuStack_78 = (ulonglong *******)0x0;
    local_f8 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_1403581b9:
    ppppppuVar19 = pppppppuVar21[0x10];
    ppppppuVar18 = pppppppuVar21[0x32];
    if (((ulonglong)ppppppuVar18 & (ulonglong)ppppppuVar19) == 0) {
      iVar14 = 1;
      iVar31 = 0;
      uVar25 = 0;
      do {
        ppppppuVar17 = local_c8;
        uVar26 = 6;
        if (uVar25 < 6) {
          uVar26 = uVar25;
        }
        uVar26 = uVar26 * uVar26;
        uVar27 = (longlong)ppppppuVar18 - 1U & (ulonglong)ppppppuVar19;
        ppppppuVar18 = (ulonglong ******)pppppppuVar21[0x33][uVar27 * 5 + 4];
        if (ppppppuVar19 == ppppppuVar18) {
          if ((ulonglong ******)(uVar27 + 1) < pppppppuVar21[0x30]) {
            ppppppuVar18 = (ulonglong ******)((longlong)ppppppuVar19 + 1);
          }
          else {
            ppppppuVar18 = (ulonglong ******)
                           ((-(longlong)pppppppuVar21[0x31] & (ulonglong)ppppppuVar19) +
                           (longlong)pppppppuVar21[0x31]);
          }
          LOCK();
          bVar32 = ppppppuVar19 == pppppppuVar21[0x10];
          if (bVar32) {
            pppppppuVar21[0x10] = ppppppuVar18;
          }
          UNLOCK();
          uVar10 = uVar25;
          if (bVar32) {
            local_98 = (ulonglong *******)(pppppppuVar21[0x33] + uVar27 * 5);
            uStack_90 = (ulonglong *******)((longlong)ppppppuVar19 + 1);
            *local_98 = (ulonglong ******)*param_1;
            uVar8 = *(undefined4 *)((longlong)param_1 + 0xc);
            uVar27 = param_1[2];
            uVar9 = *(undefined4 *)((longlong)param_1 + 0x14);
            *(int *)(local_98 + 1) = (int)param_1[1];
            *(undefined4 *)((longlong)local_98 + 0xc) = uVar8;
            *(int *)(local_98 + 2) = (int)uVar27;
            *(undefined4 *)((longlong)local_98 + 0x14) = uVar9;
            local_98[3] = (ulonglong ******)param_1[3];
            local_98[4] = (ulonglong ******)uStack_90;
            FUN_14035730b(pppppppuVar21 + 0x28);
            goto LAB_14035870a;
          }
          while (uVar10 != 0) {
            uVar26 = uVar26 - 1;
            uVar10 = uVar26;
          }
        }
        else if ((longlong)ppppppuVar18 + (longlong)pppppppuVar21[0x31] ==
                 (longlong)ppppppuVar19 + 1U) {
          LOCK();
          UNLOCK();
          uVar10 = uVar25;
          if ((ulonglong ******)((longlong)*pppppppuVar21 + (longlong)pppppppuVar21[0x31]) ==
              ppppppuVar19) goto LAB_1403582ba;
          while (uVar10 != 0) {
            uVar26 = uVar26 - 1;
            uVar10 = uVar26;
          }
        }
        else if (uVar25 < 7) {
          if (uVar25 != 0) {
            iVar15 = iVar31;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppppuVar19 = pppppppuVar21[0x10];
        uVar25 = uVar25 + 1;
        ppppppuVar18 = pppppppuVar21[0x32];
        iVar31 = iVar31 + iVar14;
        iVar14 = iVar14 + 2;
        if (((ulonglong)ppppppuVar18 & (ulonglong)ppppppuVar19) != 0) break;
      } while( true );
    }
    if ((ulonglong *******)*param_1 != (ulonglong *******)0xffffffffffffffff) {
      pppppppuStack_100 = (ulonglong *******)param_1[3];
      pppppppuStack_110 = (ulonglong *******)param_1[1];
      uStack_108 = (ulonglong *******)param_1[2];
      local_118 = (ulonglong *******)*param_1;
      goto LAB_14035851e;
    }
    goto LAB_14035870a;
  }
  if ((int)DAT_1405c91d8 == 1) {
    ppppppuVar19 = DAT_1405c91e0[0x10];
    if (((ulonglong)ppppppuVar19 & 1) == 0) {
      uVar25 = 0;
      ppppppuVar17 = (ulonglong ******)0x0;
      ppppppuVar18 = DAT_1405c91e0[0x11];
      do {
        uVar26 = (uint)((ulonglong)ppppppuVar19 >> 1) & 0x1f;
        uVar27 = (ulonglong)uVar26;
        if (uVar26 == 0x1f) {
          ppppppuVar18 = ppppppuVar17;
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
LAB_140358128:
          uVar25 = uVar25 + 1;
        }
        else {
          if (uVar27 == 0x1e && ppppppuVar17 == (ulonglong ******)0x0) {
            ppppppuVar17 = (ulonglong ******)FUN_14026a9b3();
          }
          if (ppppppuVar18 != (ulonglong ******)0x0) {
LAB_1403580f4:
            LOCK();
            bVar32 = ppppppuVar19 == pppppppuVar21[0x10];
            if (bVar32) {
              pppppppuVar21[0x10] = (ulonglong ******)((longlong)ppppppuVar19 + 2);
            }
            UNLOCK();
            if (!bVar32) {
              uVar26 = 6;
              if (uVar25 < 6) {
                uVar26 = uVar25;
              }
              ppppppuVar18 = ppppppuVar17;
              if (uVar25 != 0) {
                iVar14 = uVar26 * uVar26;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              goto LAB_140358128;
            }
            if (uVar26 != 0x1e) goto LAB_14035866a;
            if (ppppppuVar17 != (ulonglong ******)0x0) {
              pppppppuVar21[0x11] = ppppppuVar17;
              LOCK();
              pppppppuVar21[0x10] = (ulonglong ******)((longlong)pppppppuVar21[0x10] + 2);
              UNLOCK();
              *ppppppuVar18 = (ulonglong *****)ppppppuVar17;
              pppppppuVar22 = (ulonglong *******)*param_1;
              uVar27 = 0x1e;
              goto LAB_140358820;
            }
            ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_140358a4f;
          }
          ppppppuVar18 = (ulonglong ******)FUN_14026a9b3();
          LOCK();
          bVar32 = pppppppuVar21[0x11] == (ulonglong ******)0x0;
          if (bVar32) {
            pppppppuVar21[0x11] = ppppppuVar18;
          }
          UNLOCK();
          if (bVar32) {
            pppppppuVar21[1] = ppppppuVar18;
            goto LAB_1403580f4;
          }
          if (ppppppuVar17 != (ulonglong ******)0x0) {
            pvVar20 = GetProcessHeap();
            HeapFree(pvVar20,0,ppppppuVar17);
          }
        }
        ppppppuVar19 = pppppppuVar21[0x10];
        ppppppuVar17 = ppppppuVar18;
        ppppppuVar18 = pppppppuVar21[0x11];
      } while (((ulonglong)ppppppuVar19 & 1) == 0);
      uVar27 = 0;
      ppppppuVar18 = (ulonglong ******)0x0;
LAB_14035866a:
      if (ppppppuVar17 != (ulonglong ******)0x0) {
        pvVar20 = GetProcessHeap();
        HeapFree(pvVar20,0,ppppppuVar17);
      }
      pppppppuVar22 = (ulonglong *******)*param_1;
      if (ppppppuVar18 != (ulonglong ******)0x0) {
LAB_140358820:
        ppppppuVar18[uVar27 * 5 + 1] = (ulonglong *****)pppppppuVar22;
        uVar8 = *(undefined4 *)((longlong)param_1 + 0xc);
        uVar11 = param_1[2];
        uVar9 = *(undefined4 *)((longlong)param_1 + 0x14);
        ppppppuVar19 = ppppppuVar18 + uVar27 * 5 + 2;
        *(int *)ppppppuVar19 = (int)param_1[1];
        *(undefined4 *)((longlong)ppppppuVar19 + 4) = uVar8;
        *(int *)(ppppppuVar19 + 1) = (int)uVar11;
        *(undefined4 *)((longlong)ppppppuVar19 + 0xc) = uVar9;
        ppppppuVar18[uVar27 * 5 + 4] = (ulonglong *****)param_1[3];
        LOCK();
        ppppppuVar18[uVar27 * 5 + 5] =
             (ulonglong *****)((ulonglong)ppppppuVar18[uVar27 * 5 + 5] | 1);
        UNLOCK();
        FUN_14035730b(pppppppuVar21 + 0x20);
        goto LAB_140358749;
      }
    }
    else {
      pppppppuVar22 = (ulonglong *******)*param_1;
    }
    if (pppppppuVar22 == (ulonglong *******)0xffffffffffffffff) goto LAB_140358749;
    pppppppuStack_100 = (ulonglong *******)param_1[3];
    pppppppuStack_110 = (ulonglong *******)param_1[1];
    uStack_108 = (ulonglong *******)param_1[2];
    local_118 = pppppppuVar22;
  }
  else {
    local_48 = 0xffffffff;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (ulonglong ******)0x0;
    uStack_c0 = 0;
    local_a8 = (ulonglong *******)0x0;
    FUN_140193de0(&local_98,DAT_1405c91e0);
    pppppppuVar22 = uStack_90;
    uVar12 = pppppppuStack_88._0_1_;
    if ((int)local_98 == 1) {
      pppppppuVar21 = (ulonglong *******)&local_168;
      local_168 = uStack_90;
      uStack_160 = CONCAT31(uStack_160._1_3_,pppppppuStack_88._0_1_);
      ppuVar33 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0;
      ppuVar29 = &PTR_LAB_140559648;
      goto LAB_140358981;
    }
    uVar27 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),pppppppuStack_88._0_1_);
    if (uStack_90[9] != (ulonglong ******)0x0) {
      pppppppuVar1 = uStack_90 + 7;
      lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      ppppppuVar19 = uStack_90[8];
      lVar28 = (longlong)uStack_90[9] * 0x18;
      lVar30 = 0;
LAB_14035849f:
      pppppuVar5 = *ppppppuVar19;
      if (pppppuVar5[5] == (ulonglong ****)(lVar4 + 0x118)) goto LAB_1403584ba;
      LOCK();
      bVar32 = pppppuVar5[3] == (ulonglong ****)0x0;
      if (bVar32) {
        pppppuVar5[3] = (ulonglong ****)ppppppuVar19[1];
      }
      UNLOCK();
      if (!bVar32) goto LAB_1403584ba;
      if (ppppppuVar19[2] != (ulonglong *****)0x0) {
        pppppuVar5[4] = (ulonglong ****)ppppppuVar19[2];
      }
      ppppuVar6 = pppppuVar5[2];
      LOCK();
      ppppuVar2 = ppppuVar6 + 7;
      cVar3 = *(char *)ppppuVar2;
      *(char *)ppppuVar2 = '\x01';
      UNLOCK();
      if (cVar3 == -1) {
        WakeByAddressSingle(ppppuVar6 + 7);
      }
      FUN_140382702(&local_98,pppppppuVar1,lVar30,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88)
      ;
      pppppppuVar13 = pppppppuStack_88;
      pppppppuVar1 = local_98;
      if (local_98 != (ulonglong *******)0x0) {
        local_a8 = pppppppuStack_88;
        FUN_1400246e3(pppppppuVar22,uVar27 & 0xffffffff);
        if (pppppppuVar13 == (ulonglong *******)0x0) {
          if (*param_1 != 0xffffffffffffffff) {
            if (*param_1 < 2) {
              FUN_1403563f0(param_1[2],param_1[3]);
            }
            ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
            goto LAB_140358a4f;
          }
        }
        else {
          uVar27 = *param_1;
          uVar8 = *(undefined4 *)((longlong)param_1 + 4);
          uVar11 = param_1[1];
          uVar9 = *(undefined4 *)((longlong)param_1 + 0xc);
          ppppppuVar19 = (ulonglong ******)param_1[3];
          pppppppuVar13[2] = (ulonglong ******)param_1[2];
          pppppppuVar13[3] = ppppppuVar19;
          *(int *)pppppppuVar13 = (int)uVar27;
          *(undefined4 *)((longlong)pppppppuVar13 + 4) = uVar8;
          *(int *)(pppppppuVar13 + 1) = (int)uVar11;
          *(undefined4 *)((longlong)pppppppuVar13 + 0xc) = uVar9;
          *(undefined1 *)(pppppppuVar13 + 4) = 1;
        }
        LOCK();
        *pppppppuVar1 = (ulonglong ******)((longlong)*pppppppuVar1 - 1);
        UNLOCK();
        if (*pppppppuVar1 == (ulonglong ******)0x0) {
          FUN_140022a5e(pppppppuVar1);
        }
LAB_14035870a:
        pppppppuVar21 = (ulonglong *******)0x2;
        goto LAB_14035870f;
      }
    }
LAB_1403584c7:
    if (*(char *)(pppppppuVar22 + 0xd) == '\0') {
      local_168 = (ulonglong *******)*param_1;
      uStack_160 = (undefined4)param_1[1];
      uStack_15c = *(undefined4 *)((longlong)param_1 + 0xc);
      local_158 = (ulonglong *******)param_1[2];
      uStack_150 = (undefined4)param_1[3];
      uStack_14c = *(undefined4 *)((longlong)param_1 + 0x1c);
      local_148 = pppppppuVar22;
      local_140 = CONCAT31(local_140._1_3_,uVar12);
      uStack_138 = (ulonglong ******)&local_c8;
      local_130 = local_50;
      uStack_128 = pppppppuVar21;
      lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar23 = (longlong *)(lVar4 + 0x108);
      if ((*(char *)(lVar4 + 0x110) == '\x01') ||
         (plVar23 = (longlong *)FUN_14047def6(plVar23), plVar23 != (longlong *)0x0)) {
        local_98 = local_168;
        lVar4 = *plVar23;
        *plVar23 = 0;
        if (lVar4 == 0) {
          plVar24 = (longlong *)FUN_14047eea0();
          local_98 = local_168;
          local_168 = (ulonglong *******)0xffffffffffffffff;
          if (local_98 == (ulonglong *******)0xffffffffffffffff) goto LAB_140358a48;
          uStack_90 = (ulonglong *******)CONCAT44(uStack_15c,uStack_160);
          pppppppuStack_88 = local_158;
          local_80 = (ulonglong *******)CONCAT44(uStack_14c,uStack_150);
          pppppppuStack_78 = local_148;
          local_70 = local_140;
          uStack_6c = uStack_13c;
          uStack_68 = (undefined4)uStack_138;
          uStack_64 = uStack_138._4_4_;
          local_60 = (undefined4)local_130;
          uStack_5c = local_130._4_4_;
          uStack_58 = (undefined4)uStack_128;
          uStack_54 = uStack_128._4_4_;
          FUN_140359aa1(&local_f0,&local_98,plVar24);
LAB_140358617:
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
          local_168 = (ulonglong *******)0xffffffffffffffff;
          if (local_98 == (ulonglong *******)0xffffffffffffffff) {
LAB_140358a48:
            local_168 = (ulonglong *******)0xffffffffffffffff;
            ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_140358a4f:
            FUN_14046c1e0(ppuVar29);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          uStack_90 = (ulonglong *******)CONCAT44(uStack_15c,uStack_160);
          pppppppuStack_88 = local_158;
          local_80 = (ulonglong *******)CONCAT44(uStack_14c,uStack_150);
          pppppppuStack_78 = local_148;
          local_70 = local_140;
          uStack_6c = uStack_13c;
          uStack_68 = (undefined4)uStack_138;
          uStack_64 = uStack_138._4_4_;
          local_60 = (undefined4)local_130;
          uStack_5c = local_130._4_4_;
          uStack_58 = (undefined4)uStack_128;
          uStack_54 = uStack_128._4_4_;
          FUN_140359aa1(&local_f0,&local_98,lVar4);
          plVar24 = (longlong *)*plVar23;
          *plVar23 = lVar4;
          if (plVar24 != (longlong *)0x0) goto LAB_140358617;
        }
        if (local_f0 == (ulonglong *******)0xffffffffffffffff) goto LAB_1403589a1;
        local_120 = local_f0;
        local_118 = local_e8;
        pppppppuStack_110 = pppppppuStack_e0;
        uStack_108 = local_d8;
        pppppppuStack_100 = pppppppuStack_d0;
      }
      else {
LAB_1403589a1:
        FUN_14047e1b5(&local_120,&local_168);
        if (local_168 != (ulonglong *******)0xffffffffffffffff) {
          if (local_168 < (ulonglong *******)0x2) {
            FUN_1403563f0(local_158,CONCAT44(uStack_14c,uStack_150));
          }
          FUN_1400246e3(local_148,(undefined1)local_140);
        }
      }
      pppppppuVar21 = local_120;
    }
    else {
      local_118 = (ulonglong *******)*param_1;
      pppppppuStack_110 = (ulonglong *******)param_1[1];
      uStack_108 = (ulonglong *******)param_1[2];
      pppppppuStack_100 = (ulonglong *******)param_1[3];
      FUN_1400246e3(pppppppuVar22,uVar27 & 0xffffffff);
LAB_14035851e:
      pppppppuVar21 = (ulonglong *******)0x1;
    }
LAB_14035870f:
    if ((int)pppppppuVar21 == 2) goto LAB_140358749;
    if (pppppppuVar21 == (ulonglong *******)0x0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
  }
  local_168 = pppppppuStack_110;
  uStack_160 = (undefined4)uStack_108;
  uStack_15c = uStack_108._4_4_;
  local_158 = pppppppuStack_100;
  if (local_118 != (ulonglong *******)0xffffffffffffffff) {
    pppppppuVar21 = (ulonglong *******)&local_98;
    local_98 = local_118;
    uStack_90 = pppppppuStack_110;
    pppppppuStack_88 = uStack_108;
    local_80 = pppppppuStack_100;
    ppuVar33 = &PTR_s____cargo_registry_src_index_crat_140559788;
    ppuVar29 = &PTR_LAB_1405596a8;
LAB_140358981:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,pppppppuVar21,ppuVar29,ppuVar33
                 );
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
LAB_140358749:
  FUN_1400246e3(&DAT_1405c91d0,uVar16);
  return;
LAB_1403582ba:
  uVar25 = (uint)uStack_c0;
  if ((uint)uStack_c0 != 0xffffffff) {
    ppppppuVar19 = (ulonglong ******)FUN_1403646e0();
    bVar32 = ppppppuVar19 < ppppppuVar17;
    if (ppppppuVar19 == ppppppuVar17) {
      bVar32 = uVar26 < uVar25;
    }
    if (!bVar32) {
      local_118 = (ulonglong *******)*param_1;
      pppppppuStack_110 = (ulonglong *******)param_1[1];
      uStack_108 = (ulonglong *******)param_1[2];
      pppppppuStack_100 = (ulonglong *******)param_1[3];
      pppppppuVar21 = (ulonglong *******)0x0;
      goto LAB_14035870f;
    }
  }
  local_e8 = pppppppuVar21;
  pppppppuStack_e0 = &local_c8;
  plVar23 = local_f8;
  local_f0 = (ulonglong *******)&local_98;
  if (((char)local_f8[1] == '\x01') ||
     (plVar23 = (longlong *)FUN_14047def6(local_f8), plVar23 != (longlong *)0x0)) {
    lVar4 = *plVar23;
    *plVar23 = 0;
    if (lVar4 == 0) {
      plVar23 = (longlong *)FUN_14047eea0();
      local_f0 = (ulonglong *******)0x0;
      uStack_160 = (undefined4)local_e8;
      uStack_15c = local_e8._4_4_;
      local_158 = pppppppuStack_e0;
      local_168 = (ulonglong *******)&local_98;
      FUN_140359eed(&local_168,plVar23);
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
      local_f0 = (ulonglong *******)0x0;
      uStack_160 = (undefined4)local_e8;
      uStack_15c = local_e8._4_4_;
      local_158 = pppppppuStack_e0;
      local_168 = (ulonglong *******)&local_98;
      FUN_140359eed(&local_168,lVar4);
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
    FUN_14047e238(&local_f0);
  }
  goto LAB_1403581b9;
LAB_1403584ba:
  ppppppuVar19 = ppppppuVar19 + 3;
  lVar30 = lVar30 + 1;
  lVar28 = lVar28 + -0x18;
  if (lVar28 == 0) goto LAB_1403584c7;
  goto LAB_14035849f;
}


