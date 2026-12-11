// FUN_1403f4a7f @ 1403f4a7f size=1010

void FUN_1403f4a7f(undefined8 param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  code *pcVar4;
  ulonglong uVar5;
  byte bVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  undefined **ppuVar17;
  longlong lVar18;
  bool bVar19;
  int local_288 [2];
  ulonglong local_280;
  byte local_278;
  undefined7 uStack_277;
  ulonglong local_270;
  undefined8 local_268;
  longlong local_260 [68];
  
  local_260[0x40] = 0;
  local_268 = param_1;
  FUN_140193de0(local_288);
  uVar13 = *(ulonglong *)(local_280 + 0x10);
  if (*(ulonglong *)(local_280 + 0x10) < param_2) {
    uVar13 = param_2;
  }
  do {
    bVar6 = local_278;
    uVar5 = local_280;
    plVar16 = (longlong *)(local_280 + 8);
    puVar1 = (undefined8 *)(local_280 + 0x18);
    do {
      do {
        do {
          do {
            plVar9 = *(longlong **)(uVar5 + 0x20);
            while (plVar9 == (longlong *)0x0) {
              FUN_1403f4793(local_288,plVar16);
              uVar15 = local_270;
              if ((local_288[0] != 1) || (uVar13 < local_270)) {
                FUN_1403f4e71(plVar16,uVar13);
                plVar9 = *(longlong **)(uVar5 + 0x20);
                if (plVar9 == (longlong *)0x0) {
                  FUN_1403f4793(local_288,plVar16);
                  lVar7 = 0;
                  if ((char)local_288[0] != '\0') {
                    lVar7 = local_270 + (local_270 == 0);
                  }
                  *(longlong *)(uVar5 + 0x28) = lVar7;
                  FUN_1400246e3(uVar5,bVar6);
                  lVar7 = local_260[0x40];
                  local_260[0x40] = 0;
                  if (lVar7 != 0) {
                    plVar16 = local_260;
                    do {
                      lVar18 = *plVar16;
                      plVar9 = plVar16 + 1;
                      plVar16 = plVar16 + 2;
                      (**(code **)(lVar18 + 8))(*plVar9);
                    } while (plVar16 != local_260 + lVar7 * 2);
                  }
                  return;
                }
                break;
              }
              if (5 < local_280) {
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_140569a40;
                uVar12 = 6;
                goto LAB_1403f4e5c;
              }
              lVar7 = *plVar16;
              uVar8 = CONCAT71(uStack_277,local_278);
              puVar3 = (ulonglong *)(lVar7 + 0x408 + local_280 * 0x410);
              *puVar3 = *puVar3 & (-2L << (local_278 & 0x3f) |
                                  0xfffffffffffffffeU >> 0x40 - (local_278 & 0x3f));
              if (0x3f < uVar8) {
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_140569d08;
                uVar12 = 0x40;
                local_280 = uVar8;
                goto LAB_1403f4e5c;
              }
              lVar7 = lVar7 + local_280 * 0x410;
              puVar11 = *(undefined8 **)(lVar7 + 8 + uVar8 * 0x10);
              puVar2 = (undefined8 *)(lVar7 + uVar8 * 0x10);
              *puVar2 = 0;
              puVar2[1] = 0;
              if (puVar11 != (undefined8 *)0x0) {
LAB_1403f4b84:
                puVar2 = (undefined8 *)*puVar11;
                if (puVar2 != (undefined8 *)0x0) {
                  puVar2[1] = 0;
                }
                *puVar11 = 0;
                puVar11[1] = 0;
                uVar8 = puVar11[3];
LAB_1403f4b9b:
                if (0xfffffffffffffffd < uVar8) {
                  FUN_14046bfb0("mark_pending called when the timer entry is in an invalid state",
                                0x7f,&PTR_s____cargo_registry_src_index_crat_140569e28);
                    /* WARNING: Does not return */
                  pcVar4 = (code *)invalidInstructionException();
                  (*pcVar4)();
                }
                if ((uVar13 == 0xffffffffffffffff) || (uVar8 <= uVar15)) goto LAB_1403f4bb0;
                puVar11[2] = uVar8;
                uVar10 = 5;
                if ((uVar8 ^ uVar15) >> 0x24 == 0) {
                  uVar8 = uVar8 ^ uVar15 | 0x3f;
                  lVar7 = 0x3f;
                  if (uVar8 != 0) {
                    for (; uVar8 >> lVar7 == 0; lVar7 = lVar7 + -1) {
                    }
                  }
                  uVar10 = (ulonglong)((uint)(byte)((byte)lVar7 ^ 1) * 0x2b >> 8);
                }
                lVar7 = *plVar16;
                lVar18 = uVar10 * 0x410;
                uVar14 = (uint)((ulonglong)puVar11[2] >>
                               ((char)*(undefined4 *)(lVar7 + 0x400 + lVar18) * '\x06' & 0x3fU)) &
                         0x3f;
                FUN_1403f4ec6((ulonglong)(uVar14 << 4) + lVar7 + lVar18);
                puVar3 = (ulonglong *)(lVar7 + 0x408 + lVar18);
                *puVar3 = *puVar3 | 1L << (sbyte)uVar14;
                goto LAB_1403f4c3d;
              }
LAB_1403f4c49:
              if (uVar13 != 0xffffffffffffffff) {
                FUN_1403f4e71(plVar16,uVar15);
              }
              plVar9 = *(longlong **)(uVar5 + 0x20);
            }
            lVar7 = *plVar9;
            *(longlong *)(uVar5 + 0x20) = lVar7;
            if (lVar7 == 0) {
              *puVar1 = 0;
            }
            else {
              *(undefined8 *)(lVar7 + 8) = 0;
            }
            *plVar9 = 0;
            plVar9[1] = 0;
          } while (plVar9[3] == -1);
          *(undefined1 *)(plVar9 + 7) = 0;
          plVar9[3] = -1;
          uVar15 = plVar9[6];
          do {
            LOCK();
            uVar8 = plVar9[6];
            bVar19 = uVar15 == uVar8;
            if (bVar19) {
              plVar9[6] = uVar15 | 2;
            }
            else {
              uVar15 = uVar8;
            }
            UNLOCK();
          } while (!bVar19);
        } while (uVar15 != 0);
        lVar7 = plVar9[4];
        lVar18 = plVar9[5];
        plVar9[4] = 0;
        LOCK();
        plVar9[6] = 0;
        UNLOCK();
      } while (lVar7 == 0);
      if (0x1f < (ulonglong)local_260[0x40]) {
        ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1405693b8;
        uVar12 = 0x20;
        local_280 = local_260[0x40];
LAB_1403f4e5c:
        FUN_14046c139(local_280,uVar12,ppuVar17);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_260[local_260[0x40] * 2] = lVar7;
      local_260[local_260[0x40] * 2 + 1] = lVar18;
      uVar15 = local_260[0x40] + 1;
      local_260[0x40] = uVar15;
    } while (uVar15 < 0x20);
    FUN_1400246e3(uVar5,CONCAT71((int7)((ulonglong)lVar18 >> 8),bVar6));
    local_260[0x40] = 0;
    plVar16 = local_260;
    do {
      lVar7 = *plVar16;
      plVar9 = plVar16 + 1;
      plVar16 = plVar16 + 2;
      (**(code **)(lVar7 + 8))(*plVar9);
    } while (plVar16 != local_260 + uVar15 * 2);
    FUN_140193de0(local_288,local_268);
  } while( true );
LAB_1403f4bb0:
  LOCK();
  uVar10 = puVar11[3];
  bVar19 = uVar8 == uVar10;
  if (bVar19) {
    puVar11[3] = 0xfffffffffffffffe;
  }
  else {
    uVar8 = uVar10;
  }
  UNLOCK();
  if (bVar19) goto code_r0x0001403f4bb8;
  goto LAB_1403f4b9b;
code_r0x0001403f4bb8:
  puVar11[2] = 0xffffffffffffffff;
  FUN_1403f4ec6(puVar1);
LAB_1403f4c3d:
  puVar11 = puVar2;
  if (puVar2 == (undefined8 *)0x0) goto LAB_1403f4c49;
  goto LAB_1403f4b84;
}


