// FUN_140007475 @ 140007475 size=705

void FUN_140007475(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4,int param_5
                  ,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  bool bVar4;
  code *pcVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  undefined **ppuVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  
  uVar12 = (ulonglong)param_6;
  if (uVar12 < 0x79) {
    lVar6 = uVar12 * 3;
    bVar3 = (&DAT_1404b24c0)[lVar6];
    uVar16 = 0xd0 - (ulonglong)bVar3;
    uVar13 = 0;
    uVar18 = 0;
    while ((&DAT_1404b2648)[bVar3 + uVar13] != '\0') {
      if (param_2 <= uVar13) {
        ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b27d8;
        goto LAB_14000771e;
      }
      *(undefined *)(param_1 + uVar13) = (&DAT_1404b2648)[bVar3 + uVar13];
      uVar18 = uVar18 + 1;
      uVar13 = (ulonglong)(int)uVar18;
      if ((uint)uVar16 <= uVar18) goto code_r0x0001400074ef;
    }
    bVar3 = (&DAT_1404b24c1)[lVar6];
    iVar15 = bVar3 - 0xb;
    uVar23 = (uint)bVar3;
    if (uVar23 < 0xc) {
      iVar15 = 0;
    }
    if (param_5 <= iVar15) {
      iVar15 = param_5;
    }
    uVar12 = (ulonglong)iVar15;
    uVar16 = param_4 - uVar12;
    if (param_4 < uVar12) {
      ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2730;
      uVar16 = param_4;
      goto LAB_1400076f2;
    }
    uVar11 = 0;
    if (bVar3 < 10) {
      uVar11 = uVar23;
    }
    uVar22 = param_5 - (uVar11 + iVar15);
    uVar11 = uVar18;
    if ((int)uVar22 < 1) {
LAB_1400075ca:
      uVar16 = (ulonglong)(int)(uVar11 - uVar22);
      param_4 = param_2 - uVar16;
      if (uVar16 <= param_2) {
        if (uVar23 == 10) {
          FUN_1400077e8(uVar16 + param_1,param_4);
        }
        else if ((uVar23 == 0xb) && (0 < (int)uVar22)) {
          uVar12 = 0;
          uVar23 = uVar22;
          do {
            if (param_4 < uVar12) {
              ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2790;
              uVar16 = param_4;
LAB_1400076f2:
              FUN_14046c060(uVar12,param_4,uVar16,ppuVar19);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            uVar11 = FUN_1400077e8(uVar16 + param_1 + uVar12,param_4 - uVar12);
            uVar12 = uVar12 + uVar11;
            uVar17 = uVar23 - uVar11;
            bVar4 = (int)uVar11 <= (int)uVar23;
            uVar23 = uVar17;
          } while (uVar17 != 0 && bVar4);
        }
        bVar3 = (&DAT_1404b24c2)[lVar6];
        uVar16 = 0xd0 - (ulonglong)bVar3;
        uVar12 = uVar16 + (uVar16 == 0);
        uVar21 = 0;
        if ((int)uVar22 < 1) {
          uVar22 = 0;
        }
        do {
          if ((&DAT_1404b2648)[bVar3 + uVar21] == '\0') {
            return;
          }
          uVar13 = (ulonglong)(int)(uVar22 + uVar18 + (int)uVar21);
          if (param_2 <= uVar13) {
            ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b27c0;
LAB_14000771e:
            uVar12 = uVar13;
            uVar16 = param_2;
            goto LAB_140007721;
          }
          *(undefined *)(param_1 + uVar13) = (&DAT_1404b2648)[bVar3 + uVar21];
          uVar21 = uVar21 + 1;
        } while (uVar12 != uVar21);
        ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b27a8;
        goto LAB_140007721;
      }
      ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2778;
      uVar12 = uVar16;
      param_4 = param_2;
    }
    else {
      param_4 = (ulonglong)uVar22;
      if (uVar13 + param_4 <= param_2) {
        if (uVar16 < param_4) {
          ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2760;
          uVar12 = 0;
          goto LAB_1400076f2;
        }
        puVar20 = (undefined8 *)(param_3 + uVar12);
        puVar14 = (undefined8 *)(uVar13 + param_1);
        if ((uVar22 & 0x7ffffffc) == 4) {
          *(undefined4 *)puVar14 = *(undefined4 *)puVar20;
          uVar12 = param_4 - 4;
          if (uVar22 < 4) {
            ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2460;
            uVar16 = param_4;
            goto LAB_1400076f2;
          }
          *(undefined4 *)((longlong)puVar14 + uVar12) = *(undefined4 *)((longlong)puVar20 + uVar12);
        }
        else {
          uVar12 = param_4 - 8;
          if (uVar12 < 9) {
            *puVar14 = *puVar20;
            *(undefined8 *)((longlong)puVar14 + uVar12) =
                 *(undefined8 *)((longlong)puVar20 + uVar12);
          }
          else if (uVar22 - 0x11 < 0x10) {
            uVar10 = puVar20[1];
            *puVar14 = *puVar20;
            puVar14[1] = uVar10;
            puVar1 = (undefined4 *)((longlong)puVar20 + (param_4 - 0x10));
            uVar7 = puVar1[1];
            uVar8 = puVar1[2];
            uVar9 = puVar1[3];
            puVar2 = (undefined4 *)((longlong)puVar14 + (param_4 - 0x10));
            *puVar2 = *puVar1;
            puVar2[1] = uVar7;
            puVar2[2] = uVar8;
            puVar2[3] = uVar9;
          }
          else {
            FUN_140469a10(puVar14,puVar20,param_4);
          }
        }
        uVar11 = uVar22 + uVar18;
        goto LAB_1400075ca;
      }
      ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2748;
      uVar12 = uVar13;
      param_4 = uVar13 + param_4;
    }
    uVar16 = param_2;
    goto LAB_1400076f2;
  }
  ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2630;
  uVar16 = 0x79;
  goto LAB_140007721;
code_r0x0001400074ef:
  ppuVar19 = &PTR_s____cargo_registry_src_index_crat_1404b2718;
  uVar12 = uVar13;
LAB_140007721:
  FUN_14046c139(uVar12,uVar16,ppuVar19);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


