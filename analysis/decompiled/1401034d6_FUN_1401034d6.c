// FUN_1401034d6 @ 1401034d6 size=2539

/* WARNING: Type propagation algorithm not settling */

void FUN_1401034d6(uint *param_1,longlong param_2,ulonglong *param_3)

{
  longlong ******pppppplVar1;
  ulonglong *puVar2;
  longlong ***ppplVar3;
  char cVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong ****pppplVar7;
  undefined8 *****pppppuVar8;
  longlong ***ppplVar9;
  code *pcVar10;
  longlong ******pppppplVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  longlong *****ppppplVar15;
  longlong *plVar16;
  ulonglong uVar17;
  HANDLE pvVar18;
  longlong *plVar19;
  uint uVar20;
  int iVar21;
  longlong *****ppppplVar22;
  longlong lVar23;
  undefined **ppuVar24;
  ulonglong uVar25;
  uint uVar26;
  int iVar27;
  char cVar28;
  uint uVar29;
  ulonglong uVar30;
  LPVOID lpMem;
  longlong lVar31;
  uint uVar32;
  longlong lVar33;
  ulonglong uVar34;
  bool bVar35;
  char local_104 [4];
  undefined4 local_100;
  undefined4 uStack_fc;
  uint *local_f8;
  longlong *******local_f0;
  longlong ******pppppplStack_e8;
  longlong *****ppppplStack_e0;
  longlong ******pppppplStack_d8;
  char local_d0;
  longlong *****local_c8;
  uint local_c0;
  undefined8 *******local_b8;
  ulonglong *puStack_b0;
  longlong *****ppppplStack_a8;
  undefined8 uStack_a0;
  ulonglong *local_98;
  longlong *******local_88;
  longlong ******pppppplStack_80;
  ulonglong *local_78;
  longlong ******pppppplStack_70;
  undefined8 local_68;
  longlong *local_58;
  char local_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_f8 = param_1;
  if (param_2 == 0) {
    local_c0 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_88 = (longlong *******)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_68 = 0;
    lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar23 + 0x108);
LAB_1401037ca:
    uVar17 = *param_3;
    iVar27 = 1;
    iVar21 = 0;
    uVar26 = 0;
    do {
      uVar13 = local_c0;
      ppppplVar22 = local_c8;
      uVar29 = 6;
      if (uVar26 < 6) {
        uVar29 = uVar26;
      }
      uVar29 = uVar29 * uVar29;
      uVar30 = param_3[0x32] - 1 & uVar17;
      lVar33 = uVar30 * 0x10;
      uVar25 = *(ulonglong *)(param_3[0x33] + lVar33);
      if (uVar17 + 1 == uVar25) {
        if (param_3[0x30] <= uVar30 + 1) {
          uVar25 = (-param_3[0x31] & uVar17) + param_3[0x31];
        }
        LOCK();
        uVar30 = *param_3;
        if (uVar17 == uVar30) {
          *param_3 = uVar25;
        }
        UNLOCK();
        uVar13 = uVar26;
        if (uVar17 == uVar30) {
          local_88 = (longlong *******)(param_3[0x33] + lVar33);
          pppppplStack_80 = (longlong ******)(uVar17 + param_3[0x31]);
          pppppuVar8 = local_88[1];
          *local_88 = pppppplStack_80;
          FUN_140068b06(param_3 + 0x20);
          local_100 = SUB84(pppppuVar8,0);
          uStack_fc = (undefined4)((ulonglong)pppppuVar8 >> 0x20);
          goto LAB_140103bcd;
        }
        while (uVar13 != 0) {
          uVar29 = uVar29 - 1;
          uVar13 = uVar29;
        }
      }
      else if (uVar25 == uVar17) {
        LOCK();
        UNLOCK();
        uVar20 = uVar26;
        if ((~param_3[0x32] & param_3[0x10]) == uVar17) goto LAB_1401038aa;
        while (uVar20 != 0) {
          uVar29 = uVar29 - 1;
          uVar20 = uVar29;
        }
      }
      else if (uVar26 < 7) {
        if (uVar26 != 0) {
          iVar14 = iVar21;
          do {
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      uVar17 = *param_3;
      uVar26 = uVar26 + 1;
      iVar21 = iVar21 + iVar27;
      iVar27 = iVar27 + 2;
    } while( true );
  }
  if (param_2 == 1) {
    local_c0 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_88 = (longlong *******)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_68 = 0;
    local_58 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140103556:
    uVar17 = *param_3;
    lpMem = (LPVOID)param_3[1];
    iVar27 = 1;
    uVar29 = 0;
    uVar26 = 0;
    while( true ) {
      uVar13 = local_c0;
      ppppplVar22 = local_c8;
      puVar12 = local_f8;
      uVar20 = 6;
      if (uVar26 < 6) {
        uVar20 = uVar26;
      }
      uVar25 = uVar17 >> 1;
      uVar32 = (uint)uVar25 & 0x1f;
      uVar30 = (ulonglong)uVar32;
      if (uVar30 != 0x1f) break;
      if (uVar26 < 7) {
        if (uVar26 != 0) {
          uVar13 = uVar29;
          do {
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
      }
      else {
LAB_1401035f7:
        SwitchToThread();
      }
LAB_1401035fa:
      uVar17 = *param_3;
      lpMem = (LPVOID)param_3[1];
      uVar26 = uVar26 + 1;
      uVar29 = uVar29 + iVar27;
      iVar27 = iVar27 + 2;
    }
    uVar34 = uVar17 + 2;
    if ((uVar17 & 1) != 0) {
LAB_1401035c5:
      if (lpMem == (LPVOID)0x0) {
        uVar13 = uVar29;
        uVar20 = uVar26;
        if (6 < uVar26) goto LAB_1401035f7;
        while (uVar20 != 0) {
          uVar13 = uVar13 - 1;
          uVar20 = uVar13;
        }
        goto LAB_1401035fa;
      }
      LOCK();
      uVar25 = *param_3;
      if (uVar17 == uVar25) {
        *param_3 = uVar34;
      }
      UNLOCK();
      if (uVar17 != uVar25) {
        if (uVar26 != 0) {
          iVar21 = uVar20 * uVar20;
          do {
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
        }
        goto LAB_1401035fa;
      }
      if (uVar32 == 0x1e) {
        uVar17 = FUN_14010427e(lpMem);
        lVar23 = *(longlong *)(uVar17 + 0x1f0);
        param_3[1] = uVar17;
        *param_3 = (uVar34 & 0xfffffffffffffffe) + (ulonglong)(lVar23 != 0) + 2;
      }
      uVar17 = (ulonglong)(uVar32 << 4);
      lVar23 = (longlong)lpMem + uVar17;
      local_78 = lpMem;
      pppppplStack_70 = (longlong ******)uVar30;
      FUN_1401042db(lVar23);
      local_100 = *(undefined4 *)((longlong)lpMem + uVar17);
      uStack_fc = *(undefined4 *)((longlong)lpMem + uVar17 + 4);
      lVar33 = uVar30 + 1;
      if (lVar33 == 0x1f) {
        lVar33 = 0;
        goto LAB_140103b5f;
      }
      uVar17 = *(ulonglong *)(lVar23 + 8);
      do {
        LOCK();
        uVar25 = *(ulonglong *)(lVar23 + 8);
        bVar35 = uVar17 == uVar25;
        if (bVar35) {
          *(ulonglong *)(lVar23 + 8) = uVar17 | 2;
        }
        else {
          uVar17 = uVar25;
        }
        UNLOCK();
      } while (!bVar35);
      if ((uVar17 & 4) != 0) {
        if ((uint)lVar33 < 0x1e) {
LAB_140103b5f:
          do {
            lVar23 = lVar33 * 0x10;
            if ((*(ulonglong *)((longlong)lpMem + lVar23 + 8) & 2) == 0) {
              uVar17 = *(ulonglong *)((longlong)lpMem + lVar23 + 8);
              do {
                puVar2 = (ulonglong *)((longlong)lpMem + lVar23 + 8);
                LOCK();
                uVar25 = *puVar2;
                bVar35 = uVar17 == uVar25;
                if (bVar35) {
                  *puVar2 = uVar17 | 4;
                }
                else {
                  uVar17 = uVar25;
                }
                UNLOCK();
              } while (!bVar35);
              if ((uVar17 & 2) == 0) goto LAB_140103bcd;
            }
            lVar33 = lVar33 + 1;
          } while (lVar33 != 0x1e);
        }
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,lpMem);
      }
LAB_140103bcd:
      cVar28 = '\0';
LAB_140103bcf:
      goto LAB_140103bd4;
    }
    LOCK();
    UNLOCK();
    uVar5 = param_3[0x10];
    if (uVar25 != uVar5 >> 1) {
      uVar34 = uVar34 | 0x3f < (uVar5 ^ uVar17);
      goto LAB_1401035c5;
    }
    if ((uVar5 & 1) != 0) {
      cVar28 = '\x01';
      goto LAB_140103bcf;
    }
    if (local_c0 != 0xffffffff) {
      ppppplVar15 = (longlong *****)FUN_1403646e0();
      bVar35 = ppppplVar15 < ppppplVar22;
      if (ppppplVar15 == ppppplVar22) {
        bVar35 = (uint)uVar25 < uVar13;
      }
      if (!bVar35) goto LAB_140103ab6;
    }
    local_b8 = &local_88;
    ppppplStack_a8 = (longlong *****)&local_c8;
    plVar16 = local_58;
    puStack_b0 = param_3;
    if ((char)local_58[1] != '\x01') {
      plVar16 = (longlong *)FUN_140489617(local_58);
      if (plVar16 == (longlong *)0x0) {
        FUN_14047511e(&local_b8);
        goto LAB_140103556;
      }
    }
    lVar23 = *plVar16;
    *plVar16 = 0;
    if (lVar23 == 0) {
      plVar16 = (longlong *)FUN_14047eea0();
      local_b8 = (undefined8 *******)0x0;
      local_f0 = (longlong *******)&local_88;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      ppppplStack_e0 = ppppplStack_a8;
      FUN_140104711(&local_f0,plVar16);
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e(plVar16);
      }
    }
    else {
      *(undefined8 *)(lVar23 + 0x18) = 0;
      *(undefined8 *)(lVar23 + 0x20) = 0;
      local_b8 = (undefined8 *******)0x0;
      local_f0 = (longlong *******)&local_88;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      ppppplStack_e0 = ppppplStack_a8;
      FUN_140104711(&local_f0,lVar23);
      plVar19 = (longlong *)*plVar16;
      *plVar16 = lVar23;
      if (plVar19 != (longlong *)0x0) {
        LOCK();
        *plVar19 = *plVar19 + -1;
        UNLOCK();
        if (*plVar19 == 0) {
          FUN_140022a5e();
        }
      }
    }
    goto LAB_140103556;
  }
  local_c0 = 0xffffffff;
  ppppplStack_a8 = (longlong *****)0x0;
  uStack_a0 = 0;
  local_b8 = (undefined8 *******)0x0;
  puStack_b0 = (ulonglong *)0x0;
  local_98 = (ulonglong *)0x0;
  FUN_140193de0(&local_88,param_3);
  pppppplVar11 = pppppplStack_80;
  cVar28 = (char)local_78;
  if ((int)local_88 == 1) {
    local_f0 = (longlong *******)pppppplStack_80;
    pppppplStack_e8 = (longlong ******)CONCAT71(pppppplStack_e8._1_7_,(char)local_78);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  uVar17 = CONCAT71((int7)((ulonglong)&local_88 >> 8),(char)local_78);
  if (pppppplStack_80[3] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_80 + 1;
    lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar22 = pppppplStack_80[2];
    lVar33 = (longlong)pppppplStack_80[3] * 0x18;
    lVar31 = 0;
    do {
      pppplVar7 = *ppppplVar22;
      if (pppplVar7[5] != (longlong ***)(lVar23 + 0x118)) {
        LOCK();
        bVar35 = pppplVar7[3] == (longlong ***)0x0;
        if (bVar35) {
          pppplVar7[3] = (longlong ***)ppppplVar22[1];
        }
        UNLOCK();
        if (bVar35) {
          if (ppppplVar22[2] != (longlong ****)0x0) {
            pppplVar7[4] = (longlong ***)ppppplVar22[2];
          }
          ppplVar9 = pppplVar7[2];
          LOCK();
          ppplVar3 = ppplVar9 + 7;
          cVar4 = *(char *)ppplVar3;
          *(char *)ppplVar3 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(ppplVar9 + 7);
          }
          FUN_140382702(&local_88,pppppplVar1,lVar31,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_88 != (longlong *******)0x0) {
            local_98 = local_78;
            FUN_1400246e3(pppppplVar11,uVar17 & 0xffffffff);
            if (local_78 == (ulonglong *)0x0) {
              cVar28 = '\x01';
            }
            else {
              if (*(byte *)((longlong)local_78 + 0xd) == 0) {
                FUN_1403a9597(local_78);
                local_100 = *(undefined4 *)((longlong)local_78 + 4);
                uStack_fc = (undefined4)local_78[1];
                uVar17 = *local_78;
                *(undefined4 *)local_78 = 0;
                if ((uVar17 & 1) == 0) {
                  ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_140103eba;
                }
                pvVar18 = GetProcessHeap();
                HeapFree(pvVar18,0,local_78);
              }
              else {
                local_100 = *(undefined4 *)((longlong)local_78 + 4);
                uStack_fc = (undefined4)local_78[1];
                uVar17 = *local_78;
                *(undefined4 *)local_78 = 0;
                if ((uVar17 & 1) == 0) {
                  ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_140103eba:
                  FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
                  pcVar10 = (code *)invalidInstructionException();
                  (*pcVar10)();
                }
                *(byte *)((longlong)local_78 + 0xc) = 1;
              }
              cVar28 = '\0';
            }
            LOCK();
            *local_88 = (longlong ******)((longlong)*local_88 + -1);
            UNLOCK();
            if (*local_88 == (longlong ******)0x0) {
              FUN_140022a5e(local_88);
            }
            goto LAB_140103bd4;
          }
          break;
        }
      }
      ppppplVar22 = ppppplVar22 + 3;
      lVar31 = lVar31 + 1;
      lVar33 = lVar33 + -0x18;
    } while (lVar33 != 0);
  }
  if (*(char *)(pppppplVar11 + 0xd) != '\0') {
    FUN_1400246e3(pppppplVar11,uVar17 & 0xffffffff);
    puVar12 = param_1;
LAB_140103ab6:
    local_f8 = puVar12;
    cVar28 = '\x01';
    goto LAB_140103bd4;
  }
  local_f0 = (longlong *******)&local_b8;
  pppppplStack_e8 = &local_c8;
  pppppplStack_d8 = pppppplVar11;
  local_d0 = cVar28;
  lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar16 = (longlong *)(lVar23 + 0x108);
  ppppplStack_e0 = (longlong *****)param_3;
  if ((*(char *)(lVar23 + 0x110) == '\x01') ||
     (plVar16 = (longlong *)FUN_140489617(plVar16), plVar16 != (longlong *)0x0)) {
    lVar23 = *plVar16;
    *plVar16 = 0;
    if (lVar23 == 0) {
      plVar19 = (longlong *)FUN_14047eea0();
      local_d0 = '\x02';
      local_88 = local_f0;
      pppppplStack_80 = pppppplStack_e8;
      local_78 = (ulonglong *)ppppplStack_e0;
      pppppplStack_70 = pppppplStack_d8;
      local_68 = CONCAT71(local_68._1_7_,cVar28);
      FUN_140104330(local_4c,&local_88,plVar19);
LAB_140103ca9:
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
    }
    else {
      *(undefined8 *)(lVar23 + 0x18) = 0;
      *(undefined8 *)(lVar23 + 0x20) = 0;
      local_d0 = '\x02';
      local_88 = local_f0;
      pppppplStack_80 = pppppplStack_e8;
      local_78 = (ulonglong *)ppppplStack_e0;
      pppppplStack_70 = pppppplStack_d8;
      local_68 = CONCAT71(local_68._1_7_,cVar28);
      FUN_140104330(local_4c,&local_88,lVar23);
      plVar19 = (longlong *)*plVar16;
      *plVar16 = lVar23;
      if (plVar19 != (longlong *)0x0) goto LAB_140103ca9;
    }
    if (local_4c[0] == '\x02') goto LAB_140103e3f;
    local_104[0] = local_4c[0];
    local_100 = uStack_48;
    uStack_fc = uStack_44;
  }
  else {
LAB_140103e3f:
    FUN_1404750a6(local_104,&local_f0);
    if (local_d0 != '\x02') {
      FUN_1400246e3(pppppplStack_d8);
    }
  }
  cVar28 = local_104[0];
LAB_140103bd4:
  if (cVar28 == '\0') {
    *(ulonglong *)(local_f8 + 1) = CONCAT44(uStack_fc,local_100);
  }
  *local_f8 = (uint)(cVar28 != '\0');
  return;
LAB_1401038aa:
  cVar28 = '\x01';
  if ((param_3[0x32] & param_3[0x10]) == 0) {
    if (local_c0 != 0xffffffff) {
      ppppplVar15 = (longlong *****)FUN_1403646e0();
      bVar35 = ppppplVar15 < ppppplVar22;
      if (ppppplVar15 == ppppplVar22) {
        bVar35 = uVar29 < uVar13;
      }
      if (!bVar35) goto LAB_140103bcf;
    }
    ppppplStack_a8 = (longlong *****)&local_c8;
    plVar19 = plVar16;
    local_b8 = &local_88;
    puStack_b0 = param_3;
    if (*(char *)(lVar23 + 0x110) != '\x01') {
      plVar19 = (longlong *)FUN_140489617(plVar16);
      if (plVar19 == (longlong *)0x0) {
        FUN_14047517f(&local_b8);
        goto LAB_1401037ca;
      }
    }
    lVar33 = *plVar19;
    *plVar19 = 0;
    if (lVar33 == 0) {
      plVar19 = (longlong *)FUN_14047eea0();
      local_b8 = (undefined8 *******)0x0;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      ppppplStack_e0 = ppppplStack_a8;
      local_f0 = (longlong *******)&local_88;
      FUN_1401049df(&local_f0,plVar19);
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
    }
    else {
      *(undefined8 *)(lVar33 + 0x18) = 0;
      *(undefined8 *)(lVar33 + 0x20) = 0;
      local_b8 = (undefined8 *******)0x0;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      ppppplStack_e0 = ppppplStack_a8;
      local_f0 = (longlong *******)&local_88;
      FUN_1401049df(&local_f0,lVar33);
      plVar6 = (longlong *)*plVar19;
      *plVar19 = lVar33;
      if (plVar6 != (longlong *)0x0) {
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140022a5e();
        }
      }
    }
    goto LAB_1401037ca;
  }
  goto LAB_140103bcf;
}


