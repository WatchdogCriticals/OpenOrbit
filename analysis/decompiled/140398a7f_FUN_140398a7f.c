// FUN_140398a7f @ 140398a7f size=1906

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_140398a7f(longlong param_1,longlong ******param_2,ulonglong param_3)

{
  longlong ***ppplVar1;
  char cVar2;
  longlong *plVar3;
  longlong ****pppplVar4;
  longlong ***ppplVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  longlong *******ppppppplVar9;
  longlong ******pppppplVar10;
  undefined1 uVar11;
  longlong ******pppppplVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  longlong *****ppppplVar16;
  longlong *****ppppplVar17;
  ulonglong uVar18;
  longlong *****ppppplVar19;
  longlong *plVar20;
  HANDLE pvVar21;
  ulonglong *puVar22;
  longlong *plVar23;
  undefined **ppuVar24;
  longlong ******pppppplVar25;
  longlong ******pppppplVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  longlong *******local_e8;
  longlong ******pppppplStack_e0;
  longlong ******local_d8;
  longlong ******pppppplStack_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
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
  undefined8 local_58;
  char local_50;
  
  param_3 = param_3 & 0xffffffff;
  cVar13 = (char)param_3;
  if (param_1 == 0) {
    local_b0 = 0xffffffff;
    local_68 = (longlong ******)0x0;
    pppppplStack_60 = (longlong ******)0x0;
    local_78 = (longlong *******)0x0;
    pppppplStack_70 = (longlong ******)0x0;
    local_58 = 0;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar23 = (longlong *)(lVar28 + 0x108);
LAB_140398be5:
    ppppplVar19 = param_2[0x10];
    ppppplVar17 = param_2[0x32];
    if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar19) == 0) {
      iVar14 = 1;
      iVar31 = 0;
      uVar30 = 0;
      do {
        uVar8 = local_b0;
        ppppplVar16 = local_b8;
        uVar27 = 6;
        if (uVar30 < 6) {
          uVar27 = uVar30;
        }
        uVar27 = uVar27 * uVar27;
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
          bVar32 = ppppplVar19 == param_2[0x10];
          if (bVar32) {
            param_2[0x10] = ppppplVar17;
          }
          UNLOCK();
          uVar8 = uVar30;
          if (bVar32) {
            local_78 = (longlong *******)(param_2[0x33] + uVar18 * 2);
            pppppplStack_70 = (longlong ******)((longlong)ppppplVar19 + 1);
            *(char *)(local_78 + 1) = cVar13;
            *local_78 = pppppplStack_70;
            FUN_1403a20d8(param_2 + 0x28);
            cVar13 = '\x02';
            param_3 = 2;
            goto LAB_140399079;
          }
          while (uVar8 != 0) {
            uVar27 = uVar27 - 1;
            uVar8 = uVar27;
          }
        }
        else if ((longlong)ppppplVar17 + (longlong)param_2[0x31] == (longlong)ppppplVar19 + 1U) {
          LOCK();
          UNLOCK();
          uVar7 = uVar30;
          if ((longlong *****)((longlong)*param_2 + (longlong)param_2[0x31]) == ppppplVar19)
          goto LAB_140398ce2;
          while (uVar7 != 0) {
            uVar27 = uVar27 - 1;
            uVar7 = uVar27;
          }
        }
        else if (uVar30 < 7) {
          if (uVar30 != 0) {
            iVar15 = iVar31;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppplVar19 = param_2[0x10];
        uVar30 = uVar30 + 1;
        ppppplVar17 = param_2[0x32];
        iVar31 = iVar31 + iVar14;
        iVar14 = iVar14 + 2;
        if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar19) != 0) break;
      } while( true );
    }
    goto LAB_140398ec4;
  }
  if (param_1 == 1) {
    ppppplVar19 = param_2[0x10];
    if (((ulonglong)ppppplVar19 & 1) != 0) {
      return param_3;
    }
    uVar30 = 0;
    ppppplVar16 = (longlong *****)0x0;
    ppppplVar17 = param_2[0x11];
    do {
      uVar27 = (uint)((ulonglong)ppppplVar19 >> 1) & 0x1f;
      if (uVar27 == 0x1f) {
        ppppplVar17 = ppppplVar16;
        if (uVar30 < 7) {
          if (uVar30 != 0) {
            iVar14 = uVar30 * uVar30;
            do {
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        else {
          SwitchToThread();
        }
LAB_140398b5e:
        uVar30 = uVar30 + 1;
      }
      else {
        if (uVar27 == 0x1e && ppppplVar16 == (longlong *****)0x0) {
          ppppplVar16 = (longlong *****)FUN_1403a95ea();
        }
        if (ppppplVar17 != (longlong *****)0x0) {
LAB_140398b28:
          LOCK();
          bVar32 = ppppplVar19 == param_2[0x10];
          if (bVar32) {
            param_2[0x10] = (longlong *****)((longlong)ppppplVar19 + 2);
          }
          UNLOCK();
          if (!bVar32) {
            uVar27 = 6;
            if (uVar30 < 6) {
              uVar27 = uVar30;
            }
            ppppplVar17 = ppppplVar16;
            if (uVar30 != 0) {
              iVar14 = uVar27 * uVar27;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
            goto LAB_140398b5e;
          }
          if (uVar27 != 0x1e) goto LAB_140398f93;
          if (ppppplVar16 == (longlong *****)0x0) {
            ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_1403991e1;
          }
          param_2[0x11] = ppppplVar16;
          LOCK();
          param_2[0x10] = (longlong *****)((longlong)param_2[0x10] + 2);
          UNLOCK();
          ppppplVar17[0x3e] = (longlong ****)ppppplVar16;
          uVar27 = 0x1e;
          goto LAB_1403990cd;
        }
        ppppplVar17 = (longlong *****)FUN_1403a95ea();
        LOCK();
        bVar32 = param_2[0x11] == (longlong *****)0x0;
        if (bVar32) {
          param_2[0x11] = ppppplVar17;
        }
        UNLOCK();
        if (bVar32) {
          param_2[1] = ppppplVar17;
          goto LAB_140398b28;
        }
        if (ppppplVar16 != (longlong *****)0x0) {
          pvVar21 = GetProcessHeap();
          HeapFree(pvVar21,0,ppppplVar16);
        }
      }
      ppppplVar19 = param_2[0x10];
      ppppplVar16 = ppppplVar17;
      ppppplVar17 = param_2[0x11];
      if (((ulonglong)ppppplVar19 & 1) != 0) {
        uVar27 = 0;
        ppppplVar17 = (longlong *****)0x0;
LAB_140398f93:
        if (ppppplVar16 != (longlong *****)0x0) {
          pvVar21 = GetProcessHeap();
          HeapFree(pvVar21,0,ppppplVar16);
        }
        if (ppppplVar17 == (longlong *****)0x0) {
          return param_3;
        }
LAB_1403990cd:
        *(char *)((longlong)ppppplVar17 + (ulonglong)(uVar27 << 4) + 8) = cVar13;
        LOCK();
        puVar22 = (ulonglong *)((longlong)ppppplVar17 + (ulonglong)(uVar27 << 4));
        *puVar22 = *puVar22 | 1;
        UNLOCK();
        FUN_1403a20d8(param_2 + 0x20);
        return 2;
      }
    } while( true );
  }
  local_b0 = 0xffffffff;
  local_98 = (longlong ******)0x0;
  uStack_90 = 0;
  local_a8 = (longlong *******)0x0;
  pppppplStack_a0 = (longlong ******)0x0;
  local_88 = (longlong ******)0x0;
  pppppplVar25 = param_2;
  FUN_140193de0(&local_78,param_2);
  pppppplVar10 = pppppplStack_70;
  uVar11 = local_68._0_1_;
  if ((int)local_78 == 1) {
    local_e8 = (longlong *******)pppppplStack_70;
    pppppplStack_e0 = (longlong ******)CONCAT71(pppppplStack_e0._1_7_,local_68._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e8,&PTR_LAB_1405602a0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar18 = CONCAT71((int7)((ulonglong)&local_78 >> 8),local_68._0_1_);
  if (pppppplStack_70[9] != (longlong *****)0x0) {
    pppppplVar26 = pppppplStack_70 + 7;
    pppppplVar25 = (longlong ******)
                   (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x118);
    ppppplVar19 = pppppplStack_70[8];
    lVar28 = (longlong)pppppplStack_70[9] * 0x18;
    lVar29 = 0;
    do {
      pppplVar4 = *ppppplVar19;
      if ((longlong ******)pppplVar4[5] != pppppplVar25) {
        LOCK();
        bVar32 = pppplVar4[3] == (longlong ***)0x0;
        if (bVar32) {
          pppplVar4[3] = (longlong ***)ppppplVar19[1];
        }
        UNLOCK();
        if (bVar32) {
          if (ppppplVar19[2] != (longlong ****)0x0) {
            pppplVar4[4] = (longlong ***)ppppplVar19[2];
          }
          ppplVar5 = pppplVar4[2];
          LOCK();
          ppplVar1 = ppplVar5 + 7;
          cVar2 = *(char *)ppplVar1;
          *(char *)ppplVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(ppplVar5 + 7);
          }
          FUN_140382702(&local_78,pppppplVar26,lVar29,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar12 = local_68;
          ppppppplVar9 = local_78;
          pppppplVar25 = pppppplVar26;
          if (local_78 != (longlong *******)0x0) {
            local_88 = local_68;
            FUN_1400246e3(pppppplVar10,uVar18 & 0xffffffff);
            if (pppppplVar12 == (longlong ******)0x0) {
              ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1403991e1:
              FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            *(char *)((longlong)pppppplVar12 + 2) = cVar13;
            *(undefined1 *)((longlong)pppppplVar12 + 1) = 1;
            LOCK();
            *ppppppplVar9 = (longlong ******)((longlong)*ppppppplVar9 + -1);
            UNLOCK();
            if (*ppppppplVar9 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar9);
            }
            cVar13 = '\x02';
            goto LAB_140399079;
          }
          break;
        }
      }
      ppppplVar19 = ppppplVar19 + 3;
      lVar29 = lVar29 + 1;
      lVar28 = lVar28 + -0x18;
    } while (lVar28 != 0);
  }
  if (*(char *)(pppppplVar10 + 0xd) == '\0') {
    local_e8 = (longlong *******)&local_a8;
    pppppplStack_e0 = &local_b8;
    pppppplStack_d0 = pppppplVar10;
    local_c8 = uVar11;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    puVar22 = (ulonglong *)(lVar28 + 0x108);
    local_d8 = param_2;
    local_c0 = cVar13;
    if ((*(char *)(lVar28 + 0x110) == '\x01') ||
       (puVar22 = (ulonglong *)FUN_140489617(puVar22), puVar22 != (ulonglong *)0x0)) {
      uVar18 = *puVar22;
      *puVar22 = 0;
      local_50 = cVar13;
      if (uVar18 == 0) {
        plVar23 = (longlong *)FUN_14047eea0();
        local_58 = CONCAT71(uStack_c7,local_c8);
        local_68 = local_d8;
        pppppplStack_60 = pppppplStack_d0;
        local_78 = local_e8;
        pppppplStack_70 = pppppplStack_e0;
        plVar20 = plVar23;
        cVar13 = FUN_1403a779b(&local_78,plVar23);
        param_3 = (ulonglong)plVar20 & 0xffffffff;
        LOCK();
        *plVar23 = *plVar23 + -1;
        UNLOCK();
        if (*plVar23 != 0) goto LAB_140399079;
      }
      else {
        *(undefined8 *)(uVar18 + 0x18) = 0;
        *(undefined8 *)(uVar18 + 0x20) = 0;
        local_58 = CONCAT71(uStack_c7,local_c8);
        local_68 = local_d8;
        pppppplStack_60 = pppppplStack_d0;
        local_78 = local_e8;
        pppppplStack_70 = pppppplStack_e0;
        param_3 = uVar18;
        cVar13 = FUN_1403a779b(&local_78,uVar18);
        param_3 = param_3 & 0xffffffff;
        plVar23 = (longlong *)*puVar22;
        *puVar22 = uVar18;
        if (plVar23 == (longlong *)0x0) goto LAB_140399079;
        LOCK();
        *plVar23 = *plVar23 + -1;
        UNLOCK();
        if (*plVar23 != 0) goto LAB_140399079;
      }
      FUN_140022a5e(plVar23);
    }
    else {
      cVar13 = FUN_1404843e5(&local_e8);
      param_3 = (ulonglong)pppppplVar25 & 0xffffffff;
      if (local_c0 != '\x02') {
        FUN_1400246e3(pppppplStack_d0,local_c8);
      }
    }
  }
  else {
    FUN_1400246e3(pppppplVar10,uVar18 & 0xffffffff);
LAB_140398ec4:
    cVar13 = '\x01';
  }
LAB_140399079:
  if (cVar13 == '\x02') {
    return 2;
  }
  if (cVar13 == '\0') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  return param_3;
LAB_140398ce2:
  if (local_b0 != 0xffffffff) {
    ppppplVar19 = (longlong *****)FUN_1403646e0();
    bVar32 = ppppplVar19 < ppppplVar16;
    if (ppppplVar19 == ppppplVar16) {
      bVar32 = uVar27 < uVar8;
    }
    if (!bVar32) {
      cVar13 = '\0';
      goto LAB_140399079;
    }
  }
  local_98 = &local_b8;
  plVar20 = plVar23;
  local_a8 = (longlong *******)&local_78;
  pppppplStack_a0 = param_2;
  if ((*(char *)(lVar28 + 0x110) == '\x01') ||
     (plVar20 = (longlong *)FUN_140489617(plVar23), plVar20 != (longlong *)0x0)) {
    lVar29 = *plVar20;
    *plVar20 = 0;
    if (lVar29 == 0) {
      plVar20 = (longlong *)FUN_14047eea0();
      local_a8 = (longlong *******)0x0;
      pppppplStack_e0 = pppppplStack_a0;
      local_d8 = local_98;
      local_e8 = (longlong *******)&local_78;
      FUN_1403a9618(&local_e8,plVar20);
      LOCK();
      *plVar20 = *plVar20 + -1;
      UNLOCK();
      if (*plVar20 == 0) {
        FUN_140022a5e(plVar20);
      }
    }
    else {
      *(undefined8 *)(lVar29 + 0x18) = 0;
      *(undefined8 *)(lVar29 + 0x20) = 0;
      local_a8 = (longlong *******)0x0;
      pppppplStack_e0 = pppppplStack_a0;
      local_d8 = local_98;
      local_e8 = (longlong *******)&local_78;
      FUN_1403a9618(&local_e8,lVar29);
      plVar3 = (longlong *)*plVar20;
      *plVar20 = lVar29;
      if (plVar3 != (longlong *)0x0) {
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_1404846e9(&local_a8);
  }
  goto LAB_140398be5;
}


