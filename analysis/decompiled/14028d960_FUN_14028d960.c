// FUN_14028d960 @ 14028d960 size=2692

/* WARNING: Type propagation algorithm not settling */

void FUN_14028d960(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  longlong ***ppplVar1;
  longlong ******pppppplVar2;
  char cVar3;
  longlong *****ppppplVar4;
  longlong ***ppplVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong ******pppppplVar10;
  longlong ******pppppplVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  longlong ****pppplVar17;
  longlong ****pppplVar18;
  ulonglong uVar19;
  ulonglong *puVar20;
  longlong *******ppppppplVar21;
  HANDLE pvVar22;
  undefined4 *puVar23;
  longlong *****ppppplVar24;
  longlong *plVar25;
  longlong *plVar26;
  longlong ****pppplVar27;
  undefined **ppuVar28;
  longlong lVar29;
  uint uVar30;
  undefined8 unaff_RBP;
  undefined7 uVar31;
  uint uVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong lVar35;
  bool bVar36;
  longlong *******local_170;
  longlong *****local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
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
  ulonglong *local_f8;
  longlong *******local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong *******local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  longlong ******pppppplStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 *local_58;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  FUN_140193de0(&local_c8,param_2 + 0x60);
  pppppplVar10 = uStack_c0;
  uVar12 = (undefined1)uStack_b8;
  uVar31 = (undefined7)((ulonglong)unaff_RBP >> 8);
  uVar33 = CONCAT71(uVar31,(undefined1)uStack_b8);
  ppppplVar24 = uStack_c0[1];
  if (ppppplVar24 == (longlong *****)0xffffffffffffffff) {
    ppppplVar24 = (longlong *****)*param_3;
    if (ppppplVar24 != (longlong *****)0xffffffffffffffff) {
      lVar29 = param_3[1];
LAB_14028e0ab:
      FUN_1400011d8(ppppplVar24,lVar29,1,1);
    }
LAB_14028e0bc:
    puVar23 = (undefined4 *)FUN_140361f10(0,0x2c);
    if (puVar23 == (undefined4 *)0x0) {
      FUN_14046a627(1,0x2c);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    builtin_strncpy((char *)(puVar23 + 7),"non disp",8);
    builtin_strncpy((char *)(puVar23 + 9),"onibile.",8);
    *(undefined8 *)(puVar23 + 4) = 0x69736f6e696d756c;
    *(undefined8 *)(puVar23 + 6) = 0x206e6f6e20a0c374;
    *puVar23 = 0x746e6f43;
    puVar23[1] = 0x6c6c6f72;
    puVar23[2] = 0x6564206f;
    puVar23[3] = 0x20616c6c;
    *param_1 = 0x2c;
    param_1[1] = puVar23;
    param_1[2] = 0x2c;
  }
  else {
    ppppplVar4 = uStack_c0[2];
    if (ppppplVar24 == (longlong *****)0x0) {
      uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
      uStack_b8 = (undefined4 *)0x0;
      local_b0 = 0;
      local_c8 = (longlong *******)0x0;
      uStack_c0 = (longlong ******)0x0;
      pppppplStack_a8 = (longlong ******)0x0;
      local_f8 = (ulonglong *)
                 (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x108);
LAB_14028db14:
      pppplVar27 = ppppplVar4[0x10];
      pppplVar18 = ppppplVar4[0x32];
      if (((ulonglong)pppplVar18 & (ulonglong)pppplVar27) == 0) {
        uVar33 = 1;
        iVar15 = 0;
        uVar30 = 0;
        do {
          uVar14 = local_78;
          uVar32 = 6;
          if (uVar30 < 6) {
            uVar32 = uVar30;
          }
          uVar32 = uVar32 * uVar32;
          uVar19 = (longlong)pppplVar18 - 1U & (ulonglong)pppplVar27;
          pppplVar18 = (longlong ****)ppppplVar4[0x33][uVar19 * 5 + 4];
          if (pppplVar27 == pppplVar18) {
            if ((longlong ****)(uVar19 + 1) < ppppplVar4[0x30]) {
              pppplVar18 = (longlong ****)((longlong)pppplVar27 + 1);
            }
            else {
              pppplVar18 = (longlong ****)
                           ((-(longlong)ppppplVar4[0x31] & (ulonglong)pppplVar27) +
                           (longlong)ppppplVar4[0x31]);
            }
            LOCK();
            bVar36 = pppplVar27 == ppppplVar4[0x10];
            if (bVar36) {
              ppppplVar4[0x10] = pppplVar18;
            }
            UNLOCK();
            uVar9 = uVar30;
            if (bVar36) {
              local_c8 = (longlong *******)(ppppplVar4[0x33] + uVar19 * 5);
              uStack_c0 = (longlong ******)((longlong)pppplVar27 + 1);
              *local_c8 = (longlong ******)*param_3;
              uVar7 = *(undefined4 *)((longlong)param_3 + 0xc);
              lVar29 = param_3[2];
              uVar8 = *(undefined4 *)((longlong)param_3 + 0x14);
              *(int *)(local_c8 + 1) = (int)param_3[1];
              *(undefined4 *)((longlong)local_c8 + 0xc) = uVar7;
              *(int *)(local_c8 + 2) = (int)lVar29;
              *(undefined4 *)((longlong)local_c8 + 0x14) = uVar8;
              local_c8[3] = (longlong ******)param_3[3];
              local_c8[4] = uStack_c0;
              FUN_140068b06(ppppplVar4 + 0x28);
              ppppppplVar21 = (longlong *******)0x2;
              goto LAB_14028e07a;
            }
            while (uVar9 != 0) {
              uVar32 = uVar32 - 1;
              uVar9 = uVar32;
            }
          }
          else if ((longlong)pppplVar18 + (longlong)ppppplVar4[0x31] == (longlong)pppplVar27 + 1U) {
            LOCK();
            UNLOCK();
            uVar9 = uVar30;
            if ((longlong ****)((longlong)*ppppplVar4 + (longlong)ppppplVar4[0x31]) == pppplVar27)
            goto LAB_14028dc10;
            while (uVar9 != 0) {
              uVar32 = uVar32 - 1;
              uVar9 = uVar32;
            }
          }
          else if (uVar30 < 7) {
            if (uVar30 != 0) {
              iVar16 = iVar15;
              do {
                iVar16 = iVar16 + -1;
              } while (iVar16 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          pppplVar27 = ppppplVar4[0x10];
          uVar30 = uVar30 + 1;
          pppplVar18 = ppppplVar4[0x32];
          iVar15 = iVar15 + (int)uVar33;
          uVar33 = (ulonglong)((int)uVar33 + 2);
          if (((ulonglong)pppplVar18 & (ulonglong)pppplVar27) != 0) break;
        } while( true );
      }
      ppppppplVar21 = (longlong *******)0x2;
      if ((longlong *****)*param_3 != (longlong *****)0xfffffffffffffffe) {
        lStack_150 = param_3[3];
        uStack_160 = (undefined4)param_3[1];
        uStack_15c = *(undefined4 *)((longlong)param_3 + 0xc);
        lStack_158 = param_3[2];
        ppppppplVar21 = (longlong *******)0x1;
        local_168 = (longlong *****)*param_3;
      }
      goto LAB_14028e07a;
    }
    if ((int)ppppplVar24 == 1) {
      pppplVar27 = ppppplVar4[0x10];
      if (((ulonglong)pppplVar27 & 1) == 0) {
        uVar30 = 0;
        pppplVar17 = (longlong ****)0x0;
        pppplVar18 = ppppplVar4[0x11];
        do {
          uVar32 = (uint)((ulonglong)pppplVar27 >> 1) & 0x1f;
          uVar33 = (ulonglong)uVar32;
          if (uVar32 == 0x1f) {
            pppplVar18 = pppplVar17;
            if (uVar30 < 7) {
              if (uVar30 != 0) {
                iVar15 = uVar30 * uVar30;
                do {
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
            }
            else {
              SwitchToThread();
            }
LAB_14028da6c:
            uVar30 = uVar30 + 1;
          }
          else {
            if (uVar33 == 0x1e && pppplVar17 == (longlong ****)0x0) {
              pppplVar17 = (longlong ****)FUN_14026a9b3();
            }
            if (pppplVar18 != (longlong ****)0x0) {
LAB_14028da36:
              LOCK();
              bVar36 = pppplVar27 == ppppplVar4[0x10];
              if (bVar36) {
                ppppplVar4[0x10] = (longlong ****)((longlong)pppplVar27 + 2);
              }
              UNLOCK();
              if (!bVar36) {
                uVar32 = 6;
                if (uVar30 < 6) {
                  uVar32 = uVar30;
                }
                pppplVar18 = pppplVar17;
                if (uVar30 != 0) {
                  iVar15 = uVar32 * uVar32;
                  do {
                    iVar15 = iVar15 + -1;
                  } while (iVar15 != 0);
                }
                goto LAB_14028da6c;
              }
              if (uVar32 != 0x1e) goto LAB_14028dfd1;
              if (pppplVar17 != (longlong ****)0x0) {
                ppppplVar4[0x11] = pppplVar17;
                LOCK();
                ppppplVar4[0x10] = (longlong ****)((longlong)ppppplVar4[0x10] + 2);
                UNLOCK();
                *pppplVar18 = (longlong ***)pppplVar17;
                ppppplVar24 = (longlong *****)*param_3;
                uVar33 = 0x1e;
                goto LAB_14028e1cf;
              }
              ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_14028e3b1;
            }
            pppplVar18 = (longlong ****)FUN_14026a9b3();
            LOCK();
            bVar36 = ppppplVar4[0x11] == (longlong ****)0x0;
            if (bVar36) {
              ppppplVar4[0x11] = pppplVar18;
            }
            UNLOCK();
            if (bVar36) {
              ppppplVar4[1] = pppplVar18;
              goto LAB_14028da36;
            }
            if (pppplVar17 != (longlong ****)0x0) {
              pvVar22 = GetProcessHeap();
              HeapFree(pvVar22,0,pppplVar17);
            }
          }
          pppplVar27 = ppppplVar4[0x10];
          pppplVar17 = pppplVar18;
          pppplVar18 = ppppplVar4[0x11];
        } while (((ulonglong)pppplVar27 & 1) == 0);
        uVar33 = 0;
        pppplVar18 = (longlong ****)0x0;
LAB_14028dfd1:
        if (pppplVar17 != (longlong ****)0x0) {
          pvVar22 = GetProcessHeap();
          HeapFree(pvVar22,0,pppplVar17);
        }
        ppppplVar24 = (longlong *****)*param_3;
        if (pppplVar18 != (longlong ****)0x0) {
LAB_14028e1cf:
          pppplVar18[uVar33 * 5 + 1] = (longlong ***)ppppplVar24;
          uVar7 = *(undefined4 *)((longlong)param_3 + 0xc);
          lVar29 = param_3[2];
          uVar8 = *(undefined4 *)((longlong)param_3 + 0x14);
          pppplVar17 = pppplVar18 + uVar33 * 5 + 2;
          *(int *)pppplVar17 = (int)param_3[1];
          *(undefined4 *)((longlong)pppplVar17 + 4) = uVar7;
          *(int *)(pppplVar17 + 1) = (int)lVar29;
          *(undefined4 *)((longlong)pppplVar17 + 0xc) = uVar8;
          pppplVar18[uVar33 * 5 + 4] = (longlong ***)param_3[3];
          LOCK();
          pppplVar18[uVar33 * 5 + 5] = (longlong ***)((ulonglong)pppplVar18[uVar33 * 5 + 5] | 1);
          UNLOCK();
          FUN_140068b06(ppppplVar4 + 0x20);
          uVar33 = CONCAT71((int7)((ulonglong)pppplVar27 >> 8),uVar12);
          goto LAB_14028e206;
        }
      }
      else {
        ppppplVar24 = (longlong *****)*param_3;
      }
      uVar33 = CONCAT71((int7)((ulonglong)pppplVar27 >> 8),uVar12);
      if (ppppplVar24 != (longlong *****)0xfffffffffffffffe) {
        lStack_150 = param_3[3];
        uStack_160 = (undefined4)param_3[1];
        uStack_15c = *(undefined4 *)((longlong)param_3 + 0xc);
        lStack_158 = param_3[2];
        local_168 = ppppplVar24;
        goto LAB_14028e091;
      }
    }
    else {
      local_48 = 0xffffffff;
      local_68 = 0;
      uStack_60 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_58 = (undefined4 *)0x0;
      FUN_140193de0(&local_c8,ppppplVar4);
      pppppplVar11 = uStack_c0;
      uVar13 = (undefined1)uStack_b8;
      if ((int)local_c8 == 1) {
        local_148 = (longlong *******)uStack_c0;
        uStack_140 = CONCAT31(uStack_140._1_3_,(undefined1)uStack_b8);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_148,
                      &PTR_LAB_14053eb68,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      uVar33 = CONCAT71(uVar31,(undefined1)uStack_b8);
      if (uStack_c0[9] != (longlong *****)0x0) {
        pppppplVar2 = uStack_c0 + 7;
        lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        ppppplVar24 = uStack_c0[8];
        lVar34 = (longlong)uStack_c0[9] * 0x18;
        lVar35 = 0;
        do {
          pppplVar27 = *ppppplVar24;
          if (pppplVar27[5] != (longlong ***)(lVar29 + 0x118)) {
            LOCK();
            bVar36 = pppplVar27[3] == (longlong ***)0x0;
            if (bVar36) {
              pppplVar27[3] = (longlong ***)ppppplVar24[1];
            }
            UNLOCK();
            if (bVar36) {
              if (ppppplVar24[2] != (longlong ****)0x0) {
                pppplVar27[4] = (longlong ***)ppppplVar24[2];
              }
              ppplVar5 = pppplVar27[2];
              LOCK();
              ppplVar1 = ppplVar5 + 7;
              cVar3 = *(char *)ppplVar1;
              *(char *)ppplVar1 = '\x01';
              UNLOCK();
              if (cVar3 == -1) {
                WakeByAddressSingle(ppplVar5 + 7,pppppplVar2);
              }
              FUN_140382702(&local_c8,pppppplVar2,lVar35,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
              puVar23 = uStack_b8;
              ppppppplVar21 = local_c8;
              if (local_c8 != (longlong *******)0x0) {
                local_58 = uStack_b8;
                FUN_1400246e3(pppppplVar11,uVar33 & 0xffffffff);
                if (puVar23 == (undefined4 *)0x0) {
                  if (*param_3 != -2) {
                    FUN_1403a3dae(*param_3,param_3[1]);
                    ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
                    goto LAB_14028e3b1;
                  }
                }
                else {
                  lVar34 = *param_3;
                  uVar7 = *(undefined4 *)((longlong)param_3 + 4);
                  lVar35 = param_3[1];
                  uVar8 = *(undefined4 *)((longlong)param_3 + 0xc);
                  lVar29 = param_3[3];
                  *(longlong *)(puVar23 + 4) = param_3[2];
                  *(longlong *)(puVar23 + 6) = lVar29;
                  *puVar23 = (int)lVar34;
                  puVar23[1] = uVar7;
                  puVar23[2] = (int)lVar35;
                  puVar23[3] = uVar8;
                  *(undefined1 *)(puVar23 + 8) = 1;
                }
                LOCK();
                *ppppppplVar21 = (longlong ******)((longlong)*ppppppplVar21 + -1);
                UNLOCK();
                if (*ppppppplVar21 == (longlong ******)0x0) {
                  FUN_140022a5e(ppppppplVar21);
                }
                ppppppplVar21 = (longlong *******)0x2;
                goto LAB_14028e07a;
              }
              break;
            }
          }
          ppppplVar24 = ppppplVar24 + 3;
          lVar35 = lVar35 + 1;
          lVar34 = lVar34 + -0x18;
        } while (lVar34 != 0);
      }
      if (*(char *)(pppppplVar11 + 0xd) == '\0') {
        local_148 = (longlong *******)*param_3;
        uStack_140 = (undefined4)param_3[1];
        uStack_13c = *(undefined4 *)((longlong)param_3 + 0xc);
        local_138 = (undefined4)param_3[2];
        uStack_134 = *(undefined4 *)((longlong)param_3 + 0x14);
        uStack_130 = (undefined4)param_3[3];
        uStack_12c = *(undefined4 *)((longlong)param_3 + 0x1c);
        local_128 = pppppplVar11;
        local_120 = CONCAT31(local_120._1_3_,uVar13);
        uStack_118 = &local_78;
        local_110 = local_50;
        lVar29 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        plVar25 = (longlong *)(lVar29 + 0x108);
        uStack_108 = ppppplVar4;
        if ((*(char *)(lVar29 + 0x110) == '\x01') ||
           (plVar25 = (longlong *)FUN_140489617(plVar25), plVar25 != (longlong *)0x0)) {
          local_c8 = local_148;
          lVar29 = *plVar25;
          *plVar25 = 0;
          if (lVar29 == 0) {
            plVar26 = (longlong *)FUN_14047eea0();
            local_c8 = local_148;
            local_148 = (longlong *******)0xfffffffffffffffe;
            if (local_c8 == (longlong *******)0xfffffffffffffffe) goto LAB_14028e3aa;
            uStack_c0 = (longlong ******)CONCAT44(uStack_13c,uStack_140);
            uStack_b8 = (undefined4 *)CONCAT44(uStack_134,local_138);
            local_b0 = CONCAT44(uStack_12c,uStack_130);
            pppppplStack_a8 = local_128;
            local_a0 = local_120;
            uStack_9c = uStack_11c;
            uStack_98 = (undefined4)uStack_118;
            uStack_94 = uStack_118._4_4_;
            local_90 = (undefined4)local_110;
            uStack_8c = local_110._4_4_;
            uStack_88 = (undefined4)uStack_108;
            uStack_84 = uStack_108._4_4_;
            FUN_14028e3e4(&local_f0,&local_c8,plVar26);
            LOCK();
            *plVar26 = *plVar26 + -1;
            lVar29 = *plVar26;
            UNLOCK();
joined_r0x00014028e39f:
            if (lVar29 == 0) {
              FUN_140022a5e(plVar26);
            }
          }
          else {
            *(undefined8 *)(lVar29 + 0x18) = 0;
            *(undefined8 *)(lVar29 + 0x20) = 0;
            local_148 = (longlong *******)0xfffffffffffffffe;
            if (local_c8 == (longlong *******)0xfffffffffffffffe) {
LAB_14028e3aa:
              local_148 = (longlong *******)0xfffffffffffffffe;
              ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14028e3b1:
              FUN_14046c1e0(ppuVar28);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            uStack_c0 = (longlong ******)CONCAT44(uStack_13c,uStack_140);
            uStack_b8 = (undefined4 *)CONCAT44(uStack_134,local_138);
            local_b0 = CONCAT44(uStack_12c,uStack_130);
            pppppplStack_a8 = local_128;
            local_a0 = local_120;
            uStack_9c = uStack_11c;
            uStack_98 = (undefined4)uStack_118;
            uStack_94 = uStack_118._4_4_;
            local_90 = (undefined4)local_110;
            uStack_8c = local_110._4_4_;
            uStack_88 = (undefined4)uStack_108;
            uStack_84 = uStack_108._4_4_;
            FUN_14028e3e4(&local_f0,&local_c8,lVar29);
            plVar26 = (longlong *)*plVar25;
            *plVar25 = lVar29;
            if (plVar26 != (longlong *)0x0) {
              LOCK();
              *plVar26 = *plVar26 + -1;
              lVar29 = *plVar26;
              UNLOCK();
              goto joined_r0x00014028e39f;
            }
          }
          if (local_f0 == (longlong *******)0xffffffffffffffff) goto LAB_14028e2db;
          local_170 = local_f0;
          local_168 = local_e8;
          uStack_160 = (undefined4)uStack_e0;
          uStack_15c = uStack_e0._4_4_;
          lStack_158 = local_d8;
          lStack_150 = lStack_d0;
        }
        else {
LAB_14028e2db:
          FUN_140478d44(&local_170,&local_148);
          if (local_148 != (longlong *******)0xfffffffffffffffe) {
            if (local_148 != (longlong *******)0xffffffffffffffff) {
              FUN_1400011d8(local_148,CONCAT44(uStack_13c,uStack_140),1,1);
            }
            FUN_1400246e3(local_128,(undefined1)local_120);
          }
        }
        ppppppplVar21 = local_170;
      }
      else {
        local_168 = (longlong *****)*param_3;
        uStack_160 = (undefined4)param_3[1];
        uStack_15c = *(undefined4 *)((longlong)param_3 + 0xc);
        lStack_158 = param_3[2];
        lStack_150 = param_3[3];
        FUN_1400246e3(pppppplVar11,uVar33 & 0xffffffff);
        ppppppplVar21 = (longlong *******)0x1;
LAB_14028e07a:
        uVar31 = (undefined7)(uVar33 >> 8);
      }
      uVar33 = CONCAT71(uVar31,uVar12);
      if ((int)ppppppplVar21 != 2) {
        if (ppppppplVar21 == (longlong *******)0x0) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
LAB_14028e091:
        if (local_168 != (longlong *****)0xfffffffffffffffe) {
          if (local_168 != (longlong *****)0xffffffffffffffff) {
            lVar29 = CONCAT44(uStack_15c,uStack_160);
            ppppplVar24 = local_168;
            goto LAB_14028e0ab;
          }
          goto LAB_14028e0bc;
        }
      }
    }
LAB_14028e206:
    *param_1 = 0xffffffffffffffff;
  }
  FUN_1400246e3(pppppplVar10,uVar33 & 0xffffffff);
  return;
LAB_14028dc10:
  uVar30 = (uint)uStack_70;
  if ((uint)uStack_70 != 0xffffffff) {
    uVar19 = FUN_1403646e0();
    bVar36 = uVar19 < uVar14;
    if (uVar19 == uVar14) {
      bVar36 = uVar32 < uVar30;
    }
    if (!bVar36) {
      local_168 = (longlong *****)*param_3;
      uStack_160 = (undefined4)param_3[1];
      uStack_15c = *(undefined4 *)((longlong)param_3 + 0xc);
      lStack_158 = param_3[2];
      lStack_150 = param_3[3];
      ppppppplVar21 = (longlong *******)0x0;
      goto LAB_14028e07a;
    }
  }
  puVar20 = local_f8;
  local_f0 = (longlong *******)&local_c8;
  local_e8 = ppppplVar4;
  uStack_e0 = &local_78;
  if (((char)local_f8[1] == '\x01') ||
     (puVar20 = (ulonglong *)FUN_140489617(local_f8), puVar20 != (ulonglong *)0x0)) {
    uVar33 = *puVar20;
    *puVar20 = 0;
    if (uVar33 == 0) {
      plVar25 = (longlong *)FUN_14047eea0();
      local_f0 = (longlong *******)0x0;
      uStack_140 = (undefined4)local_e8;
      uStack_13c = local_e8._4_4_;
      local_138 = (undefined4)uStack_e0;
      uStack_134 = uStack_e0._4_4_;
      local_148 = (longlong *******)&local_c8;
      FUN_140248efd(&local_148,plVar25);
      LOCK();
      *plVar25 = *plVar25 + -1;
      UNLOCK();
      if (*plVar25 == 0) {
        FUN_140022a5e(plVar25);
      }
    }
    else {
      *(undefined8 *)(uVar33 + 0x18) = 0;
      *(undefined8 *)(uVar33 + 0x20) = 0;
      local_f0 = (longlong *******)0x0;
      uStack_140 = (undefined4)local_e8;
      uStack_13c = local_e8._4_4_;
      local_138 = (undefined4)uStack_e0;
      uStack_134 = uStack_e0._4_4_;
      local_148 = (longlong *******)&local_c8;
      FUN_140248efd(&local_148,uVar33);
      plVar25 = (longlong *)*puVar20;
      *puVar20 = uVar33;
      if (plVar25 != (longlong *)0x0) {
        LOCK();
        *plVar25 = *plVar25 + -1;
        UNLOCK();
        if (*plVar25 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047895d(&local_f0);
  }
  goto LAB_14028db14;
}


