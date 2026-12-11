// FUN_1400899c9 @ 1400899c9 size=1623

ulonglong FUN_1400899c9(longlong param_1,longlong ******param_2)

{
  longlong ***ppplVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  longlong ****pppplVar5;
  longlong ***ppplVar6;
  code *pcVar7;
  uint uVar8;
  longlong ******pppppplVar9;
  longlong ******pppppplVar10;
  char cVar11;
  byte bVar12;
  longlong *****ppppplVar13;
  longlong *plVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  longlong *******ppppppplVar17;
  longlong *****ppppplVar18;
  uint uVar19;
  longlong ******pppppplVar20;
  longlong ******pppppplVar21;
  longlong *******ppppppplVar22;
  undefined8 unaff_RBX;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  bool bVar26;
  byte bVar27;
  longlong *******local_c8;
  longlong ******pppppplStack_c0;
  longlong ******pppppplStack_b8;
  undefined8 uStack_b0;
  longlong ******local_a8;
  longlong *****local_a0;
  uint local_98;
  longlong *******local_90;
  longlong ******pppppplStack_88;
  longlong ******pppppplStack_80;
  longlong ******pppppplStack_78;
  char local_70;
  longlong *******local_68;
  longlong ******pppppplStack_60;
  longlong ******local_58;
  longlong ******pppppplStack_50;
  undefined8 local_48;
  
  if (param_1 == 0) {
    local_98 = 0xffffffff;
    local_58 = (longlong ******)0x0;
    pppppplStack_50 = (longlong ******)0x0;
    local_68 = (longlong *******)0x0;
    pppppplStack_60 = (longlong ******)0x0;
    local_48 = 0;
    lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar2 = (longlong *)(lVar24 + 0x108);
LAB_140089ba3:
    ppppppplVar17 = (longlong *******)&local_68;
    cVar11 = FUN_14007e046(param_2);
    uVar8 = local_98;
    ppppplVar18 = local_a0;
    uVar19 = (uint)ppppppplVar17;
    if (cVar11 == '\0') {
      if (local_98 != 0xffffffff) {
        ppppplVar13 = (longlong *****)FUN_1403646e0();
        bVar26 = ppppplVar13 < ppppplVar18;
        if (ppppplVar13 == ppppplVar18) {
          bVar26 = uVar19 < uVar8;
        }
        if (!bVar26) goto LAB_140089d81;
      }
      plVar14 = plVar2;
      local_c8 = (longlong *******)&local_68;
      pppppplStack_c0 = param_2;
      pppppplStack_b8 = &local_a0;
      if (*(char *)(lVar24 + 0x110) != '\x01') {
        plVar14 = (longlong *)FUN_140489617(plVar2);
        if (plVar14 == (longlong *)0x0) {
          FUN_14047517f(&local_c8);
          goto LAB_140089ba3;
        }
      }
      lVar25 = *plVar14;
      *plVar14 = 0;
      if (lVar25 == 0) {
        plVar14 = (longlong *)FUN_14047eea0();
        local_c8 = (longlong *******)0x0;
        pppppplStack_88 = pppppplStack_c0;
        pppppplStack_80 = pppppplStack_b8;
        local_90 = (longlong *******)&local_68;
        FUN_1401049df(&local_90,plVar14);
        LOCK();
        *plVar14 = *plVar14 + -1;
        UNLOCK();
        if (*plVar14 == 0) {
          FUN_140022a5e(plVar14);
        }
      }
      else {
        *(undefined8 *)(lVar25 + 0x18) = 0;
        *(undefined8 *)(lVar25 + 0x20) = 0;
        local_c8 = (longlong *******)0x0;
        pppppplStack_88 = pppppplStack_c0;
        pppppplStack_80 = pppppplStack_b8;
        local_90 = (longlong *******)&local_68;
        FUN_1401049df(&local_90,lVar25);
        plVar4 = (longlong *)*plVar14;
        *plVar14 = lVar25;
        if (plVar4 != (longlong *)0x0) {
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_140022a5e();
          }
        }
      }
      goto LAB_140089ba3;
    }
    if (local_68 == (longlong *******)0x0) {
      bVar12 = 2;
    }
    else {
      bVar12 = *(byte *)(local_68 + 1);
      *local_68 = pppppplStack_60;
      FUN_140068b06(param_2 + 0x20);
    }
  }
  else {
    if (param_1 != 1) {
      local_98 = 0xffffffff;
      pppppplStack_b8 = (longlong ******)0x0;
      uStack_b0 = 0;
      local_c8 = (longlong *******)0x0;
      pppppplStack_c0 = (longlong ******)0x0;
      local_a8 = (longlong ******)0x0;
      pppppplVar20 = param_2;
      FUN_140193de0(&local_68,param_2);
      pppppplVar9 = pppppplStack_60;
      cVar11 = (char)local_58;
      if ((int)local_68 == 1) {
        local_90 = (longlong *******)pppppplStack_60;
        pppppplStack_88 = (longlong ******)CONCAT71(pppppplStack_88._1_7_,(char)local_58);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_90,
                      &PTR_LAB_14053eb68,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      uVar23 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)local_58);
      if (pppppplStack_60[3] != (longlong *****)0x0) {
        pppppplVar21 = pppppplStack_60 + 1;
        pppppplVar20 = (longlong ******)
                       (*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x118);
        ppppplVar18 = pppppplStack_60[2];
        lVar24 = (longlong)pppppplStack_60[3] * 0x18;
        lVar25 = 0;
        do {
          pppplVar5 = *ppppplVar18;
          if ((longlong ******)pppplVar5[5] != pppppplVar20) {
            LOCK();
            bVar26 = pppplVar5[3] == (longlong ***)0x0;
            if (bVar26) {
              pppplVar5[3] = (longlong ***)ppppplVar18[1];
            }
            UNLOCK();
            if (bVar26) {
              if (ppppplVar18[2] != (longlong ****)0x0) {
                pppplVar5[4] = (longlong ***)ppppplVar18[2];
              }
              ppplVar6 = pppplVar5[2];
              LOCK();
              ppplVar1 = ppplVar6 + 7;
              cVar3 = *(char *)ppplVar1;
              *(char *)ppplVar1 = '\x01';
              UNLOCK();
              if (cVar3 == -1) {
                WakeByAddressSingle(ppplVar6 + 7);
              }
              FUN_140382702(&local_68,pppppplVar21,lVar25,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
              pppppplVar10 = local_58;
              ppppppplVar17 = local_68;
              pppppplVar20 = pppppplVar21;
              if (local_68 != (longlong *******)0x0) {
                local_a8 = local_58;
                FUN_1400246e3(pppppplVar9,uVar23 & 0xffffffff);
                bVar12 = FUN_14007dde2(pppppplVar10);
                bVar27 = bVar12 == 2;
                uVar23 = 1;
                if (!(bool)bVar27) {
                  uVar23 = (ulonglong)bVar12;
                }
                LOCK();
                *ppppppplVar17 = (longlong ******)((longlong)*ppppppplVar17 + -1);
                UNLOCK();
                if (*ppppppplVar17 == (longlong ******)0x0) goto LAB_140089f50;
                goto LAB_140089ea3;
              }
              break;
            }
          }
          ppppplVar18 = ppppplVar18 + 3;
          lVar25 = lVar25 + 1;
          lVar24 = lVar24 + -0x18;
        } while (lVar24 != 0);
      }
      if (*(char *)(pppppplVar9 + 0xd) == '\0') {
        local_90 = (longlong *******)&local_c8;
        pppppplStack_88 = &local_a0;
        pppppplStack_78 = pppppplVar9;
        local_70 = cVar11;
        lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        puVar16 = (ulonglong *)(lVar24 + 0x108);
        pppppplStack_80 = param_2;
        if ((*(char *)(lVar24 + 0x110) == '\x01') ||
           (puVar16 = (ulonglong *)FUN_140489617(puVar16), puVar16 != (ulonglong *)0x0)) {
          uVar15 = *puVar16;
          *puVar16 = 0;
          if (uVar15 == 0) {
            ppppppplVar17 = (longlong *******)FUN_14047eea0();
            local_58 = pppppplStack_80;
            pppppplStack_50 = pppppplStack_78;
            local_68 = local_90;
            pppppplStack_60 = pppppplStack_88;
            local_48 = CONCAT71(local_48._1_7_,cVar11);
            ppppppplVar22 = ppppppplVar17;
            bVar27 = FUN_14008a020(&local_68,ppppppplVar17);
            uVar23 = (ulonglong)ppppppplVar22 & 0xffffffff;
            LOCK();
            *ppppppplVar17 = (longlong ******)((longlong)*ppppppplVar17 + -1);
            UNLOCK();
            if (*ppppppplVar17 != (longlong ******)0x0) goto LAB_140089ea3;
          }
          else {
            *(undefined8 *)(uVar15 + 0x18) = 0;
            *(undefined8 *)(uVar15 + 0x20) = 0;
            local_58 = pppppplStack_80;
            pppppplStack_50 = pppppplStack_78;
            local_68 = local_90;
            pppppplStack_60 = pppppplStack_88;
            local_48 = CONCAT71(local_48._1_7_,cVar11);
            uVar23 = uVar15;
            bVar27 = FUN_14008a020(&local_68,uVar15);
            uVar23 = uVar23 & 0xffffffff;
            ppppppplVar17 = (longlong *******)*puVar16;
            *puVar16 = uVar15;
            if (ppppppplVar17 == (longlong *******)0x0) goto LAB_140089ea3;
            LOCK();
            *ppppppplVar17 = (longlong ******)((longlong)*ppppppplVar17 + -1);
            UNLOCK();
            if (*ppppppplVar17 != (longlong ******)0x0) goto LAB_140089ea3;
          }
LAB_140089f50:
          FUN_140022a5e(ppppppplVar17);
        }
        else {
          bVar27 = FUN_140470c32(&local_90);
          uVar23 = (ulonglong)pppppplVar20 & 0xffffffff;
          if (local_70 != '\x02') {
            FUN_1400246e3(pppppplStack_78);
          }
        }
      }
      else {
        FUN_1400246e3(pppppplVar9,uVar23 & 0xffffffff);
        uVar23 = 1;
        bVar27 = 1;
      }
      goto LAB_140089ea3;
    }
    local_98 = 0xffffffff;
    local_58 = (longlong ******)0x0;
    pppppplStack_50 = (longlong ******)0x0;
    local_68 = (longlong *******)0x0;
    pppppplStack_60 = (longlong ******)0x0;
    local_48 = 0;
    lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar2 = (longlong *)(lVar24 + 0x108);
LAB_140089a3c:
    ppppppplVar17 = (longlong *******)&local_68;
    cVar11 = FUN_14007de53(param_2);
    uVar8 = local_98;
    ppppplVar18 = local_a0;
    uVar19 = (uint)ppppppplVar17;
    if (cVar11 == '\0') {
      if (local_98 != 0xffffffff) {
        ppppplVar13 = (longlong *****)FUN_1403646e0();
        bVar26 = ppppplVar13 < ppppplVar18;
        if (ppppplVar13 == ppppplVar18) {
          bVar26 = uVar19 < uVar8;
        }
        if (!bVar26) goto LAB_140089d81;
      }
      plVar14 = plVar2;
      local_c8 = (longlong *******)&local_68;
      pppppplStack_c0 = param_2;
      pppppplStack_b8 = &local_a0;
      if (*(char *)(lVar24 + 0x110) != '\x01') {
        plVar14 = (longlong *)FUN_140489617(plVar2);
        if (plVar14 == (longlong *)0x0) {
          FUN_14047511e(&local_c8);
          goto LAB_140089a3c;
        }
      }
      lVar25 = *plVar14;
      *plVar14 = 0;
      if (lVar25 == 0) {
        plVar14 = (longlong *)FUN_14047eea0();
        local_c8 = (longlong *******)0x0;
        pppppplStack_88 = pppppplStack_c0;
        pppppplStack_80 = pppppplStack_b8;
        local_90 = (longlong *******)&local_68;
        FUN_140104711(&local_90,plVar14);
        LOCK();
        *plVar14 = *plVar14 + -1;
        UNLOCK();
        if (*plVar14 == 0) {
          FUN_140022a5e(plVar14);
        }
      }
      else {
        *(undefined8 *)(lVar25 + 0x18) = 0;
        *(undefined8 *)(lVar25 + 0x20) = 0;
        local_c8 = (longlong *******)0x0;
        pppppplStack_88 = pppppplStack_c0;
        pppppplStack_80 = pppppplStack_b8;
        local_90 = (longlong *******)&local_68;
        FUN_140104711(&local_90,lVar25);
        plVar4 = (longlong *)*plVar14;
        *plVar14 = lVar25;
        if (plVar4 != (longlong *)0x0) {
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_140022a5e();
          }
        }
      }
      goto LAB_140089a3c;
    }
    bVar12 = FUN_14007df9f(local_58,pppppplStack_50);
  }
  bVar27 = bVar12 == 2;
  uVar23 = 1;
  if (!(bool)bVar27) {
    uVar23 = (ulonglong)bVar12;
  }
LAB_140089ea3:
  uVar15 = 2;
  if ((bVar27 & 1) == 0) {
    uVar15 = uVar23 & 0xff;
  }
  return uVar15;
LAB_140089d81:
  bVar27 = 1;
  uVar23 = 0;
  goto LAB_140089ea3;
}


