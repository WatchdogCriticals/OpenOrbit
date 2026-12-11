// FUN_140358a7b @ 140358a7b size=2393

/* WARNING: Type propagation algorithm not settling */

char FUN_140358a7b(longlong param_1,ulonglong *param_2)

{
  longlong ******pppppplVar1;
  ulonglong *puVar2;
  longlong ***ppplVar3;
  char cVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong ****pppplVar7;
  longlong ***ppplVar8;
  code *pcVar9;
  longlong ******pppppplVar10;
  int iVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  HANDLE pvVar15;
  longlong *plVar16;
  uint uVar17;
  longlong *****ppppplVar18;
  longlong lVar19;
  undefined **ppuVar20;
  uint uVar21;
  ulonglong uVar22;
  char cVar23;
  int iVar24;
  undefined8 unaff_RBX;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  int iVar29;
  LPVOID lpMem;
  longlong lVar30;
  bool bVar31;
  char local_100;
  undefined7 uStack_ff;
  uint local_f8;
  longlong *******local_f0;
  longlong ******pppppplStack_e8;
  ulonglong *puStack_e0;
  longlong ******pppppplStack_d8;
  char local_d0;
  char local_c8 [8];
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 *******local_b8;
  ulonglong *puStack_b0;
  char *pcStack_a8;
  undefined8 uStack_a0;
  ulonglong *local_98;
  longlong *******local_88;
  longlong ******pppppplStack_80;
  ulonglong *local_78;
  longlong ******pppppplStack_70;
  undefined8 local_68;
  longlong *local_58;
  longlong *****local_50;
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_f8 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_88 = (longlong *******)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_68 = 0;
    lVar19 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar13 = (longlong *)(lVar19 + 0x108);
LAB_140358d43:
    uVar14 = *param_2;
    iVar29 = 1;
    iVar24 = 0;
    uVar26 = 0;
    do {
      uVar17 = local_f8;
      uVar21 = 6;
      if (uVar26 < 6) {
        uVar21 = uVar26;
      }
      uVar21 = uVar21 * uVar21;
      uVar12 = param_2[0x32] - 1 & uVar14;
      lVar28 = uVar12 * 0x10;
      uVar22 = *(ulonglong *)(param_2[0x33] + lVar28);
      if (uVar14 + 1 == uVar22) {
        if (param_2[0x30] <= uVar12 + 1) {
          uVar22 = (-param_2[0x31] & uVar14) + param_2[0x31];
        }
        LOCK();
        uVar12 = *param_2;
        if (uVar14 == uVar12) {
          *param_2 = uVar22;
        }
        UNLOCK();
        uVar17 = uVar26;
        if (uVar14 == uVar12) {
          local_88 = (longlong *******)(param_2[0x33] + lVar28);
          pppppplStack_80 = (longlong ******)(uVar14 + param_2[0x31]);
          *local_88 = pppppplStack_80;
          FUN_14035730b(param_2 + 0x20);
          return '\0';
        }
        while (uVar17 != 0) {
          uVar21 = uVar21 - 1;
          uVar17 = uVar21;
        }
      }
      else if (uVar22 == uVar14) {
        LOCK();
        UNLOCK();
        uVar27 = uVar26;
        if ((~param_2[0x32] & param_2[0x10]) == uVar14) goto LAB_140358e1d;
        while (uVar27 != 0) {
          uVar21 = uVar21 - 1;
          uVar27 = uVar21;
        }
      }
      else if (uVar26 < 7) {
        if (uVar26 != 0) {
          iVar11 = iVar24;
          do {
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      uVar14 = *param_2;
      uVar26 = uVar26 + 1;
      iVar24 = iVar24 + iVar29;
      iVar29 = iVar29 + 2;
    } while( true );
  }
  if (param_1 == 1) {
    local_f8 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_88 = (longlong *******)0x0;
    pppppplStack_80 = (longlong ******)0x0;
    local_68 = 0;
    local_58 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140358af3:
    uVar14 = *param_2;
    lpMem = (LPVOID)param_2[1];
    iVar24 = 1;
    iVar29 = 0;
    uVar26 = 0;
    do {
      uVar21 = local_f8;
      uVar17 = 6;
      if (uVar26 < 6) {
        uVar17 = uVar26;
      }
      uVar22 = uVar14 >> 1;
      uVar27 = (uint)uVar22 & 0x1f;
      uVar12 = (ulonglong)uVar27;
      if (uVar12 == 0x1f) {
        if (uVar26 < 7) {
          if (uVar26 != 0) {
            iVar11 = iVar29;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        else {
LAB_140358b97:
          SwitchToThread();
        }
      }
      else {
        uVar25 = uVar14 + 2;
        if ((uVar14 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar5 = param_2[0x10];
          if (uVar22 == uVar5 >> 1) goto LAB_140358bae;
          uVar25 = uVar25 | 0x3f < (uVar5 ^ uVar14);
        }
        if (lpMem == (LPVOID)0x0) {
          if (6 < uVar26) goto LAB_140358b97;
          if (uVar26 != 0) {
            iVar11 = iVar29;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        else {
          LOCK();
          uVar22 = *param_2;
          if (uVar14 == uVar22) {
            *param_2 = uVar25;
          }
          UNLOCK();
          if (uVar14 == uVar22) {
            if (uVar27 == 0x1e) {
              uVar14 = FUN_14010427e(lpMem);
              lVar19 = *(longlong *)(uVar14 + 0x1f0);
              param_2[1] = uVar14;
              *param_2 = (ulonglong)(lVar19 != 0) + (uVar25 & 0xfffffffffffffffe) + 2;
            }
            lVar19 = (longlong)lpMem + (ulonglong)(uVar27 << 4);
            local_78 = lpMem;
            pppppplStack_70 = (longlong ******)uVar12;
            FUN_1401042db(lVar19);
            lVar28 = uVar12 + 1;
            if (lVar28 == 0x1f) {
              lVar28 = 0;
              goto LAB_1403590a5;
            }
            uVar14 = *(ulonglong *)(lVar19 + 8);
            do {
              LOCK();
              uVar22 = *(ulonglong *)(lVar19 + 8);
              bVar31 = uVar14 == uVar22;
              if (bVar31) {
                *(ulonglong *)(lVar19 + 8) = uVar14 | 2;
              }
              else {
                uVar14 = uVar22;
              }
              UNLOCK();
            } while (!bVar31);
            if ((uVar14 & 4) != 0) {
              if ((uint)lVar28 < 0x1e) {
LAB_1403590a5:
                do {
                  lVar19 = lVar28 * 0x10;
                  if ((*(ulonglong *)((longlong)lpMem + lVar19 + 8) & 2) == 0) {
                    uVar14 = *(ulonglong *)((longlong)lpMem + lVar19 + 8);
                    do {
                      puVar2 = (ulonglong *)((longlong)lpMem + lVar19 + 8);
                      LOCK();
                      uVar22 = *puVar2;
                      bVar31 = uVar14 == uVar22;
                      if (bVar31) {
                        *puVar2 = uVar14 | 4;
                      }
                      else {
                        uVar14 = uVar22;
                      }
                      UNLOCK();
                    } while (!bVar31);
                    if ((uVar14 & 2) == 0) {
                      return '\0';
                    }
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 != 0x1e);
              }
              pvVar15 = GetProcessHeap();
              HeapFree(pvVar15,0,lpMem);
            }
            return '\0';
          }
          if (uVar26 != 0) {
            iVar11 = uVar17 * uVar17;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
      }
      uVar14 = *param_2;
      lpMem = (LPVOID)param_2[1];
      uVar26 = uVar26 + 1;
      iVar29 = iVar29 + iVar24;
      iVar24 = iVar24 + 2;
    } while( true );
  }
  local_48 = 0xffffffff;
  pcStack_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_b8 = (undefined8 *******)0x0;
  puStack_b0 = (ulonglong *)0x0;
  local_98 = (ulonglong *)0x0;
  FUN_140193de0(&local_88,param_2);
  pppppplVar10 = pppppplStack_80;
  cVar23 = (char)local_78;
  if ((int)local_88 == 1) {
    local_f0 = (longlong *******)pppppplStack_80;
    pppppplStack_e8 = (longlong ******)CONCAT71(pppppplStack_e8._1_7_,(char)local_78);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,&PTR_LAB_140559648,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar14 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)local_78);
  if (pppppplStack_80[3] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_80 + 1;
    lVar19 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar18 = pppppplStack_80[2];
    lVar28 = (longlong)pppppplStack_80[3] * 0x18;
    lVar30 = 0;
    do {
      pppplVar7 = *ppppplVar18;
      if (pppplVar7[5] != (longlong ***)(lVar19 + 0x118)) {
        LOCK();
        bVar31 = pppplVar7[3] == (longlong ***)0x0;
        if (bVar31) {
          pppplVar7[3] = (longlong ***)ppppplVar18[1];
        }
        UNLOCK();
        if (bVar31) {
          if (ppppplVar18[2] != (longlong ****)0x0) {
            pppplVar7[4] = (longlong ***)ppppplVar18[2];
          }
          ppplVar8 = pppplVar7[2];
          LOCK();
          ppplVar3 = ppplVar8 + 7;
          cVar4 = *(char *)ppplVar3;
          *(char *)ppplVar3 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(ppplVar8 + 7);
          }
          FUN_140382702(&local_88,pppppplVar1,lVar30,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_88 != (longlong *******)0x0) {
            local_98 = local_78;
            FUN_1400246e3(pppppplVar10,uVar14 & 0xffffffff);
            if (local_78 == (ulonglong *)0x0) {
              cVar23 = '\x01';
            }
            else {
              if (*(char *)((longlong)local_78 + 0x11) == '\0') {
                FUN_140247e08(local_78);
                uVar14 = local_78[1];
                uVar22 = *local_78;
                *local_78 = 0;
                if ((char)uVar22 == '\0') {
                  ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_1403593cd;
                }
                pvVar15 = GetProcessHeap();
                HeapFree(pvVar15,0,local_78);
              }
              else {
                uVar14 = local_78[1];
                uVar22 = *local_78;
                *local_78 = 0;
                if ((char)uVar22 == '\0') {
                  ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1403593cd:
                  FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
                  pcVar9 = (code *)invalidInstructionException();
                  (*pcVar9)();
                }
                *(undefined1 *)(local_78 + 2) = 1;
              }
              local_c0 = (undefined1)uVar14;
              uStack_bf = (undefined7)(uVar14 >> 8);
              cVar23 = '\0';
            }
            LOCK();
            *local_88 = (longlong ******)((longlong)*local_88 + -1);
            UNLOCK();
            if (*local_88 == (longlong ******)0x0) {
              FUN_140022a5e(local_88);
              return cVar23;
            }
            return cVar23;
          }
          break;
        }
      }
      ppppplVar18 = ppppplVar18 + 3;
      lVar30 = lVar30 + 1;
      lVar28 = lVar28 + -0x18;
    } while (lVar28 != 0);
  }
  if (*(char *)(pppppplVar10 + 0xd) != '\0') {
    FUN_1400246e3(pppppplVar10,uVar14 & 0xffffffff);
    return '\x01';
  }
  local_f0 = (longlong *******)&local_b8;
  pppppplStack_e8 = &local_50;
  pppppplStack_d8 = pppppplVar10;
  local_d0 = cVar23;
  lVar19 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar13 = (longlong *)(lVar19 + 0x108);
  puStack_e0 = param_2;
  if ((*(char *)(lVar19 + 0x110) != '\x01') &&
     (plVar13 = (longlong *)FUN_14047def6(plVar13), plVar13 == (longlong *)0x0)) goto LAB_140359355;
  lVar19 = *plVar13;
  *plVar13 = 0;
  if (lVar19 == 0) {
    plVar16 = (longlong *)FUN_14047eea0();
    local_d0 = '\x02';
    local_88 = local_f0;
    pppppplStack_80 = pppppplStack_e8;
    local_78 = puStack_e0;
    pppppplStack_70 = pppppplStack_d8;
    local_68 = CONCAT71(local_68._1_7_,cVar23);
    FUN_1403596ba(&local_100,&local_88,plVar16);
LAB_1403591d3:
    LOCK();
    *plVar16 = *plVar16 + -1;
    UNLOCK();
    if (*plVar16 == 0) {
      FUN_140022a5e(plVar16);
    }
  }
  else {
    *(undefined8 *)(lVar19 + 0x18) = 0;
    *(undefined8 *)(lVar19 + 0x20) = 0;
    local_d0 = '\x02';
    local_88 = local_f0;
    pppppplStack_80 = pppppplStack_e8;
    local_78 = puStack_e0;
    pppppplStack_70 = pppppplStack_d8;
    local_68 = CONCAT71(local_68._1_7_,cVar23);
    FUN_1403596ba(&local_100,&local_88,lVar19);
    plVar16 = (longlong *)*plVar13;
    *plVar13 = lVar19;
    if (plVar16 != (longlong *)0x0) goto LAB_1403591d3;
  }
  if (local_100 != '\x02') {
    return local_100;
  }
LAB_140359355:
  FUN_14047e13d(local_c8,&local_f0);
  if (local_d0 != '\x02') {
    FUN_1400246e3(pppppplStack_d8);
  }
  return local_c8[0];
LAB_140358e1d:
  if ((param_2[0x32] & param_2[0x10]) != 0) {
    return '\x01';
  }
  if (local_f8 != 0xffffffff) {
    uVar14 = CONCAT71(uStack_ff,local_100);
    uVar22 = FUN_1403646e0();
    bVar31 = uVar22 < uVar14;
    if (uVar22 == uVar14) {
      bVar31 = uVar21 < uVar17;
    }
    if (!bVar31) {
      return '\x01';
    }
  }
  pcStack_a8 = &local_100;
  plVar16 = plVar13;
  local_b8 = &local_88;
  puStack_b0 = param_2;
  if ((*(char *)(lVar19 + 0x110) == '\x01') ||
     (plVar16 = (longlong *)FUN_14047def6(plVar13), plVar16 != (longlong *)0x0)) {
    lVar28 = *plVar16;
    *plVar16 = 0;
    if (lVar28 == 0) {
      plVar16 = (longlong *)FUN_14047eea0();
      local_b8 = (undefined8 *******)0x0;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      puStack_e0 = (ulonglong *)pcStack_a8;
      local_f0 = (longlong *******)&local_88;
      FUN_140357be5(&local_f0,plVar16);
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
      local_b8 = (undefined8 *******)0x0;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      puStack_e0 = (ulonglong *)pcStack_a8;
      local_f0 = (longlong *******)&local_88;
      FUN_140357be5(&local_f0,lVar28);
      plVar6 = (longlong *)*plVar16;
      *plVar16 = lVar28;
      if (plVar6 != (longlong *)0x0) {
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047e0dc(&local_b8);
  }
  goto LAB_140358d43;
LAB_140358bae:
  if ((uVar5 & 1) != 0) {
    return '\x01';
  }
  if (local_f8 != 0xffffffff) {
    uVar14 = CONCAT71(uStack_ff,local_100);
    uVar12 = FUN_1403646e0();
    bVar31 = uVar12 < uVar14;
    if (uVar12 == uVar14) {
      bVar31 = (uint)uVar22 < uVar21;
    }
    if (!bVar31) {
      return '\x01';
    }
  }
  local_b8 = &local_88;
  pcStack_a8 = &local_100;
  plVar13 = local_58;
  puStack_b0 = param_2;
  if (((char)local_58[1] == '\x01') ||
     (plVar13 = (longlong *)FUN_14047def6(local_58), plVar13 != (longlong *)0x0)) {
    lVar19 = *plVar13;
    *plVar13 = 0;
    if (lVar19 == 0) {
      plVar13 = (longlong *)FUN_14047eea0();
      local_b8 = (undefined8 *******)0x0;
      local_f0 = (longlong *******)&local_88;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      puStack_e0 = (ulonglong *)pcStack_a8;
      FUN_140357917(&local_f0,plVar13);
      LOCK();
      *plVar13 = *plVar13 + -1;
      UNLOCK();
      if (*plVar13 == 0) {
        FUN_140022a5e(plVar13);
      }
    }
    else {
      *(undefined8 *)(lVar19 + 0x18) = 0;
      *(undefined8 *)(lVar19 + 0x20) = 0;
      local_b8 = (undefined8 *******)0x0;
      local_f0 = (longlong *******)&local_88;
      pppppplStack_e8 = (longlong ******)puStack_b0;
      puStack_e0 = (ulonglong *)pcStack_a8;
      FUN_140357917(&local_f0,lVar19);
      plVar16 = (longlong *)*plVar13;
      *plVar13 = lVar19;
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
    FUN_14047e07b(&local_b8);
  }
  goto LAB_140358af3;
}


