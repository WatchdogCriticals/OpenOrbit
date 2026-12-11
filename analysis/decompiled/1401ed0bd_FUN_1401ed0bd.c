// FUN_1401ed0bd @ 1401ed0bd size=2038

/* WARNING: Type propagation algorithm not settling */

longlong ****** FUN_1401ed0bd(longlong param_1,longlong ******param_2,longlong ******param_3)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  ulonglong *puVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong ****pppplVar7;
  longlong ***ppplVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  longlong *******ppppppplVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  longlong *****ppppplVar16;
  longlong *****ppppplVar17;
  ulonglong uVar18;
  longlong *****ppppplVar19;
  HANDLE pvVar20;
  longlong ******pppppplVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined **ppuVar24;
  uint uVar25;
  char cVar26;
  longlong lVar27;
  longlong lVar28;
  uint uVar29;
  int iVar30;
  bool bVar31;
  uint local_f4;
  longlong ******local_f0;
  longlong *******local_e8;
  longlong ******pppppplStack_e0;
  longlong ******local_d8;
  longlong ******pppppplStack_d0;
  longlong ******local_c8;
  char local_c0;
  longlong *****local_b8;
  uint local_b0;
  longlong *******local_a8;
  longlong ******pppppplStack_a0;
  longlong ******local_98;
  undefined8 uStack_90;
  longlong ******local_88;
  longlong *******local_78;
  longlong ******pppppplStack_70;
  longlong ******local_68;
  longlong ******pppppplStack_60;
  longlong ******local_58;
  char local_50;
  
  cVar26 = (char)param_3;
  if (param_1 == 0) {
    local_b0 = 0xffffffff;
    local_68 = (longlong ******)0x0;
    pppppplStack_60 = (longlong ******)0x0;
    local_78 = (longlong *******)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_58 = (longlong ******)0x0;
    lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar22 = (longlong *)(lVar6 + 0x108);
LAB_1401ed223:
    ppppplVar19 = param_2[0x10];
    ppppplVar17 = param_2[0x32];
    if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar19) == 0) {
      iVar14 = 1;
      iVar30 = 0;
      uVar29 = 0;
      do {
        uVar11 = local_b0;
        ppppplVar16 = local_b8;
        uVar25 = 6;
        if (uVar29 < 6) {
          uVar25 = uVar29;
        }
        uVar25 = uVar25 * uVar25;
        uVar18 = (longlong)ppppplVar17 - 1U & (ulonglong)ppppplVar19;
        ppppplVar17 = (longlong *****)param_2[0x33][uVar18 * 2];
        if (ppppplVar19 == ppppplVar17) {
          if ((longlong *****)(uVar18 + 1) < param_2[0x30]) {
            ppppplVar17 = (longlong *****)((longlong)ppppplVar19 + 1);
          }
          else {
            ppppplVar17 = (longlong *****)
                          ((-(longlong)param_2[0x31] & (ulonglong)ppppplVar19) +
                          (longlong)param_2[0x31]);
          }
          LOCK();
          bVar31 = ppppplVar19 == param_2[0x10];
          if (bVar31) {
            param_2[0x10] = ppppplVar17;
          }
          UNLOCK();
          uVar11 = uVar29;
          if (bVar31) {
            local_78 = (longlong *******)(param_2[0x33] + uVar18 * 2);
            pppppplStack_70 = (longlong ******)((longlong)ppppplVar19 + 1);
            local_78[1] = param_3;
            *local_78 = pppppplStack_70;
            FUN_140068b06(param_2 + 0x28);
            goto LAB_1401ed68f;
          }
          while (uVar11 != 0) {
            uVar25 = uVar25 - 1;
            uVar11 = uVar25;
          }
        }
        else if ((longlong)ppppplVar17 + (longlong)param_2[0x31] == (longlong)ppppplVar19 + 1U) {
          LOCK();
          UNLOCK();
          uVar10 = uVar29;
          if ((longlong *****)((longlong)*param_2 + (longlong)param_2[0x31]) == ppppplVar19)
          goto LAB_1401ed320;
          while (uVar10 != 0) {
            uVar25 = uVar25 - 1;
            uVar10 = uVar25;
          }
        }
        else if (uVar29 < 7) {
          if (uVar29 != 0) {
            iVar15 = iVar30;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppplVar19 = param_2[0x10];
        uVar29 = uVar29 + 1;
        ppppplVar17 = param_2[0x32];
        iVar30 = iVar30 + iVar14;
        iVar14 = iVar14 + 2;
        if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar19) != 0) break;
      } while( true );
    }
    local_f4 = 2;
    if (cVar26 == -1) goto LAB_1401ed694;
    local_f0 = param_3;
    goto LAB_1401ed534;
  }
  if (param_1 == 1) {
    ppppplVar19 = param_2[0x10];
    if (((ulonglong)ppppplVar19 & 1) == 0) {
      uVar29 = 0;
      ppppplVar16 = (longlong *****)0x0;
      ppppplVar17 = param_2[0x11];
      do {
        uVar25 = (uint)((ulonglong)ppppplVar19 >> 1) & 0x1f;
        if (uVar25 == 0x1f) {
          ppppplVar17 = ppppplVar16;
          if (uVar29 < 7) {
            if (uVar29 != 0) {
              iVar14 = uVar29 * uVar29;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_1401ed19c:
          uVar29 = uVar29 + 1;
        }
        else {
          if (uVar25 == 0x1e && ppppplVar16 == (longlong *****)0x0) {
            ppppplVar16 = (longlong *****)FUN_1403a95ea();
          }
          if (ppppplVar17 != (longlong *****)0x0) {
LAB_1401ed166:
            LOCK();
            bVar31 = ppppplVar19 == param_2[0x10];
            if (bVar31) {
              param_2[0x10] = (longlong *****)((longlong)ppppplVar19 + 2);
            }
            UNLOCK();
            if (!bVar31) {
              uVar25 = 6;
              if (uVar29 < 6) {
                uVar25 = uVar29;
              }
              ppppplVar17 = ppppplVar16;
              if (uVar29 != 0) {
                iVar14 = uVar25 * uVar25;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              goto LAB_1401ed19c;
            }
            if (uVar25 != 0x1e) goto LAB_1401ed625;
            if (ppppplVar16 != (longlong *****)0x0) {
              param_2[0x11] = ppppplVar16;
              LOCK();
              param_2[0x10] = (longlong *****)((longlong)param_2[0x10] + 2);
              UNLOCK();
              ppppplVar17[0x3e] = (longlong ****)ppppplVar16;
              uVar25 = 0x1e;
              goto LAB_1401ed759;
            }
            ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_1401ed8ac;
          }
          ppppplVar17 = (longlong *****)FUN_1403a95ea();
          LOCK();
          bVar31 = param_2[0x11] == (longlong *****)0x0;
          if (bVar31) {
            param_2[0x11] = ppppplVar17;
          }
          UNLOCK();
          if (bVar31) {
            param_2[1] = ppppplVar17;
            goto LAB_1401ed166;
          }
          if (ppppplVar16 != (longlong *****)0x0) {
            pvVar20 = GetProcessHeap();
            HeapFree(pvVar20,0,ppppplVar16);
          }
        }
        ppppplVar19 = param_2[0x10];
        ppppplVar16 = ppppplVar17;
        ppppplVar17 = param_2[0x11];
      } while (((ulonglong)ppppplVar19 & 1) == 0);
      uVar25 = 0;
      ppppplVar17 = (longlong *****)0x0;
LAB_1401ed625:
      if (ppppplVar16 != (longlong *****)0x0) {
        pvVar20 = GetProcessHeap();
        HeapFree(pvVar20,0,ppppplVar16);
      }
      if (ppppplVar17 != (longlong *****)0x0) {
LAB_1401ed759:
        *(longlong *******)((longlong)ppppplVar17 + (ulonglong)(uVar25 << 4)) = param_3;
        LOCK();
        puVar3 = (ulonglong *)((longlong)ppppplVar17 + (ulonglong)(uVar25 << 4) + 8);
        *puVar3 = *puVar3 | 1;
        UNLOCK();
        FUN_140068b06(param_2 + 0x20);
        return (longlong ******)0xff;
      }
    }
    if (cVar26 == -1) {
      return (longlong ******)0xff;
    }
    return param_3;
  }
  local_b0 = 0xffffffff;
  local_98 = (longlong ******)0x0;
  uStack_90 = 0;
  local_a8 = (longlong *******)0x0;
  pppppplStack_a0 = (longlong ******)0x0;
  local_88 = (longlong ******)0x0;
  FUN_140193de0(&local_78,param_2);
  pppppplVar21 = pppppplStack_70;
  cVar13 = (char)local_68;
  if ((int)local_78 == 1) {
    local_e8 = (longlong *******)pppppplStack_70;
    pppppplStack_e0 = (longlong ******)CONCAT71(pppppplStack_e0._1_7_,(char)local_68);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e8,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar18 = CONCAT71((int7)((ulonglong)&local_78 >> 8),(char)local_68);
  if (pppppplStack_70[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_70 + 7;
    lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar19 = pppppplStack_70[8];
    lVar27 = (longlong)pppppplStack_70[9] * 0x18;
    lVar28 = 0;
    do {
      pppplVar7 = *ppppplVar19;
      if (pppplVar7[5] != (longlong ***)(lVar6 + 0x118)) {
        LOCK();
        bVar31 = pppplVar7[3] == (longlong ***)0x0;
        if (bVar31) {
          pppplVar7[3] = (longlong ***)ppppplVar19[1];
        }
        UNLOCK();
        if (bVar31) {
          if (ppppplVar19[2] != (longlong ****)0x0) {
            pppplVar7[4] = (longlong ***)ppppplVar19[2];
          }
          ppplVar8 = pppplVar7[2];
          LOCK();
          ppplVar2 = ppplVar8 + 7;
          cVar4 = *(char *)ppplVar2;
          *(char *)ppplVar2 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(ppplVar8 + 7);
          }
          FUN_140382702(&local_78,pppppplVar1,lVar28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar1 = local_68;
          ppppppplVar12 = local_78;
          if (local_78 != (longlong *******)0x0) {
            local_88 = local_68;
            FUN_1400246e3(pppppplVar21,uVar18 & 0xffffffff);
            if (pppppplVar1 == (longlong ******)0x0) {
              if (cVar26 != -1) {
                ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1401ed8ac:
                FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
            }
            else {
              *pppppplVar1 = (longlong *****)param_3;
              *(undefined1 *)(pppppplVar1 + 1) = 1;
            }
            LOCK();
            *ppppppplVar12 = (longlong ******)((longlong)*ppppppplVar12 + -1);
            UNLOCK();
            if (*ppppppplVar12 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar12);
            }
LAB_1401ed68f:
            local_f4 = 2;
            goto LAB_1401ed694;
          }
          break;
        }
      }
      ppppplVar19 = ppppplVar19 + 3;
      lVar28 = lVar28 + 1;
      lVar27 = lVar27 + -0x18;
    } while (lVar27 != 0);
  }
  if (*(char *)(pppppplVar21 + 0xd) != '\0') {
    local_f0 = param_3;
    FUN_1400246e3(pppppplVar21,uVar18 & 0xffffffff);
LAB_1401ed534:
    local_f4 = 1;
    goto LAB_1401ed694;
  }
  local_e8 = (longlong *******)&local_a8;
  pppppplStack_e0 = &local_b8;
  local_c8 = pppppplVar21;
  local_c0 = cVar13;
  lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar22 = (longlong *)(lVar6 + 0x108);
  local_d8 = param_2;
  pppppplStack_d0 = param_3;
  if ((*(char *)(lVar6 + 0x110) == '\x01') ||
     (plVar22 = (longlong *)FUN_140489617(plVar22), plVar22 != (longlong *)0x0)) {
    lVar6 = *plVar22;
    *plVar22 = 0;
    if (lVar6 == 0) {
      plVar23 = (longlong *)FUN_14047eea0();
      local_c0 = '\x02';
      local_78 = local_e8;
      pppppplStack_70 = pppppplStack_e0;
      local_68 = local_d8;
      pppppplStack_60 = pppppplStack_d0;
      local_58 = local_c8;
      local_50 = cVar13;
      FUN_1401ed8b3(&local_f4,&local_78,plVar23);
LAB_1401ed5f1:
      LOCK();
      *plVar23 = *plVar23 + -1;
      UNLOCK();
      if (*plVar23 == 0) {
        FUN_140022a5e(plVar23);
      }
    }
    else {
      *(undefined8 *)(lVar6 + 0x18) = 0;
      *(undefined8 *)(lVar6 + 0x20) = 0;
      local_c0 = '\x02';
      local_78 = local_e8;
      pppppplStack_70 = pppppplStack_e0;
      local_68 = local_d8;
      pppppplStack_60 = pppppplStack_d0;
      local_58 = local_c8;
      local_50 = cVar13;
      FUN_1401ed8b3(&local_f4,&local_78,lVar6);
      plVar23 = (longlong *)*plVar22;
      *plVar22 = lVar6;
      if (plVar23 != (longlong *)0x0) goto LAB_1401ed5f1;
    }
    if (local_f4 != 0xffffffff) goto LAB_1401ed694;
  }
  FUN_140477765(&local_f4,&local_e8);
  if (local_c0 != '\x02') {
    FUN_1400246e3(local_c8);
  }
LAB_1401ed694:
  pppppplVar21 = (longlong ******)0xff;
  if (local_f4 != 2) {
    if ((local_f4 & 1) == 0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    pppppplVar21 = local_f0;
  }
  return pppppplVar21;
LAB_1401ed320:
  if (local_b0 != 0xffffffff) {
    ppppplVar19 = (longlong *****)FUN_1403646e0();
    bVar31 = ppppplVar19 < ppppplVar16;
    if (ppppplVar19 == ppppplVar16) {
      bVar31 = uVar25 < uVar11;
    }
    if (!bVar31) {
      local_f4 = 0;
      local_f0 = param_3;
      goto LAB_1401ed694;
    }
  }
  local_98 = &local_b8;
  plVar23 = plVar22;
  local_a8 = (longlong *******)&local_78;
  pppppplStack_a0 = param_2;
  if ((*(char *)(lVar6 + 0x110) == '\x01') ||
     (plVar23 = (longlong *)FUN_140489617(plVar22), plVar23 != (longlong *)0x0)) {
    lVar27 = *plVar23;
    *plVar23 = 0;
    if (lVar27 == 0) {
      plVar23 = (longlong *)FUN_14047eea0();
      local_a8 = (longlong *******)0x0;
      pppppplStack_e0 = pppppplStack_a0;
      local_d8 = local_98;
      local_e8 = (longlong *******)&local_78;
      FUN_140248efd(&local_e8,plVar23);
      LOCK();
      *plVar23 = *plVar23 + -1;
      UNLOCK();
      if (*plVar23 == 0) {
        FUN_140022a5e(plVar23);
      }
    }
    else {
      *(undefined8 *)(lVar27 + 0x18) = 0;
      *(undefined8 *)(lVar27 + 0x20) = 0;
      local_a8 = (longlong *******)0x0;
      pppppplStack_e0 = pppppplStack_a0;
      local_d8 = local_98;
      local_e8 = (longlong *******)&local_78;
      FUN_140248efd(&local_e8,lVar27);
      plVar5 = (longlong *)*plVar23;
      *plVar23 = lVar27;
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
    FUN_14047895d(&local_a8);
  }
  goto LAB_1401ed223;
}


