// FUN_140246c5c @ 140246c5c size=2434

/* WARNING: Type propagation algorithm not settling */

undefined8 ***** FUN_140246c5c(longlong param_1,ulonglong *param_2)

{
  ulonglong ******ppppppuVar1;
  ulonglong ***pppuVar2;
  char cVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong ****ppppuVar6;
  ulonglong ***pppuVar7;
  code *pcVar8;
  ulonglong ******ppppppuVar9;
  char cVar10;
  int iVar11;
  undefined8 *****pppppuVar12;
  longlong *plVar13;
  ulonglong uVar14;
  HANDLE pvVar15;
  longlong *plVar16;
  uint uVar17;
  ulonglong *****pppppuVar18;
  undefined **ppuVar19;
  uint uVar20;
  ulonglong uVar21;
  int iVar22;
  undefined8 unaff_RBX;
  ulonglong uVar23;
  ulonglong *puVar24;
  uint uVar25;
  undefined8 *****pppppuVar26;
  longlong lVar27;
  ulonglong uVar28;
  uint uVar29;
  longlong lVar30;
  int iVar31;
  LPVOID lpMem;
  longlong lVar32;
  bool bVar33;
  undefined8 *****local_100;
  ulonglong local_f8;
  undefined8 *****local_f0;
  uint local_e8;
  ulonglong *******local_e0;
  ulonglong ******ppppppuStack_d8;
  ulonglong *****pppppuStack_d0;
  ulonglong ******ppppppuStack_c8;
  char local_c0;
  undefined8 *******local_b8;
  ulonglong *puStack_b0;
  ulonglong *****pppppuStack_a8;
  undefined8 uStack_a0;
  ulonglong *local_98;
  ulonglong *******local_88;
  ulonglong ******ppppppuStack_80;
  ulonglong *local_78;
  ulonglong ******ppppppuStack_70;
  undefined8 local_68;
  longlong *local_58;
  ulonglong *****local_50;
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_e8 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    ppppppuStack_70 = (ulonglong ******)0x0;
    local_88 = (ulonglong *******)0x0;
    ppppppuStack_80 = (ulonglong ******)0x0;
    local_68 = 0;
    lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar13 = (longlong *)(lVar30 + 0x108);
LAB_140246f24:
    uVar14 = *param_2;
    iVar31 = 1;
    iVar22 = 0;
    uVar25 = 0;
    do {
      uVar17 = local_e8;
      pppppuVar26 = local_f0;
      uVar20 = 6;
      if (uVar25 < 6) {
        uVar20 = uVar25;
      }
      uVar20 = uVar20 * uVar20;
      uVar28 = param_2[0x32] - 1 & uVar14;
      uVar21 = *(ulonglong *)(param_2[0x33] + 0x10 + uVar28 * 0x18);
      if (uVar14 + 1 == uVar21) {
        if (param_2[0x30] <= uVar28 + 1) {
          uVar21 = (-param_2[0x31] & uVar14) + param_2[0x31];
        }
        LOCK();
        uVar23 = *param_2;
        if (uVar14 == uVar23) {
          *param_2 = uVar21;
        }
        UNLOCK();
        uVar17 = uVar25;
        if (uVar14 == uVar23) {
          local_88 = (ulonglong *******)(param_2[0x33] + uVar28 * 0x18);
          ppppppuStack_80 = (ulonglong ******)(uVar14 + param_2[0x31]);
          pppppuVar26 = *local_88;
          local_88[2] = ppppppuStack_80;
          FUN_140068b06(param_2 + 0x20);
          goto LAB_1402472ed;
        }
        while (uVar17 != 0) {
          uVar20 = uVar20 - 1;
          uVar17 = uVar20;
        }
      }
      else if (uVar21 == uVar14) {
        LOCK();
        UNLOCK();
        uVar29 = uVar25;
        if ((~param_2[0x32] & param_2[0x10]) == uVar14) goto LAB_140246ffc;
        while (uVar29 != 0) {
          uVar20 = uVar20 - 1;
          uVar29 = uVar20;
        }
      }
      else if (uVar25 < 7) {
        if (uVar25 != 0) {
          iVar11 = iVar22;
          do {
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      uVar14 = *param_2;
      uVar25 = uVar25 + 1;
      iVar22 = iVar22 + iVar31;
      iVar31 = iVar31 + 2;
    } while( true );
  }
  if (param_1 == 1) {
    local_e8 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    ppppppuStack_70 = (ulonglong ******)0x0;
    local_88 = (ulonglong *******)0x0;
    ppppppuStack_80 = (ulonglong ******)0x0;
    local_68 = 0;
    local_58 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140246cd4:
    uVar14 = *param_2;
    lpMem = (LPVOID)param_2[1];
    iVar22 = 1;
    iVar31 = 0;
    uVar25 = 0;
    do {
      uVar20 = local_e8;
      pppppuVar26 = local_f0;
      uVar17 = 6;
      if (uVar25 < 6) {
        uVar17 = uVar25;
      }
      uVar21 = uVar14 >> 1;
      uVar29 = (uint)uVar21 & 0x1f;
      uVar28 = (ulonglong)uVar29;
      if (uVar28 == 0x1f) {
        if (uVar25 < 7) {
          if (uVar25 != 0) {
            iVar11 = iVar31;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        else {
LAB_140246d78:
          SwitchToThread();
        }
      }
      else {
        uVar23 = uVar14 + 2;
        if ((uVar14 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar4 = param_2[0x10];
          if (uVar21 == uVar4 >> 1) goto LAB_140246d8f;
          uVar23 = uVar23 | 0x3f < (uVar4 ^ uVar14);
        }
        if (lpMem == (LPVOID)0x0) {
          if (6 < uVar25) goto LAB_140246d78;
          if (uVar25 != 0) {
            iVar11 = iVar31;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        else {
          LOCK();
          uVar21 = *param_2;
          if (uVar14 == uVar21) {
            *param_2 = uVar23;
          }
          UNLOCK();
          if (uVar14 == uVar21) {
            if (uVar29 == 0x1e) {
              plVar13 = (longlong *)FUN_140247965(lpMem);
              lVar30 = *plVar13;
              param_2[1] = (ulonglong)plVar13;
              *param_2 = (ulonglong)(lVar30 != 0) + (uVar23 & 0xfffffffffffffffe) + 2;
            }
            puVar24 = (ulonglong *)((longlong)lpMem + uVar28 * 0x18 + 8);
            local_78 = lpMem;
            ppppppuStack_70 = (ulonglong ******)uVar28;
            FUN_1402479ba(puVar24);
            pppppuVar26 = (undefined8 *****)*puVar24;
            lVar30 = uVar28 + 1;
            if (lVar30 == 0x1f) {
              lVar30 = 0;
              goto LAB_140247288;
            }
            uVar14 = *(ulonglong *)((longlong)lpMem + uVar28 * 0x18 + 0x18);
            do {
              puVar24 = (ulonglong *)((longlong)lpMem + uVar28 * 0x18 + 0x18);
              LOCK();
              uVar21 = *puVar24;
              bVar33 = uVar14 == uVar21;
              if (bVar33) {
                *puVar24 = uVar14 | 2;
              }
              else {
                uVar14 = uVar21;
              }
              UNLOCK();
            } while (!bVar33);
            if ((uVar14 & 4) != 0) {
              if ((uint)lVar30 < 0x1e) {
LAB_140247288:
                do {
                  if ((*(ulonglong *)((longlong)lpMem + lVar30 * 0x18 + 0x18) & 2) == 0) {
                    uVar14 = *(ulonglong *)((longlong)lpMem + lVar30 * 0x18 + 0x18);
                    do {
                      puVar24 = (ulonglong *)((longlong)lpMem + lVar30 * 0x18 + 0x18);
                      LOCK();
                      uVar21 = *puVar24;
                      bVar33 = uVar14 == uVar21;
                      if (bVar33) {
                        *puVar24 = uVar14 | 4;
                      }
                      else {
                        uVar14 = uVar21;
                      }
                      UNLOCK();
                    } while (!bVar33);
                    if ((uVar14 & 2) == 0) goto LAB_1402472ed;
                  }
                  lVar30 = lVar30 + 1;
                } while (lVar30 != 0x1e);
              }
              pvVar15 = GetProcessHeap();
              HeapFree(pvVar15,0,lpMem);
            }
LAB_1402472ed:
            if (pppppuVar26 == (undefined8 *****)0xfffffffffffffffe) {
              return (undefined8 *****)0xfffffffffffffffe;
            }
            return pppppuVar26;
          }
          if (uVar25 != 0) {
            iVar11 = uVar17 * uVar17;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
      }
      uVar14 = *param_2;
      lpMem = (LPVOID)param_2[1];
      uVar25 = uVar25 + 1;
      iVar31 = iVar31 + iVar22;
      iVar22 = iVar22 + 2;
    } while( true );
  }
  local_48 = 0xffffffff;
  pppppuStack_a8 = (ulonglong *****)0x0;
  uStack_a0 = 0;
  local_b8 = (undefined8 *******)0x0;
  puStack_b0 = (ulonglong *)0x0;
  local_98 = (ulonglong *)0x0;
  FUN_140193de0(&local_88,param_2);
  ppppppuVar9 = ppppppuStack_80;
  cVar10 = (char)local_78;
  if ((int)local_88 == 1) {
    local_e0 = (ulonglong *******)ppppppuStack_80;
    ppppppuStack_d8 = (ulonglong ******)CONCAT71(ppppppuStack_d8._1_7_,(char)local_78);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar14 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)local_78);
  if (ppppppuStack_80[3] != (ulonglong *****)0x0) {
    ppppppuVar1 = ppppppuStack_80 + 1;
    lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    pppppuVar18 = ppppppuStack_80[2];
    lVar27 = (longlong)ppppppuStack_80[3] * 0x18;
    lVar32 = 0;
    do {
      ppppuVar6 = *pppppuVar18;
      if (ppppuVar6[5] != (ulonglong ***)(lVar30 + 0x118)) {
        LOCK();
        bVar33 = ppppuVar6[3] == (ulonglong ***)0x0;
        if (bVar33) {
          ppppuVar6[3] = (ulonglong ***)pppppuVar18[1];
        }
        UNLOCK();
        if (bVar33) {
          if (pppppuVar18[2] != (ulonglong ****)0x0) {
            ppppuVar6[4] = (ulonglong ***)pppppuVar18[2];
          }
          pppuVar7 = ppppuVar6[2];
          LOCK();
          pppuVar2 = pppuVar7 + 7;
          cVar3 = *(char *)pppuVar2;
          *(char *)pppuVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(pppuVar7 + 7);
          }
          FUN_140382702(&local_88,ppppppuVar1,lVar32,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_88 != (ulonglong *******)0x0) {
            local_98 = local_78;
            FUN_1400246e3(ppppppuVar9,uVar14 & 0xffffffff);
            if (local_78 == (ulonglong *)0x0) {
              local_f8 = CONCAT71(local_f8._1_7_,1);
              pppppuVar26 = (undefined8 *****)0xfffffffffffffffe;
            }
            else if (*(char *)((longlong)local_78 + 0x11) == '\0') {
              FUN_140247e08(local_78);
              pppppuVar26 = (undefined8 *****)*local_78;
              local_f8 = local_78[1];
              *local_78 = 0xfffffffffffffffe;
              if (pppppuVar26 == (undefined8 *****)0xfffffffffffffffe) {
                ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                goto LAB_1402475d7;
              }
              pvVar15 = GetProcessHeap();
              HeapFree(pvVar15,0,local_78);
            }
            else {
              pppppuVar26 = (undefined8 *****)*local_78;
              local_f8 = local_78[1];
              *local_78 = 0xfffffffffffffffe;
              if (pppppuVar26 == (undefined8 *****)0xfffffffffffffffe) {
                ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1402475d7:
                FUN_14046c1e0(ppuVar19);
                    /* WARNING: Does not return */
                pcVar8 = (code *)invalidInstructionException();
                (*pcVar8)();
              }
              *(undefined1 *)(local_78 + 2) = 1;
            }
            LOCK();
            *local_88 = (ulonglong ******)((longlong)*local_88 + -1);
            UNLOCK();
            if (*local_88 == (ulonglong ******)0x0) {
              FUN_140022a5e(local_88);
              return pppppuVar26;
            }
            return pppppuVar26;
          }
          break;
        }
      }
      pppppuVar18 = pppppuVar18 + 3;
      lVar32 = lVar32 + 1;
      lVar27 = lVar27 + -0x18;
    } while (lVar27 != 0);
  }
  if (*(char *)(ppppppuVar9 + 0xd) != '\0') {
    local_f8 = CONCAT71(local_f8._1_7_,1);
    FUN_1400246e3(ppppppuVar9,uVar14 & 0xffffffff);
    return (undefined8 *****)0xfffffffffffffffe;
  }
  local_e0 = (ulonglong *******)&local_b8;
  ppppppuStack_d8 = &local_50;
  ppppppuStack_c8 = ppppppuVar9;
  local_c0 = cVar10;
  lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar13 = (longlong *)(lVar30 + 0x108);
  pppppuStack_d0 = (ulonglong *****)param_2;
  if ((*(char *)(lVar30 + 0x110) != '\x01') &&
     (plVar13 = (longlong *)FUN_140489617(plVar13), plVar13 == (longlong *)0x0)) goto LAB_14024755f;
  lVar30 = *plVar13;
  *plVar13 = 0;
  if (lVar30 == 0) {
    plVar16 = (longlong *)FUN_14047eea0();
    local_c0 = '\x02';
    local_88 = local_e0;
    ppppppuStack_80 = ppppppuStack_d8;
    local_78 = (ulonglong *)pppppuStack_d0;
    ppppppuStack_70 = ppppppuStack_c8;
    local_68 = CONCAT71(local_68._1_7_,cVar10);
    FUN_140247a0f(&local_f0,&local_88,plVar16);
LAB_1402473b3:
    LOCK();
    *plVar16 = *plVar16 + -1;
    UNLOCK();
    if (*plVar16 == 0) {
      FUN_140022a5e(plVar16);
    }
  }
  else {
    *(undefined8 *)(lVar30 + 0x18) = 0;
    *(undefined8 *)(lVar30 + 0x20) = 0;
    local_c0 = '\x02';
    local_88 = local_e0;
    ppppppuStack_80 = ppppppuStack_d8;
    local_78 = (ulonglong *)pppppuStack_d0;
    ppppppuStack_70 = ppppppuStack_c8;
    local_68 = CONCAT71(local_68._1_7_,cVar10);
    FUN_140247a0f(&local_f0,&local_88,lVar30);
    plVar16 = (longlong *)*plVar13;
    *plVar13 = lVar30;
    if (plVar16 != (longlong *)0x0) goto LAB_1402473b3;
  }
  if (local_f0 != (undefined8 *****)0xfffffffffffffffd) {
    return local_f0;
  }
LAB_14024755f:
  FUN_14047886a(&local_100,&local_e0);
  if (local_c0 != '\x02') {
    FUN_1400246e3(ppppppuStack_c8);
  }
  return local_100;
LAB_140246ffc:
  if ((param_2[0x32] & param_2[0x10]) != 0) {
    return (undefined8 *****)0xfffffffffffffffe;
  }
  if (local_e8 != 0xffffffff) {
    pppppuVar12 = (undefined8 *****)FUN_1403646e0();
    bVar33 = pppppuVar12 < pppppuVar26;
    if (pppppuVar12 == pppppuVar26) {
      bVar33 = uVar20 < uVar17;
    }
    if (!bVar33) {
      return (undefined8 *****)0xfffffffffffffffe;
    }
  }
  pppppuStack_a8 = (ulonglong *****)&local_f0;
  plVar16 = plVar13;
  local_b8 = &local_88;
  puStack_b0 = param_2;
  if (*(char *)(lVar30 + 0x110) != '\x01') {
    plVar16 = (longlong *)FUN_140489617(plVar13);
    if (plVar16 == (longlong *)0x0) {
      FUN_14047517f(&local_b8);
      goto LAB_140246f24;
    }
  }
  lVar27 = *plVar16;
  *plVar16 = 0;
  if (lVar27 == 0) {
    plVar16 = (longlong *)FUN_14047eea0();
    local_b8 = (undefined8 *******)0x0;
    ppppppuStack_d8 = (ulonglong ******)puStack_b0;
    pppppuStack_d0 = pppppuStack_a8;
    local_e0 = (ulonglong *******)&local_88;
    FUN_1401049df(&local_e0,plVar16);
    LOCK();
    *plVar16 = *plVar16 + -1;
    UNLOCK();
    if (*plVar16 == 0) {
      FUN_140022a5e(plVar16);
    }
  }
  else {
    *(undefined8 *)(lVar27 + 0x18) = 0;
    *(undefined8 *)(lVar27 + 0x20) = 0;
    local_b8 = (undefined8 *******)0x0;
    ppppppuStack_d8 = (ulonglong ******)puStack_b0;
    pppppuStack_d0 = pppppuStack_a8;
    local_e0 = (ulonglong *******)&local_88;
    FUN_1401049df(&local_e0,lVar27);
    plVar5 = (longlong *)*plVar16;
    *plVar16 = lVar27;
    if (plVar5 != (longlong *)0x0) {
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        FUN_140022a5e();
      }
    }
  }
  goto LAB_140246f24;
LAB_140246d8f:
  if ((uVar4 & 1) != 0) {
    return (undefined8 *****)0xfffffffffffffffe;
  }
  if (local_e8 != 0xffffffff) {
    pppppuVar12 = (undefined8 *****)FUN_1403646e0();
    bVar33 = pppppuVar12 < pppppuVar26;
    if (pppppuVar12 == pppppuVar26) {
      bVar33 = (uint)uVar21 < uVar20;
    }
    if (!bVar33) {
      return (undefined8 *****)0xfffffffffffffffe;
    }
  }
  local_b8 = &local_88;
  pppppuStack_a8 = (ulonglong *****)&local_f0;
  plVar13 = local_58;
  puStack_b0 = param_2;
  if ((char)local_58[1] != '\x01') {
    plVar13 = (longlong *)FUN_140489617(local_58);
    if (plVar13 == (longlong *)0x0) {
      FUN_14047511e(&local_b8);
      goto LAB_140246cd4;
    }
  }
  lVar30 = *plVar13;
  *plVar13 = 0;
  if (lVar30 == 0) {
    plVar13 = (longlong *)FUN_14047eea0();
    local_b8 = (undefined8 *******)0x0;
    local_e0 = (ulonglong *******)&local_88;
    ppppppuStack_d8 = (ulonglong ******)puStack_b0;
    pppppuStack_d0 = pppppuStack_a8;
    FUN_140104711(&local_e0,plVar13);
    LOCK();
    *plVar13 = *plVar13 + -1;
    UNLOCK();
    if (*plVar13 == 0) {
      FUN_140022a5e(plVar13);
    }
  }
  else {
    *(undefined8 *)(lVar30 + 0x18) = 0;
    *(undefined8 *)(lVar30 + 0x20) = 0;
    local_b8 = (undefined8 *******)0x0;
    local_e0 = (ulonglong *******)&local_88;
    ppppppuStack_d8 = (ulonglong ******)puStack_b0;
    pppppuStack_d0 = pppppuStack_a8;
    FUN_140104711(&local_e0,lVar30);
    plVar16 = (longlong *)*plVar13;
    *plVar13 = lVar30;
    if (plVar16 != (longlong *)0x0) {
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e();
      }
    }
  }
  goto LAB_140246cd4;
}


