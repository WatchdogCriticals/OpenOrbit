// FUN_1400535f6 @ 1400535f6 size=1508

ulonglong FUN_1400535f6(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *unaff_RBX;
  undefined7 uVar16;
  ulonglong unaff_RBP;
  longlong *plVar17;
  undefined4 uVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined **ppuVar22;
  longlong *plVar23;
  ulonglong uVar24;
  bool bVar25;
  int local_88 [2];
  longlong local_80;
  undefined1 local_78;
  longlong local_70;
  ulonglong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined1 local_48;
  
  FUN_140193de0(local_88,param_1 + 0x30);
  uVar5 = local_78;
  lVar4 = local_80;
  if (local_88[0] != 1) {
    uVar15 = *(ulonglong *)(local_80 + 0x20);
    if (uVar15 == 0) {
      lVar8 = 0;
      uVar13 = 0;
      lVar19 = 0;
    }
    else {
      uVar13 = *(ulonglong *)(local_80 + 8);
      uVar24 = 0;
      if (uVar13 <= *(ulonglong *)(local_80 + 0x18)) {
        uVar24 = uVar13;
      }
      lVar8 = *(ulonglong *)(local_80 + 0x18) - uVar24;
      lVar19 = uVar15 - (uVar13 - lVar8);
      if (uVar15 < uVar13 - lVar8 || lVar19 == 0) {
        uVar13 = uVar15 + lVar8;
        lVar19 = 0;
      }
    }
    plVar23 = *(longlong **)(local_80 + 0x10);
    plVar9 = plVar23 + lVar8;
    plVar10 = plVar23 + uVar13;
    plVar14 = plVar23 + lVar19;
    local_60 = param_1;
    do {
      if (plVar9 == plVar10) {
        bVar25 = plVar23 == plVar14;
        plVar10 = plVar14;
        plVar17 = plVar23;
        plVar23 = plVar9;
        plVar14 = plVar9;
        if (bVar25) {
          uVar15 = *(ulonglong *)(lVar4 + 0x20);
          if (uVar15 == 0) {
            uVar24 = 0;
            uVar13 = 0;
            goto LAB_1400538ca;
          }
          uVar13 = *(ulonglong *)(lVar4 + 8);
          lVar8 = *(longlong *)(lVar4 + 0x18);
          lVar19 = *(longlong *)(lVar4 + 0x10);
          uVar24 = 0;
          unaff_RBX = (longlong *)local_88;
          goto LAB_140053868;
        }
      }
      else {
        plVar17 = plVar9;
      }
      FUN_140193de0(local_88,*plVar17 + 0x10);
      lVar8 = local_80;
      if (local_88[0] == 1) {
        local_50 = local_80;
        local_48 = local_78;
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e0ef0;
        goto LAB_140053b3c;
      }
      unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),local_78);
      if (*(char *)(local_80 + 0x60) == '\0') {
        iVar6 = (int)local_80 + 8;
        *(undefined4 *)(local_80 + 8) = 0;
        if (*(char *)(local_80 + 0x61) == '\x01') {
          if (((~*(uint *)(local_80 + 0x5c) & *(uint *)(local_80 + 0x58) & 0x1bf) != 0) &&
             (uVar15 = FUN_140053ccc(), uVar15 != 0)) goto LAB_140053a45;
        }
        else if (*(char *)(local_80 + 0x61) != '\x02') {
          *(undefined8 *)(local_80 + 0x30) = 1;
          *(undefined8 *)(local_80 + 0x28) = 0x7fffffffffffffff;
          *(undefined8 *)(local_80 + 0x38) = *(undefined8 *)(local_80 + 0x48);
          *(undefined4 *)(local_80 + 0x44) = 0;
          *(uint *)(local_80 + 0x40) = *(uint *)(local_80 + 0x58) | 0x20;
          unaff_RBX = (longlong *)*plVar17;
          LOCK();
          lVar19 = *unaff_RBX;
          *unaff_RBX = *unaff_RBX + 1;
          UNLOCK();
          if (*unaff_RBX == 0 || SCARRY8(lVar19,1) != *unaff_RBX < 0) goto LAB_140053bd8;
          *(undefined4 *)(local_80 + 0x18) = 0x103;
          iVar6 = NtDeviceIoControlFile
                            (*(undefined8 *)(*(longlong *)(local_80 + 0x10) + 0x10),0,0,
                             unaff_RBX + 2,local_80 + 0x18,0x12024,local_80 + 0x28,0x20,
                             local_80 + 0x28,0x20);
          if ((iVar6 != 0) && (iVar6 != 0x103)) {
            uVar7 = RtlNtStatusToDosError(iVar6);
            if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
              PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
            }
            if (uVar7 != 0x3e5) {
              LOCK();
              *unaff_RBX = *unaff_RBX + -1;
              UNLOCK();
              if (*unaff_RBX == 0) {
                FUN_140053d87(unaff_RBX);
                unaff_RBX = (longlong *)(ulonglong)uVar7;
              }
              if (uVar7 == 6) {
                FUN_140053dd8(lVar8 + 8);
                goto LAB_140053815;
              }
              uVar15 = (longlong)(ulonglong)uVar7 << 0x20 | 2;
              *(undefined4 *)(lVar8 + 8) = 1;
              *(uint *)(lVar8 + 0xc) = uVar7;
              uVar16 = (undefined7)((ulonglong)unaff_RBX >> 8);
              goto LAB_140053af2;
            }
          }
          *(undefined1 *)(lVar8 + 0x61) = 1;
          *(undefined4 *)(lVar8 + 0x5c) = *(undefined4 *)(lVar8 + 0x58);
        }
      }
LAB_140053815:
      plVar9 = plVar17 + 1;
      FUN_1400246e3(lVar8);
    } while( true );
  }
  local_50 = local_80;
  local_48 = local_78;
  ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e0ed8;
  ppuVar22 = &PTR_LAB_1404e0d40;
LAB_140053b4f:
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,ppuVar22,ppuVar11);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
LAB_140053868:
  uVar20 = 0;
  if (uVar13 <= lVar8 + uVar24) {
    uVar20 = uVar13;
  }
  FUN_140193de0(unaff_RBX,*(longlong *)(lVar8 * 8 + lVar19 + uVar20 * -8 + uVar24 * 8) + 0x10);
  if (local_88[0] == 1) goto LAB_140053b5b;
  iVar6 = *(int *)(local_80 + 8);
  FUN_1400246e3();
  if (iVar6 == 0) {
    uVar13 = uVar24 + 1;
LAB_1400538ca:
    if (uVar13 < uVar15) {
      lVar8 = *(longlong *)(lVar4 + 0x18);
      unaff_RBX = *(longlong **)(lVar4 + 8);
      local_68 = uVar15;
      if (uVar15 < uVar24) {
        local_68 = uVar24;
      }
      local_70 = *(longlong *)(lVar4 + 0x10);
      local_58 = local_70 + lVar8 * 8;
      do {
        plVar9 = (longlong *)(lVar8 + uVar13);
        plVar10 = unaff_RBX;
        if (plVar9 < unaff_RBX) {
          plVar10 = (longlong *)0x0;
        }
        FUN_140193de0(local_88,*(longlong *)(local_58 + (longlong)plVar10 * -8 + uVar13 * 8) + 0x10)
        ;
        if (local_88[0] == 1) {
LAB_140053b5b:
          local_50 = local_80;
          local_48 = local_78;
          ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e0d08;
LAB_140053b3c:
          ppuVar22 = &PTR_LAB_1404e0d80;
          goto LAB_140053b4f;
        }
        cVar1 = *(char *)(local_80 + 8);
        FUN_1400246e3();
        if (cVar1 != '\0') {
          if (uVar24 == local_68) {
            puVar12 = &DAT_14054a930;
            ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14054a950;
LAB_140053bce:
            FUN_14046c120(puVar12,0x20,ppuVar11);
LAB_140053bd8:
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          if (uVar15 <= uVar13) {
            puVar12 = &DAT_14054a968;
            ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14054a988;
            goto LAB_140053bce;
          }
          plVar10 = *(longlong **)(lVar4 + 8);
          plVar14 = plVar10;
          if ((longlong *)(lVar8 + uVar24) < plVar10) {
            plVar14 = (longlong *)0x0;
          }
          lVar19 = (longlong)(lVar8 + uVar24) - (longlong)plVar14;
          if (plVar9 < plVar10) {
            plVar10 = (longlong *)0x0;
          }
          uVar2 = *(undefined8 *)(local_70 + lVar19 * 8);
          *(undefined8 *)(local_70 + lVar19 * 8) =
               *(undefined8 *)(local_70 + ((longlong)plVar9 - (longlong)plVar10) * 8);
          *(undefined8 *)(local_70 + ((longlong)plVar9 - (longlong)plVar10) * 8) = uVar2;
          uVar24 = uVar24 + 1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar15);
    }
    if ((uVar13 != uVar24) && (uVar24 < uVar15)) {
      uVar13 = *(ulonglong *)(lVar4 + 8);
      uVar20 = uVar13;
      if (*(ulonglong *)(lVar4 + 0x18) < uVar13) {
        uVar20 = 0;
      }
      lVar8 = *(longlong *)(lVar4 + 0x10);
      lVar19 = *(ulonglong *)(lVar4 + 0x18) - uVar20;
      uVar21 = uVar13 - lVar19;
      uVar20 = lVar19 + uVar15;
      if (uVar21 < uVar15) {
        uVar20 = uVar13;
      }
      unaff_RBX = (longlong *)(uVar15 - uVar21);
      if (uVar15 < uVar21) {
        unaff_RBX = (longlong *)0x0;
      }
      uVar20 = uVar20 - lVar19;
      *(ulonglong *)(lVar4 + 0x20) = uVar24;
      if (uVar20 < uVar24) {
        if (unaff_RBX != (longlong *)(uVar24 - uVar20)) {
          lVar8 = lVar8 + uVar20 * -8;
          do {
            plVar9 = *(longlong **)(lVar8 + uVar24 * 8);
            LOCK();
            *plVar9 = *plVar9 + -1;
            UNLOCK();
            if (*plVar9 == 0) {
              FUN_140053d87(*(undefined8 *)(lVar8 + uVar24 * 8));
            }
            uVar24 = uVar24 + 1;
          } while (uVar15 != uVar24);
        }
      }
      else {
        if (uVar24 != uVar20) {
          lVar19 = lVar8 + lVar19 * 8;
          do {
            plVar9 = *(longlong **)(lVar19 + uVar24 * 8);
            LOCK();
            *plVar9 = *plVar9 + -1;
            UNLOCK();
            if (*plVar9 == 0) {
              FUN_140053d87(*(undefined8 *)(lVar19 + uVar24 * 8));
            }
            uVar24 = uVar24 + 1;
          } while (uVar20 != uVar24);
        }
        FUN_140054137(lVar8,unaff_RBX);
      }
    }
LAB_140053ab2:
    FUN_140053bda(local_60 + 8);
    uVar15 = 0;
    uVar16 = (undefined7)((ulonglong)unaff_RBX >> 8);
    goto LAB_140053afc;
  }
  uVar24 = uVar24 + 1;
  if (uVar15 == uVar24) goto LAB_140053ab2;
  goto LAB_140053868;
LAB_140053a45:
  uVar7 = (uint)uVar15 & 3;
  uVar18 = 0;
  uVar16 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if ((1 < uVar7) && (uVar7 != 3)) {
    iVar6 = (int)(uVar15 >> 0x20);
    uVar18 = 1;
  }
  *(undefined4 *)(lVar8 + 8) = uVar18;
  *(int *)(lVar8 + 0xc) = iVar6;
LAB_140053af2:
  FUN_1400246e3(lVar8,unaff_RBP & 0xffffffff);
LAB_140053afc:
  FUN_1400246e3(lVar4,CONCAT71(uVar16,uVar5) & 0xffffffff);
  return uVar15;
}


