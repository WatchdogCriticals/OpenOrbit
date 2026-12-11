// FUN_1400317fa @ 1400317fa size=799

void FUN_1400317fa(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  code *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined **ppuVar17;
  longlong lVar18;
  
  uVar16 = *(ulonglong *)(param_1 + 0x40);
  if (param_2 < uVar16) {
    lVar3 = *(longlong *)(param_1 + 0x20);
    uVar4 = *(ulonglong *)(param_1 + 0x28);
    lVar5 = *(longlong *)(param_1 + 0x38);
    lVar18 = lVar5 + uVar16 * 0x48;
    do {
      lVar18 = lVar18 + -0x48;
      uVar15 = *(ulonglong *)(lVar5 + 8 + param_2 * 0x48);
      cVar2 = *(char *)(lVar5 + 0x10 + param_2 * 0x48);
      uVar14 = *(ulonglong *)(lVar5 + 0x18 + param_2 * 0x48);
      if (*(int *)(lVar5 + param_2 * 0x48) != 1) {
        if (cVar2 == '\0') {
          if (uVar15 < uVar4) {
            *(undefined8 *)(lVar3 + uVar15 * 0x68) = 0;
            goto LAB_140031929;
          }
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0d80;
        }
        else {
          if (uVar15 < uVar4) {
            if (*(char *)(lVar3 + uVar15 * 0x68) == '\0') {
              ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0db0;
              goto LAB_140031a93;
            }
            *(ulonglong *)(uVar15 * 0x68 + lVar3 + 8) = uVar14;
            if (uVar14 < uVar16) {
              *(undefined8 *)(lVar5 + uVar14 * 0x48) = 0;
              goto LAB_1400318cd;
            }
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0dc8;
LAB_140031b01:
            uVar15 = uVar14;
            goto LAB_140031b12;
          }
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0d98;
        }
LAB_140031b0d:
        uVar16 = uVar4;
        goto LAB_140031b12;
      }
      if (cVar2 == '\0') {
        if (uVar4 <= uVar14) {
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0de0;
LAB_140031ae3:
          uVar15 = uVar14;
          goto LAB_140031b0d;
        }
        if (*(char *)(lVar3 + uVar14 * 0x68) == '\0') {
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0df8;
          goto LAB_140031a93;
        }
        *(ulonglong *)(uVar14 * 0x68 + lVar3 + 0x10) = uVar15;
        if (uVar15 < uVar16) {
          *(undefined8 *)(lVar5 + 0x10 + uVar15 * 0x48) = 0;
          *(ulonglong *)(lVar5 + 0x18 + uVar15 * 0x48) = uVar14;
          goto LAB_140031929;
        }
        ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0e10;
        goto LAB_140031b12;
      }
      if (uVar16 <= uVar15) {
        ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0e28;
        goto LAB_140031b12;
      }
      *(undefined8 *)(lVar5 + 0x10 + uVar15 * 0x48) = 1;
      *(ulonglong *)(lVar5 + 0x18 + uVar15 * 0x48) = uVar14;
      if (uVar16 <= uVar14) {
        ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0e40;
        goto LAB_140031b01;
      }
      *(undefined8 *)(lVar5 + uVar14 * 0x48) = 1;
LAB_1400318cd:
      *(ulonglong *)(lVar5 + 8 + uVar14 * 0x48) = uVar15;
LAB_140031929:
      piVar1 = (int *)(lVar5 + param_2 * 0x48);
      lVar6 = *(longlong *)(piVar1 + 4);
      uVar7 = *(ulonglong *)(piVar1 + 6);
      lVar8 = *(longlong *)(piVar1 + 8);
      uVar9 = *(undefined8 *)(piVar1 + 10);
      uVar10 = *(undefined8 *)(piVar1 + 0xc);
      uVar11 = *(undefined8 *)(piVar1 + 0xe);
      uVar16 = uVar16 - 1;
      FUN_140469a10(piVar1,lVar18,0x48);
      *(ulonglong *)(param_1 + 0x40) = uVar16;
      if (uVar16 != param_2) {
        if (uVar16 <= param_2) {
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0e58;
          goto LAB_140031aa1;
        }
        lVar12 = *(longlong *)(piVar1 + 4);
        uVar15 = *(ulonglong *)(piVar1 + 6);
        uVar14 = *(ulonglong *)(piVar1 + 2);
        if (*piVar1 == 1) {
          if (uVar16 <= uVar14) {
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0ea0;
            goto LAB_140031b01;
          }
          *(undefined8 *)(lVar5 + 0x10 + uVar14 * 0x48) = 1;
          *(ulonglong *)(lVar5 + 0x18 + uVar14 * 0x48) = param_2;
        }
        else {
          if (uVar4 <= uVar14) {
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0e70;
            goto LAB_140031ae3;
          }
          if (*(char *)(lVar3 + uVar14 * 0x68) == '\0') {
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0e88;
            goto LAB_140031a93;
          }
          *(ulonglong *)(uVar14 * 0x68 + lVar3 + 8) = param_2;
        }
        if (lVar12 == 0) {
          if (uVar4 <= uVar15) {
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0eb8;
            goto LAB_140031b0d;
          }
          if (*(char *)(lVar3 + uVar15 * 0x68) == '\0') {
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0ed0;
LAB_140031a93:
            FUN_14046c1e0(ppuVar17);
                    /* WARNING: Does not return */
            pcVar13 = (code *)invalidInstructionException();
            (*pcVar13)();
          }
          *(ulonglong *)(uVar15 * 0x68 + lVar3 + 0x10) = param_2;
        }
        else {
          if (uVar16 <= uVar15) {
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0ee8;
            goto LAB_140031b12;
          }
          *(undefined8 *)(lVar5 + uVar15 * 0x48) = 1;
          *(ulonglong *)(lVar5 + 8 + uVar15 * 0x48) = param_2;
        }
      }
      (**(code **)(lVar8 + 0x20))(uVar11,uVar9,uVar10);
      if (lVar6 != 1) {
        return;
      }
      if (uVar16 != uVar7) {
        param_2 = uVar7;
      }
    } while (param_2 < uVar16);
  }
  ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404c0d68;
LAB_140031aa1:
  uVar15 = param_2;
LAB_140031b12:
  FUN_14046c139(uVar15,uVar16,ppuVar17);
                    /* WARNING: Does not return */
  pcVar13 = (code *)invalidInstructionException();
  (*pcVar13)();
}


