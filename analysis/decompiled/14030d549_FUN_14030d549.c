// FUN_14030d549 @ 14030d549 size=7305

void FUN_14030d549(uint *param_1,ulonglong param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *pcVar14;
  uint *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  undefined8 uVar21;
  uint uVar22;
  uint *puVar23;
  ulonglong uVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  uint *puVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  uint uVar34;
  uint *puVar35;
  undefined8 uVar36;
  uint uVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  uint local_208;
  uint local_1f8;
  uint local_1f0;
  uint local_1e8;
  uint local_1e0;
  uint local_1d8;
  uint local_1d0;
  uint local_1c8;
  uint local_1c0;
  uint local_1b8;
  uint local_1a8;
  uint local_190;
  uint local_188;
  uint local_150;
  undefined8 local_140 [32];
  
  if (0x20 < param_2) {
    puVar29 = param_1;
    do {
      if (param_4 == 0) {
        FUN_14030f1d2(puVar29,param_2);
        return;
      }
      puVar23 = puVar29 + (param_2 >> 3) * 8;
      puVar20 = puVar29 + (param_2 >> 3) * 0xe;
      if (param_2 < 0x40) {
        uVar25 = *puVar29;
        uVar34 = *puVar23;
        bVar38 = uVar25 < uVar34;
        if (uVar25 == uVar34) {
          bVar38 = puVar29[1] < puVar23[1];
        }
        uVar26 = *puVar20;
        bVar39 = uVar25 < uVar26;
        if (uVar25 == uVar26) {
          bVar39 = puVar29[1] < puVar20[1];
        }
        puVar15 = puVar29;
        if (bVar38 == bVar39) {
          bVar39 = uVar34 < uVar26;
          if (uVar34 == uVar26) {
            bVar39 = puVar23[1] < puVar20[1];
          }
          puVar15 = puVar23;
          if (bVar38 != bVar39) {
            puVar15 = puVar20;
          }
        }
      }
      else {
        puVar15 = (uint *)FUN_14030f284(puVar29);
      }
      param_4 = param_4 + -1;
      lVar16 = (longlong)puVar15 - (longlong)puVar29;
      if (param_3 == (uint *)0x0) {
LAB_14030d617:
        uVar31 = *(undefined8 *)puVar29;
        *(undefined8 *)puVar29 = *(undefined8 *)((longlong)puVar29 + lVar16);
        *(undefined8 *)((longlong)puVar29 + lVar16) = uVar31;
        puVar23 = puVar29 + 2;
        uVar25 = *puVar29;
        uVar34 = puVar29[1];
        local_140[0] = *(undefined8 *)(puVar29 + 2);
        puVar20 = puVar29 + 4;
        if (puVar20 < puVar29 + param_2 * 2 + -2) {
          uVar24 = 0;
          do {
            puVar15 = puVar20;
            bVar38 = *puVar15 < uVar25;
            if (*puVar15 == uVar25) {
              bVar38 = puVar15[1] < uVar34;
            }
            *(undefined8 *)(puVar15 + -2) = *(undefined8 *)(puVar23 + uVar24 * 2);
            *(undefined8 *)(puVar23 + uVar24 * 2) = *(undefined8 *)puVar15;
            bVar39 = puVar15[2] < uVar25;
            if (puVar15[2] == uVar25) {
              bVar39 = puVar15[3] < uVar34;
            }
            lVar16 = uVar24 + bVar38;
            *(undefined8 *)puVar15 = *(undefined8 *)(puVar23 + lVar16 * 2);
            *(undefined8 *)(puVar23 + lVar16 * 2) = *(undefined8 *)(puVar15 + 2);
            uVar24 = (ulonglong)bVar39 + lVar16;
            puVar20 = puVar15 + 4;
          } while (puVar20 < puVar29 + param_2 * 2 + -2);
          puVar15 = puVar15 + 2;
        }
        else {
          uVar24 = 0;
          puVar15 = puVar23;
        }
        puVar18 = puVar29 + param_2 * 2;
        do {
          puVar19 = puVar20;
          puVar20 = puVar19;
          if (puVar19 == puVar18) {
            puVar20 = (uint *)local_140;
          }
          bVar38 = *puVar20 < uVar25;
          if (*puVar20 == uVar25) {
            puVar35 = puVar19;
            if (puVar19 == puVar18) {
              puVar35 = (uint *)local_140;
            }
            bVar38 = puVar35[1] < uVar34;
          }
          *(undefined8 *)puVar15 = *(undefined8 *)(puVar23 + uVar24 * 2);
          *(undefined8 *)(puVar23 + uVar24 * 2) = *(undefined8 *)puVar20;
          uVar24 = uVar24 + bVar38;
          puVar20 = puVar19 + 2;
          puVar15 = puVar19;
        } while (puVar19 != puVar18);
        if (param_2 <= uVar24) goto LAB_14030f1d0;
        puVar23 = puVar29 + uVar24 * 2;
        uVar31 = *(undefined8 *)puVar29;
        *(undefined8 *)puVar29 = *(undefined8 *)puVar23;
        *(undefined8 *)puVar23 = uVar31;
        param_1 = puVar29 + uVar24 * 2 + 2;
        uVar17 = ~uVar24;
        FUN_14030d549(puVar29,uVar24,param_3,param_4);
      }
      else {
        bVar38 = *param_3 < *(uint *)((longlong)puVar29 + lVar16);
        if (*param_3 == *(uint *)((longlong)puVar29 + lVar16)) {
          bVar38 = param_3[1] < *(uint *)((longlong)puVar29 + lVar16 + 4);
        }
        if (bVar38) goto LAB_14030d617;
        uVar31 = *(undefined8 *)puVar29;
        *(undefined8 *)puVar29 = *(undefined8 *)((longlong)puVar29 + lVar16);
        *(undefined8 *)((longlong)puVar29 + lVar16) = uVar31;
        puVar23 = puVar29 + 2;
        uVar25 = *puVar29;
        uVar34 = puVar29[1];
        local_140[0] = *(undefined8 *)(puVar29 + 2);
        puVar20 = puVar29 + 4;
        if (puVar20 < puVar29 + param_2 * 2 + -2) {
          uVar24 = 0;
          do {
            puVar15 = puVar20;
            bVar38 = uVar25 < *puVar15;
            if (uVar25 == *puVar15) {
              bVar38 = uVar34 < puVar15[1];
            }
            *(undefined8 *)(puVar15 + -2) = *(undefined8 *)(puVar23 + uVar24 * 2);
            *(undefined8 *)(puVar23 + uVar24 * 2) = *(undefined8 *)puVar15;
            bVar39 = uVar25 < puVar15[2];
            if (uVar25 == puVar15[2]) {
              bVar39 = uVar34 < puVar15[3];
            }
            lVar16 = uVar24 + (bVar38 ^ 1);
            *(undefined8 *)puVar15 = *(undefined8 *)(puVar23 + lVar16 * 2);
            *(undefined8 *)(puVar23 + lVar16 * 2) = *(undefined8 *)(puVar15 + 2);
            uVar24 = (ulonglong)(bVar39 ^ 1) + lVar16;
            puVar20 = puVar15 + 4;
          } while (puVar20 < puVar29 + param_2 * 2 + -2);
          puVar15 = puVar15 + 2;
        }
        else {
          uVar24 = 0;
          puVar15 = puVar23;
        }
        puVar18 = puVar29 + param_2 * 2;
        do {
          puVar19 = puVar20;
          puVar20 = puVar19;
          if (puVar19 == puVar18) {
            puVar20 = (uint *)local_140;
          }
          bVar38 = uVar25 < *puVar20;
          if (uVar25 == *puVar20) {
            puVar35 = puVar19;
            if (puVar19 == puVar18) {
              puVar35 = (uint *)local_140;
            }
            bVar38 = uVar34 < puVar35[1];
          }
          *(undefined8 *)puVar15 = *(undefined8 *)(puVar23 + uVar24 * 2);
          *(undefined8 *)(puVar23 + uVar24 * 2) = *(undefined8 *)puVar20;
          uVar24 = uVar24 + (bVar38 ^ 1);
          puVar20 = puVar19 + 2;
          puVar15 = puVar19;
        } while (puVar19 != puVar18);
        if (param_2 <= uVar24) goto LAB_14030f1d0;
        uVar31 = *(undefined8 *)puVar29;
        param_1 = puVar29 + uVar24 * 2 + 2;
        *(undefined8 *)puVar29 = *(undefined8 *)(param_1 + -2);
        *(undefined8 *)(param_1 + -2) = uVar31;
        uVar17 = -(uVar24 + 1);
        puVar23 = (uint *)0x0;
      }
      param_2 = param_2 + uVar17;
      puVar29 = param_1;
      param_3 = puVar23;
    } while (0x20 < param_2);
  }
  if (1 < param_2) {
    uVar17 = param_2 >> 1;
    uVar24 = uVar17;
    if (param_2 < 0x12) {
      uVar24 = param_2;
    }
    puVar29 = param_1 + uVar17 * 2;
    puVar23 = param_1;
    do {
      if (uVar24 < 0xd) {
        uVar27 = 1;
        if (8 < uVar24) {
          bVar38 = puVar23[6] < *puVar23;
          if (puVar23[6] == *puVar23) {
            bVar38 = puVar23[7] < puVar23[1];
          }
          puVar15 = puVar23 + 6;
          puVar20 = puVar23;
          if (bVar38) {
            puVar15 = puVar23;
            puVar20 = puVar23 + 6;
          }
          uVar25 = *puVar15;
          uVar34 = puVar15[1];
          uVar31 = *(undefined8 *)puVar20;
          *(undefined8 *)puVar23 = uVar31;
          puVar23[6] = uVar25;
          puVar23[7] = uVar34;
          bVar38 = puVar23[0xe] < puVar23[2];
          if (puVar23[0xe] == puVar23[2]) {
            bVar38 = puVar23[0xf] < puVar23[3];
          }
          puVar20 = puVar23 + 0xe;
          if (bVar38) {
            puVar20 = puVar23 + 2;
          }
          uVar26 = *puVar20;
          puVar15 = puVar23 + 2;
          if (bVar38) {
            puVar15 = puVar23 + 0xe;
          }
          uVar37 = puVar20[1];
          uVar21 = *(undefined8 *)puVar15;
          *(undefined8 *)(puVar23 + 2) = uVar21;
          puVar23[0xe] = uVar26;
          puVar23[0xf] = uVar37;
          bVar38 = puVar23[10] < puVar23[4];
          if (puVar23[10] == puVar23[4]) {
            bVar38 = puVar23[0xb] < puVar23[5];
          }
          puVar20 = puVar23 + 10;
          if (bVar38) {
            puVar20 = puVar23 + 4;
          }
          uVar1 = *puVar20;
          uVar2 = puVar20[1];
          puVar20 = puVar23 + 4;
          if (bVar38) {
            puVar20 = puVar23 + 10;
          }
          uVar12 = *(undefined8 *)puVar20;
          *(undefined8 *)(puVar23 + 4) = uVar12;
          puVar23[10] = uVar1;
          puVar23[0xb] = uVar2;
          bVar38 = puVar23[0x10] < puVar23[8];
          if (puVar23[0x10] == puVar23[8]) {
            bVar38 = puVar23[0x11] < puVar23[9];
          }
          puVar20 = puVar23 + 0x10;
          puVar15 = puVar20;
          if (bVar38 != false) {
            puVar15 = puVar23 + 8;
          }
          uVar30 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 8 + 8);
          bVar39 = uVar26 < (uint)uVar31;
          if (uVar26 == (uint)uVar31) {
            bVar39 = uVar37 < (uint)((ulonglong)uVar31 >> 0x20);
          }
          puVar19 = puVar23 + 0xe;
          puVar18 = puVar23;
          if (bVar39) {
            puVar19 = puVar23;
            puVar18 = puVar23 + 0xe;
          }
          uVar26 = puVar23[(ulonglong)(bVar38 ^ 1) * 8 + 8];
          uVar37 = puVar15[1];
          *(undefined8 *)(puVar23 + 8) = uVar30;
          bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < (uint)((ulonglong)uVar12 >> 0x20);
          if ((uint)uVar30 != (uint)uVar12) {
            bVar38 = (uint)uVar30 < (uint)uVar12;
          }
          puVar15 = puVar23 + 8;
          if (bVar38 != false) {
            puVar15 = puVar23 + 4;
          }
          puVar23[0x10] = uVar26;
          puVar23[0x11] = uVar37;
          uVar22 = *puVar19;
          uVar3 = puVar19[1];
          uVar31 = *(undefined8 *)puVar18;
          *(undefined8 *)puVar23 = uVar31;
          puVar23[0xe] = uVar22;
          puVar23[0xf] = uVar3;
          uVar4 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 4];
          uVar5 = puVar15[1];
          uVar12 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 4 + 4);
          *(undefined8 *)(puVar23 + 4) = uVar12;
          puVar23[8] = uVar4;
          bVar38 = uVar26 < uVar25;
          if (uVar26 == uVar25) {
            bVar38 = uVar37 < uVar34;
          }
          puVar15 = puVar20;
          if (bVar38) {
            puVar15 = puVar23 + 6;
          }
          puVar23[9] = uVar5;
          uVar25 = *puVar15;
          uVar34 = puVar15[1];
          puVar15 = puVar23 + 6;
          if (bVar38) {
            puVar15 = puVar20;
          }
          uVar30 = *(undefined8 *)puVar15;
          *(undefined8 *)(puVar23 + 6) = uVar30;
          puVar23[0x10] = uVar25;
          puVar23[0x11] = uVar34;
          bVar38 = puVar23[0xc] < uVar1;
          if (puVar23[0xc] == uVar1) {
            bVar38 = puVar23[0xd] < uVar2;
          }
          puVar20 = puVar23 + 0xc;
          if (bVar38 != false) {
            puVar20 = puVar23 + 10;
          }
          uVar33 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 2 + 10);
          bVar39 = (uint)((ulonglong)uVar12 >> 0x20) < (uint)((ulonglong)uVar31 >> 0x20);
          if ((uint)uVar12 != (uint)uVar31) {
            bVar39 = (uint)uVar12 < (uint)uVar31;
          }
          uVar26 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 10];
          uVar37 = puVar20[1];
          *(undefined8 *)(puVar23 + 10) = uVar33;
          puVar20 = puVar23;
          if (bVar39) {
            puVar20 = puVar23 + 4;
          }
          puVar23[0xc] = uVar26;
          puVar15 = puVar23 + 4;
          if (bVar39) {
            puVar15 = puVar23;
          }
          puVar23[0xd] = uVar37;
          uVar31 = *(undefined8 *)puVar20;
          bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < (uint)((ulonglong)uVar21 >> 0x20);
          if ((uint)uVar30 != (uint)uVar21) {
            bVar38 = (uint)uVar30 < (uint)uVar21;
          }
          uVar1 = *puVar15;
          uVar2 = puVar15[1];
          *(undefined8 *)puVar23 = uVar31;
          puVar23[4] = uVar1;
          puVar20 = puVar23 + 6;
          if (bVar38 != false) {
            puVar20 = puVar23 + 2;
          }
          puVar23[5] = uVar2;
          uVar21 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 4 + 2);
          bVar39 = (uint)((ulonglong)uVar33 >> 0x20) < uVar5;
          if (uVar4 != (uint)uVar33) {
            bVar39 = (uint)uVar33 < uVar4;
          }
          puVar15 = puVar23 + 10;
          if (bVar39 != false) {
            puVar15 = puVar23 + 8;
          }
          bVar40 = uVar25 < uVar22;
          if (uVar25 == uVar22) {
            bVar40 = uVar34 < uVar3;
          }
          uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 2];
          uVar34 = puVar20[1];
          *(undefined8 *)(puVar23 + 2) = uVar21;
          puVar23[6] = uVar25;
          puVar23[7] = uVar34;
          uVar22 = puVar23[(ulonglong)(bVar39 ^ 1) * 2 + 8];
          uVar3 = puVar15[1];
          uVar12 = *(undefined8 *)(puVar23 + (ulonglong)bVar39 * 2 + 8);
          *(undefined8 *)(puVar23 + 8) = uVar12;
          puVar23[10] = uVar22;
          puVar23[0xb] = uVar3;
          puVar20 = puVar23 + 0x10;
          if (bVar40 != false) {
            puVar20 = puVar23 + 0xe;
          }
          uVar30 = *(undefined8 *)(puVar23 + (ulonglong)bVar40 * 2 + 0xe);
          bVar38 = (uint)((ulonglong)uVar12 >> 0x20) < (uint)((ulonglong)uVar21 >> 0x20);
          if ((uint)uVar12 != (uint)uVar21) {
            bVar38 = (uint)uVar12 < (uint)uVar21;
          }
          puVar15 = puVar23 + 8;
          if (bVar38) {
            puVar15 = puVar23 + 2;
            uVar21 = uVar12;
          }
          bVar38 = uVar26 < uVar25;
          if (uVar26 == uVar25) {
            bVar38 = uVar37 < uVar34;
          }
          if (bVar38) {
            uVar26 = uVar25;
          }
          uVar25 = puVar23[(ulonglong)(bVar40 ^ 1) * 2 + 0xe];
          uVar34 = puVar20[1];
          *(undefined8 *)(puVar23 + 0xe) = uVar30;
          puVar23[0x10] = uVar25;
          puVar23[0x11] = uVar34;
          uVar37 = *puVar15;
          uVar4 = puVar15[1];
          *(undefined8 *)(puVar23 + 2) = uVar21;
          puVar23[8] = uVar37;
          puVar23[9] = uVar4;
          puVar15 = puVar23 + 6;
          puVar20 = puVar23 + 0xc;
          if (bVar38) {
            puVar15 = puVar23 + 0xc;
            puVar20 = puVar23 + 6;
          }
          uVar12 = *(undefined8 *)puVar15;
          bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < uVar3;
          if (uVar22 != (uint)uVar30) {
            bVar38 = (uint)uVar30 < uVar22;
          }
          uVar22 = puVar20[1];
          *(undefined8 *)(puVar23 + 6) = uVar12;
          puVar23[0xc] = uVar26;
          puVar23[0xd] = uVar22;
          puVar20 = puVar23 + 10;
          if (bVar38 == false) {
            puVar20 = puVar23 + 0xe;
            uVar30 = *(undefined8 *)(puVar23 + 10);
          }
          local_208 = (uint)((ulonglong)uVar31 >> 0x20);
          local_1f0 = (uint)uVar31;
          bVar39 = (uint)((ulonglong)uVar21 >> 0x20) < local_208;
          if ((uint)uVar21 != local_1f0) {
            bVar39 = (uint)uVar21 < local_1f0;
          }
          uVar3 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 10];
          uVar5 = puVar20[1];
          *(undefined8 *)(puVar23 + 10) = uVar30;
          puVar23[0xe] = uVar3;
          puVar20 = puVar23 + 2;
          if (bVar39) {
            puVar20 = puVar23;
          }
          puVar23[0xf] = uVar5;
          if (!bVar39) {
            uVar21 = *(undefined8 *)puVar23;
          }
          uVar6 = *puVar20;
          uVar7 = puVar20[1];
          *(undefined8 *)puVar23 = uVar21;
          bVar38 = uVar37 < uVar1;
          if (uVar37 == uVar1) {
            bVar38 = uVar4 < uVar2;
          }
          puVar23[2] = uVar6;
          puVar20 = puVar23 + 8;
          if (bVar38 != false) {
            puVar20 = puVar23 + 4;
          }
          puVar23[3] = uVar7;
          uVar31 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 4 + 4);
          bVar39 = (uint)((ulonglong)uVar30 >> 0x20) < (uint)((ulonglong)uVar12 >> 0x20);
          if ((uint)uVar30 != (uint)uVar12) {
            bVar39 = (uint)uVar30 < (uint)uVar12;
          }
          puVar15 = puVar23 + 6;
          if (bVar39 == false) {
            puVar15 = puVar23 + 10;
            uVar30 = uVar12;
          }
          bVar40 = uVar34 < uVar22;
          if (uVar25 != uVar26) {
            bVar40 = uVar25 < uVar26;
          }
          if (bVar40 == false) {
            uVar26 = uVar25;
          }
          uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 4];
          uVar34 = puVar20[1];
          *(undefined8 *)(puVar23 + 4) = uVar31;
          puVar23[8] = uVar25;
          puVar23[9] = uVar34;
          uVar37 = *(uint *)((ulonglong)((bVar39 ^ 1) << 4) + 0x18 + (longlong)puVar23);
          uVar1 = puVar15[1];
          *(undefined8 *)(puVar23 + 6) = uVar30;
          puVar23[10] = uVar37;
          puVar20 = puVar23 + 0x10;
          if (bVar40 != false) {
            puVar20 = puVar23 + 0xc;
          }
          puVar23[0xb] = uVar1;
          uVar21 = *(undefined8 *)(puVar23 + (ulonglong)bVar40 * 4 + 0xc);
          bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < (uint)((ulonglong)uVar31 >> 0x20);
          if ((uint)uVar30 != (uint)uVar31) {
            bVar38 = (uint)uVar30 < (uint)uVar31;
          }
          puVar15 = puVar23 + 4;
          if (bVar38 == false) {
            puVar15 = puVar23 + 6;
            uVar30 = uVar31;
          }
          bVar39 = uVar37 < uVar25;
          if (uVar37 == uVar25) {
            bVar39 = uVar1 < uVar34;
          }
          uVar34 = puVar20[1];
          *(undefined8 *)(puVar23 + 0xc) = uVar21;
          puVar23[0x10] = uVar26;
          if (bVar39) {
            uVar37 = uVar25;
          }
          puVar23[0x11] = uVar34;
          uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 4];
          uVar34 = puVar15[1];
          *(undefined8 *)(puVar23 + 4) = uVar30;
          puVar20 = puVar23 + 8;
          puVar15 = puVar23 + 10;
          if (bVar39) {
            puVar15 = puVar20;
          }
          puVar23[6] = uVar25;
          puVar18 = puVar20;
          if (bVar39) {
            puVar18 = puVar23 + 10;
          }
          puVar23[7] = uVar34;
          uVar31 = *(undefined8 *)puVar18;
          bVar38 = uVar5 < (uint)((ulonglong)uVar21 >> 0x20);
          if (uVar3 != (uint)uVar21) {
            bVar38 = uVar3 < (uint)uVar21;
          }
          uVar26 = puVar15[1];
          *(undefined8 *)(puVar23 + 8) = uVar31;
          puVar23[10] = uVar37;
          puVar23[0xb] = uVar26;
          puVar15 = puVar23 + 0xe;
          if (bVar38 != false) {
            puVar15 = puVar23 + 0xc;
            uVar21 = *(undefined8 *)(puVar23 + 0xe);
          }
          uVar1 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 0xc];
          uVar2 = puVar15[1];
          *(undefined8 *)(puVar23 + 0xc) = uVar21;
          puVar23[0xe] = uVar1;
          bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < uVar7;
          if (uVar6 != (uint)uVar30) {
            bVar38 = (uint)uVar30 < uVar6;
          }
          puVar15 = puVar23 + 4;
          if (bVar38 != false) {
            puVar15 = puVar23 + 2;
          }
          puVar23[0xf] = uVar2;
          if (bVar38 == false) {
            uVar30 = *(undefined8 *)(puVar23 + 2);
          }
          uVar1 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 2];
          uVar2 = puVar15[1];
          *(undefined8 *)(puVar23 + 2) = uVar30;
          puVar23[4] = uVar1;
          bVar38 = (uint)((ulonglong)uVar31 >> 0x20) < uVar34;
          if (uVar25 != (uint)uVar31) {
            bVar38 = (uint)uVar31 < uVar25;
          }
          if (bVar38 != false) {
            puVar20 = puVar23 + 6;
          }
          puVar23[5] = uVar2;
          if (bVar38 == false) {
            uVar31 = *(undefined8 *)(puVar23 + 6);
          }
          uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 6];
          uVar34 = puVar20[1];
          *(undefined8 *)(puVar23 + 6) = uVar31;
          puVar23[8] = uVar25;
          bVar38 = (uint)((ulonglong)uVar21 >> 0x20) < uVar26;
          if (uVar37 != (uint)uVar21) {
            bVar38 = (uint)uVar21 < uVar37;
          }
          puVar23[9] = uVar34;
          puVar20 = puVar23 + 0xc;
          if (bVar38 != false) {
            puVar20 = puVar23 + 10;
          }
          uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 10];
          uVar34 = puVar20[1];
          if (bVar38 == false) {
            uVar21 = *(undefined8 *)(puVar23 + 10);
          }
          *(undefined8 *)(puVar23 + 10) = uVar21;
          puVar23[0xc] = uVar25;
          puVar23[0xd] = uVar34;
          uVar27 = 9;
        }
      }
      else {
        bVar38 = puVar23[0x18] < *puVar23;
        if (puVar23[0x18] == *puVar23) {
          bVar38 = puVar23[0x19] < puVar23[1];
        }
        puVar15 = puVar23 + 0x18;
        puVar20 = puVar23;
        if (bVar38) {
          puVar15 = puVar23;
          puVar20 = puVar23 + 0x18;
        }
        uVar25 = *puVar15;
        uVar34 = puVar15[1];
        uVar31 = *(undefined8 *)puVar20;
        *(undefined8 *)puVar23 = uVar31;
        puVar23[0x18] = uVar25;
        puVar23[0x19] = uVar34;
        bVar38 = puVar23[0x14] < puVar23[2];
        if (puVar23[0x14] == puVar23[2]) {
          bVar38 = puVar23[0x15] < puVar23[3];
        }
        puVar20 = puVar23 + 0x14;
        if (bVar38) {
          puVar20 = puVar23 + 2;
        }
        uVar26 = *puVar20;
        puVar15 = puVar23 + 2;
        if (bVar38) {
          puVar15 = puVar23 + 0x14;
        }
        uVar37 = puVar20[1];
        uVar21 = *(undefined8 *)puVar15;
        *(undefined8 *)(puVar23 + 2) = uVar21;
        puVar23[0x14] = uVar26;
        puVar23[0x15] = uVar37;
        bVar38 = puVar23[0x12] < puVar23[4];
        if (puVar23[0x12] == puVar23[4]) {
          bVar38 = puVar23[0x13] < puVar23[5];
        }
        puVar20 = puVar23 + 0x12;
        if (bVar38) {
          puVar20 = puVar23 + 4;
        }
        uVar1 = *puVar20;
        puVar15 = puVar23 + 4;
        if (bVar38) {
          puVar15 = puVar23 + 0x12;
        }
        uVar2 = puVar20[1];
        uVar12 = *(undefined8 *)puVar15;
        *(undefined8 *)(puVar23 + 4) = uVar12;
        puVar23[0x12] = uVar1;
        puVar23[0x13] = uVar2;
        bVar38 = puVar23[0xe] < puVar23[6];
        if (puVar23[0xe] == puVar23[6]) {
          bVar38 = puVar23[0xf] < puVar23[7];
        }
        puVar20 = puVar23 + 0xe;
        if (bVar38 != false) {
          puVar20 = puVar23 + 6;
        }
        uVar22 = puVar23[(ulonglong)(bVar38 ^ 1) * 8 + 6];
        uVar3 = puVar20[1];
        uVar30 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 8 + 6);
        *(undefined8 *)(puVar23 + 6) = uVar30;
        puVar23[0xe] = uVar22;
        puVar23[0xf] = uVar3;
        bVar38 = puVar23[0x16] < puVar23[10];
        if (puVar23[0x16] == puVar23[10]) {
          bVar38 = puVar23[0x17] < puVar23[0xb];
        }
        puVar20 = puVar23 + 0x16;
        if (bVar38) {
          puVar20 = puVar23 + 10;
        }
        uVar4 = *puVar20;
        puVar15 = puVar23 + 10;
        if (bVar38) {
          puVar15 = puVar23 + 0x16;
        }
        uVar5 = puVar20[1];
        uVar33 = *(undefined8 *)puVar15;
        *(undefined8 *)(puVar23 + 10) = uVar33;
        puVar23[0x16] = uVar4;
        puVar23[0x17] = uVar5;
        bVar38 = puVar23[0x10] < puVar23[0xc];
        if (puVar23[0x10] == puVar23[0xc]) {
          bVar38 = puVar23[0x11] < puVar23[0xd];
        }
        puVar20 = puVar23 + 0xc;
        puVar15 = puVar23 + 0x10;
        if (bVar38 != false) {
          puVar15 = puVar20;
        }
        uVar6 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 0xc];
        uVar7 = puVar15[1];
        uVar13 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 4 + 0xc);
        *(undefined8 *)(puVar23 + 0xc) = uVar13;
        bVar38 = (uint)((ulonglong)uVar13 >> 0x20) < (uint)((ulonglong)uVar21 >> 0x20);
        if ((uint)uVar13 != (uint)uVar21) {
          bVar38 = (uint)uVar13 < (uint)uVar21;
        }
        puVar15 = puVar23 + 2;
        if (bVar38) {
          puVar15 = puVar20;
          puVar20 = puVar23 + 2;
        }
        puVar23[0x10] = uVar6;
        puVar23[0x11] = uVar7;
        uVar8 = *puVar20;
        uVar9 = puVar20[1];
        uVar21 = *(undefined8 *)puVar15;
        *(undefined8 *)(puVar23 + 2) = uVar21;
        puVar23[0xc] = uVar8;
        puVar23[0xd] = uVar9;
        bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < (uint)((ulonglong)uVar12 >> 0x20);
        if ((uint)uVar30 != (uint)uVar12) {
          bVar38 = (uint)uVar30 < (uint)uVar12;
        }
        puVar20 = puVar23 + 6;
        if (bVar38 != false) {
          puVar20 = puVar23 + 4;
        }
        uVar10 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 4];
        uVar11 = puVar20[1];
        uVar12 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 2 + 4);
        *(undefined8 *)(puVar23 + 4) = uVar12;
        puVar23[6] = uVar10;
        puVar23[7] = uVar11;
        bVar38 = uVar4 < puVar23[8];
        if (uVar4 == puVar23[8]) {
          bVar38 = uVar5 < puVar23[9];
        }
        puVar20 = puVar23 + 8;
        puVar18 = puVar20;
        puVar15 = puVar23 + 0x16;
        if (bVar38) {
          puVar18 = puVar23 + 0x16;
          puVar15 = puVar20;
        }
        bVar38 = uVar1 < uVar22;
        if (uVar1 == uVar22) {
          bVar38 = uVar2 < uVar3;
        }
        puVar19 = puVar23 + 0x12;
        if (bVar38 != false) {
          puVar19 = puVar23 + 0xe;
        }
        bVar39 = uVar26 < uVar6;
        if (uVar26 == uVar6) {
          bVar39 = uVar37 < uVar7;
        }
        uVar26 = *puVar15;
        uVar37 = puVar15[1];
        uVar30 = *(undefined8 *)puVar18;
        *(undefined8 *)(puVar23 + 8) = uVar30;
        puVar23[0x16] = uVar26;
        puVar23[0x17] = uVar37;
        uVar1 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 0xe];
        uVar2 = puVar19[1];
        uVar13 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 4 + 0xe);
        *(undefined8 *)(puVar23 + 0xe) = uVar13;
        puVar23[0x12] = uVar1;
        puVar15 = puVar23 + 0x14;
        if (bVar39 != false) {
          puVar15 = puVar23 + 0x10;
        }
        puVar23[0x13] = uVar2;
        uVar36 = *(undefined8 *)(puVar23 + (ulonglong)bVar39 * 4 + 0x10);
        bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < (uint)((ulonglong)uVar31 >> 0x20);
        if ((uint)uVar30 != (uint)uVar31) {
          bVar38 = (uint)uVar30 < (uint)uVar31;
        }
        uVar22 = puVar23[(ulonglong)(bVar39 ^ 1) * 4 + 0x10];
        uVar3 = puVar15[1];
        *(undefined8 *)(puVar23 + 0x10) = uVar36;
        puVar23[0x14] = uVar22;
        puVar15 = puVar23;
        if (bVar38) {
          puVar15 = puVar20;
        }
        puVar23[0x15] = uVar3;
        if (bVar38) {
          puVar20 = puVar23;
        }
        uVar31 = *(undefined8 *)puVar15;
        local_150 = (uint)uVar12;
        bVar38 = (uint)((ulonglong)uVar12 >> 0x20) < (uint)((ulonglong)uVar21 >> 0x20);
        if (local_150 != (uint)uVar21) {
          bVar38 = local_150 < (uint)uVar21;
        }
        puVar15 = puVar23 + 4;
        if (bVar38 != false) {
          puVar15 = puVar23 + 2;
        }
        bVar39 = uVar8 < uVar10;
        if (uVar8 == uVar10) {
          bVar39 = uVar9 < uVar11;
        }
        uVar4 = *puVar20;
        uVar5 = puVar20[1];
        *(undefined8 *)puVar23 = uVar31;
        puVar23[8] = uVar4;
        puVar23[9] = uVar5;
        uVar6 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 2];
        uVar7 = puVar15[1];
        uVar21 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 2 + 2);
        *(undefined8 *)(puVar23 + 2) = uVar21;
        puVar23[4] = uVar6;
        puVar23[5] = uVar7;
        puVar15 = puVar23 + 6;
        puVar20 = puVar23 + 0xc;
        if (bVar39) {
          puVar15 = puVar23 + 0xc;
          puVar20 = puVar23 + 6;
        }
        uVar12 = *(undefined8 *)puVar15;
        bVar38 = (uint)((ulonglong)uVar36 >> 0x20) < (uint)((ulonglong)uVar13 >> 0x20);
        if ((uint)uVar36 != (uint)uVar13) {
          bVar38 = (uint)uVar36 < (uint)uVar13;
        }
        puVar15 = puVar23 + 0x10;
        if (bVar38 != false) {
          puVar15 = puVar23 + 0xe;
          uVar13 = uVar36;
        }
        bVar39 = uVar22 < uVar1;
        if (uVar22 == uVar1) {
          bVar39 = uVar3 < uVar2;
        }
        puVar18 = puVar23 + 0x14;
        if (bVar39 != false) {
          puVar18 = puVar23 + 0x12;
          uVar22 = uVar1;
        }
        bVar40 = uVar25 < uVar26;
        if (uVar25 == uVar26) {
          bVar40 = uVar34 < uVar37;
        }
        puVar19 = puVar23 + 0x18;
        if (bVar40 != false) {
          puVar19 = puVar23 + 0x16;
        }
        uVar25 = puVar20[1];
        uVar34 = *puVar20;
        *(undefined8 *)(puVar23 + 6) = uVar12;
        puVar23[0xc] = uVar34;
        puVar23[0xd] = uVar25;
        bVar41 = uVar34 < uVar4;
        if (uVar34 == uVar4) {
          bVar41 = uVar25 < uVar5;
        }
        if (bVar41 != false) {
          uVar34 = uVar4;
        }
        uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 0xe];
        uVar26 = puVar15[1];
        *(undefined8 *)(puVar23 + 0xe) = uVar13;
        puVar23[0x10] = uVar25;
        puVar23[0x11] = uVar26;
        uVar37 = puVar18[1];
        uVar30 = *(undefined8 *)(puVar23 + (ulonglong)bVar39 * 2 + 0x12);
        *(undefined8 *)(puVar23 + 0x12) = uVar30;
        puVar23[0x14] = uVar22;
        puVar23[0x15] = uVar37;
        uVar1 = puVar23[(ulonglong)(bVar40 ^ 1) * 2 + 0x16];
        uVar2 = puVar19[1];
        uVar36 = *(undefined8 *)(puVar23 + (ulonglong)bVar40 * 2 + 0x16);
        *(undefined8 *)(puVar23 + 0x16) = uVar36;
        puVar23[0x18] = uVar1;
        puVar23[0x19] = uVar2;
        puVar20 = puVar23 + 0xc;
        if (bVar41 != false) {
          puVar20 = puVar23 + 8;
        }
        uVar28 = *(undefined8 *)(puVar23 + (ulonglong)bVar41 * 4 + 8);
        local_1d8 = (uint)((ulonglong)uVar33 >> 0x20);
        local_1f8 = (uint)uVar33;
        bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < local_1d8;
        if ((uint)uVar30 != local_1f8) {
          bVar38 = (uint)uVar30 < local_1f8;
        }
        uVar3 = puVar20[1];
        *(undefined8 *)(puVar23 + 8) = uVar28;
        puVar23[0xc] = uVar34;
        puVar23[0xd] = uVar3;
        puVar20 = puVar23 + 0x12;
        if (bVar38 != false) {
          puVar20 = puVar23 + 10;
        }
        uVar30 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 8 + 10);
        bVar39 = (uint)((ulonglong)uVar36 >> 0x20) < uVar26;
        if (uVar25 != (uint)uVar36) {
          bVar39 = (uint)uVar36 < uVar25;
        }
        uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 8 + 10];
        uVar26 = puVar20[1];
        *(undefined8 *)(puVar23 + 10) = uVar30;
        puVar23[0x12] = uVar25;
        puVar20 = puVar23 + 0x16;
        if (bVar39) {
          puVar20 = puVar23 + 0x10;
        }
        puVar23[0x13] = uVar26;
        if (!bVar39) {
          uVar36 = *(undefined8 *)(puVar23 + 0x10);
        }
        bVar38 = uVar1 < uVar22;
        if (uVar1 == uVar22) {
          bVar38 = uVar2 < uVar37;
        }
        if (bVar38 == false) {
          uVar22 = uVar1;
        }
        uVar37 = *puVar20;
        uVar1 = puVar20[1];
        *(undefined8 *)(puVar23 + 0x10) = uVar36;
        puVar23[0x16] = uVar37;
        puVar23[0x17] = uVar1;
        puVar20 = puVar23 + 0x18;
        if (bVar38 != false) {
          puVar20 = puVar23 + 0x14;
        }
        uVar33 = *(undefined8 *)(puVar23 + (ulonglong)bVar38 * 4 + 0x14);
        local_1e0 = (uint)((ulonglong)uVar31 >> 0x20);
        uVar2 = puVar20[1];
        *(undefined8 *)(puVar23 + 0x14) = uVar33;
        puVar23[0x18] = uVar22;
        puVar23[0x19] = uVar2;
        local_188 = (uint)uVar31;
        bVar38 = (uint)((ulonglong)uVar30 >> 0x20) < local_1e0;
        if ((uint)uVar30 != local_188) {
          bVar38 = (uint)uVar30 < local_188;
        }
        if (bVar38) {
          puVar20 = puVar23;
        }
        else {
          puVar20 = puVar23 + 10;
          uVar30 = *(undefined8 *)puVar23;
        }
        local_1a8 = (uint)((ulonglong)uVar12 >> 0x20);
        local_190 = (uint)uVar12;
        bVar38 = (uint)((ulonglong)uVar36 >> 0x20) < local_1a8;
        if ((uint)uVar36 != local_190) {
          bVar38 = (uint)uVar36 < local_190;
        }
        uVar2 = *puVar20;
        uVar22 = puVar20[1];
        *(undefined8 *)puVar23 = uVar30;
        puVar23[10] = uVar2;
        puVar20 = puVar23 + 0x10;
        if (bVar38) {
          puVar20 = puVar23 + 6;
        }
        puVar23[0xb] = uVar22;
        if (!bVar38) {
          uVar36 = *(undefined8 *)(puVar23 + 6);
        }
        local_1f0 = (uint)((ulonglong)uVar13 >> 0x20);
        local_208 = (uint)uVar13;
        bVar38 = local_1f0 < (uint)((ulonglong)uVar28 >> 0x20);
        if (local_208 != (uint)uVar28) {
          bVar38 = local_208 < (uint)uVar28;
        }
        uVar4 = *puVar20;
        uVar5 = puVar20[1];
        *(undefined8 *)(puVar23 + 6) = uVar36;
        puVar23[0x10] = uVar4;
        puVar23[0x11] = uVar5;
        puVar20 = puVar23 + 0xe;
        if (bVar38) {
          puVar20 = puVar23 + 8;
        }
        if (bVar38) {
          uVar28 = *(undefined8 *)(puVar23 + 0xe);
        }
        bVar38 = uVar37 < uVar34;
        if (uVar37 == uVar34) {
          bVar38 = uVar1 < uVar3;
        }
        uVar34 = *puVar20;
        uVar37 = puVar20[1];
        *(undefined8 *)(puVar23 + 8) = uVar28;
        puVar23[0xe] = uVar34;
        puVar23[0xf] = uVar37;
        puVar15 = puVar23 + 0xc;
        puVar20 = puVar23 + 0x16;
        if (bVar38) {
          puVar15 = puVar23 + 0x16;
          puVar20 = puVar23 + 0xc;
        }
        uVar31 = *(undefined8 *)puVar15;
        bVar38 = (uint)((ulonglong)uVar33 >> 0x20) < uVar26;
        if (uVar25 != (uint)uVar33) {
          bVar38 = (uint)uVar33 < uVar25;
        }
        uVar25 = *puVar20;
        uVar26 = puVar20[1];
        *(undefined8 *)(puVar23 + 0xc) = uVar31;
        puVar23[0x16] = uVar25;
        puVar20 = puVar23 + 0x14;
        if (bVar38 != false) {
          puVar20 = puVar23 + 0x12;
        }
        puVar23[0x17] = uVar26;
        if (bVar38 == false) {
          uVar33 = *(undefined8 *)(puVar23 + 0x12);
        }
        local_1d0 = (uint)((ulonglong)uVar21 >> 0x20);
        local_1c8 = (uint)uVar21;
        bVar39 = local_1d0 < (uint)((ulonglong)uVar30 >> 0x20);
        if (local_1c8 != (uint)uVar30) {
          bVar39 = local_1c8 < (uint)uVar30;
        }
        uVar1 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 0x12];
        uVar3 = puVar20[1];
        *(undefined8 *)(puVar23 + 0x12) = uVar33;
        puVar23[0x14] = uVar1;
        puVar20 = puVar23 + 2;
        if (bVar39) {
          puVar20 = puVar23;
        }
        puVar23[0x15] = uVar3;
        if (bVar39) {
          uVar30 = *(undefined8 *)(puVar23 + 2);
        }
        uVar8 = *puVar20;
        uVar9 = puVar20[1];
        *(undefined8 *)puVar23 = uVar30;
        bVar38 = uVar2 < uVar6;
        if (uVar2 == uVar6) {
          bVar38 = uVar22 < uVar7;
        }
        puVar20 = puVar23 + 10;
        if (bVar38) {
          puVar20 = puVar23 + 4;
        }
        puVar23[2] = uVar8;
        puVar15 = puVar23 + 4;
        if (bVar38) {
          puVar15 = puVar23 + 10;
        }
        puVar23[3] = uVar9;
        uVar21 = *(undefined8 *)puVar15;
        bVar38 = (uint)((ulonglong)uVar33 >> 0x20) < (uint)((ulonglong)uVar31 >> 0x20);
        if ((uint)uVar33 != (uint)uVar31) {
          bVar38 = (uint)uVar33 < (uint)uVar31;
        }
        puVar15 = puVar23 + 0xc;
        if (!bVar38) {
          puVar15 = puVar23 + 0x12;
          uVar33 = uVar31;
        }
        bVar38 = uVar4 < uVar34;
        if (uVar4 == uVar34) {
          bVar38 = uVar5 < uVar37;
        }
        puVar19 = puVar23 + 0xe;
        puVar18 = puVar23 + 0x10;
        if (bVar38) {
          puVar19 = puVar23 + 0x10;
          puVar18 = puVar23 + 0xe;
          uVar4 = uVar34;
        }
        bVar38 = uVar25 < uVar1;
        if (uVar25 == uVar1) {
          bVar38 = uVar26 < uVar3;
        }
        if (bVar38) {
          uVar25 = uVar1;
        }
        uVar34 = *puVar20;
        uVar26 = puVar20[1];
        *(undefined8 *)(puVar23 + 4) = uVar21;
        puVar23[10] = uVar34;
        puVar23[0xb] = uVar26;
        uVar37 = *puVar15;
        uVar1 = puVar15[1];
        *(undefined8 *)(puVar23 + 0xc) = uVar33;
        puVar23[0x12] = uVar37;
        puVar23[0x13] = uVar1;
        uVar2 = puVar18[1];
        uVar31 = *(undefined8 *)puVar19;
        *(undefined8 *)(puVar23 + 0xe) = uVar31;
        puVar23[0x10] = uVar4;
        puVar20 = puVar23 + 0x16;
        if (bVar38) {
          puVar15 = puVar20;
          puVar20 = puVar23 + 0x14;
        }
        else {
          puVar15 = puVar23 + 0x14;
        }
        puVar23[0x11] = uVar2;
        uVar12 = *(undefined8 *)puVar15;
        local_1e8 = (uint)((ulonglong)uVar36 >> 0x20);
        uVar22 = puVar20[1];
        *(undefined8 *)(puVar23 + 0x14) = uVar12;
        puVar23[0x16] = uVar25;
        puVar23[0x17] = uVar22;
        bVar38 = (uint)uVar36 < uVar8;
        if (uVar8 == (uint)uVar36) {
          bVar38 = local_1e8 < uVar9;
        }
        puVar15 = puVar23 + 2;
        puVar20 = puVar23 + 6;
        if (bVar38) {
          puVar15 = puVar23 + 6;
          puVar20 = puVar23 + 2;
        }
        uVar30 = *(undefined8 *)puVar15;
        local_1d8 = (uint)((ulonglong)uVar28 >> 0x20);
        local_1f0 = (uint)uVar28;
        bVar39 = local_1d8 < (uint)((ulonglong)uVar21 >> 0x20);
        if (local_1f0 != (uint)uVar21) {
          bVar39 = local_1f0 < (uint)uVar21;
        }
        uVar25 = puVar23[(ulonglong)(byte)~bVar38 * 4 + 2];
        uVar22 = puVar20[1];
        *(undefined8 *)(puVar23 + 2) = uVar30;
        puVar23[6] = uVar25;
        puVar23[7] = uVar22;
        puVar20 = puVar23 + 8;
        if (bVar39 != false) {
          puVar20 = puVar23 + 4;
          uVar21 = *(undefined8 *)(puVar23 + 8);
        }
        bVar38 = (uint)((ulonglong)uVar33 >> 0x20) < uVar26;
        if (uVar34 != (uint)uVar33) {
          bVar38 = (uint)uVar33 < uVar34;
        }
        uVar34 = puVar23[(ulonglong)(bVar39 ^ 1) * 4 + 4];
        uVar26 = puVar20[1];
        *(undefined8 *)(puVar23 + 4) = uVar21;
        puVar23[8] = uVar34;
        puVar20 = puVar23 + 0xc;
        if (bVar38 != false) {
          puVar20 = puVar23 + 10;
        }
        puVar23[9] = uVar26;
        if (bVar38 == false) {
          uVar33 = *(undefined8 *)(puVar23 + 10);
        }
        bVar39 = (uint)((ulonglong)uVar12 >> 0x20) < uVar1;
        if (uVar37 != (uint)uVar12) {
          bVar39 = (uint)uVar12 < uVar37;
        }
        uVar37 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 10];
        uVar1 = puVar20[1];
        *(undefined8 *)(puVar23 + 10) = uVar33;
        puVar23[0xc] = uVar37;
        puVar23[0xd] = uVar1;
        puVar20 = puVar23 + 0x12;
        if (bVar39 == false) {
          puVar20 = puVar23 + 0x14;
          uVar12 = *(undefined8 *)(puVar23 + 0x12);
        }
        bVar38 = (uint)((ulonglong)uVar21 >> 0x20) < (uint)((ulonglong)uVar30 >> 0x20);
        if ((uint)uVar21 != (uint)uVar30) {
          bVar38 = (uint)uVar21 < (uint)uVar30;
        }
        puVar15 = puVar23 + 2;
        if (bVar38 == false) {
          puVar15 = puVar23 + 4;
          uVar21 = uVar30;
        }
        bVar40 = uVar34 < uVar25;
        if (uVar34 == uVar25) {
          bVar40 = uVar26 < uVar22;
        }
        uVar26 = puVar23[(ulonglong)(bVar39 ^ 1) * 2 + 0x12];
        uVar22 = puVar20[1];
        *(undefined8 *)(puVar23 + 0x12) = uVar12;
        puVar23[0x14] = uVar26;
        if (bVar40) {
          uVar34 = uVar25;
        }
        puVar23[0x15] = uVar22;
        uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 2];
        uVar26 = puVar15[1];
        *(undefined8 *)(puVar23 + 2) = uVar21;
        puVar20 = puVar23 + 8;
        if (bVar40) {
          puVar20 = puVar23 + 6;
        }
        puVar23[4] = uVar25;
        puVar15 = puVar23 + 6;
        if (bVar40) {
          puVar15 = puVar23 + 8;
        }
        puVar23[5] = uVar26;
        uVar21 = *(undefined8 *)puVar15;
        local_1c0 = (uint)((ulonglong)uVar31 >> 0x20);
        local_1b8 = (uint)uVar31;
        bVar38 = local_1c0 < (uint)((ulonglong)uVar33 >> 0x20);
        if (local_1b8 != (uint)uVar33) {
          bVar38 = local_1b8 < (uint)uVar33;
        }
        uVar22 = puVar20[1];
        *(undefined8 *)(puVar23 + 6) = uVar21;
        puVar23[8] = uVar34;
        puVar20 = puVar23 + 0xe;
        if (bVar38 != false) {
          puVar20 = puVar23 + 10;
        }
        puVar23[9] = uVar22;
        if (bVar38 != false) {
          uVar33 = *(undefined8 *)(puVar23 + 0xe);
        }
        bVar39 = uVar4 < uVar37;
        if (uVar4 == uVar37) {
          bVar39 = uVar2 < uVar1;
        }
        uVar37 = puVar23[(ulonglong)(bVar38 ^ 1) * 4 + 10];
        uVar1 = puVar20[1];
        *(undefined8 *)(puVar23 + 10) = uVar33;
        puVar20 = puVar23 + 0x10;
        if (bVar39) {
          puVar20 = puVar23 + 0xc;
        }
        puVar23[0xe] = uVar37;
        puVar15 = puVar23 + 0xc;
        if (bVar39) {
          puVar15 = puVar23 + 0x10;
        }
        puVar23[0xf] = uVar1;
        uVar31 = *(undefined8 *)puVar15;
        bVar38 = (uint)((ulonglong)uVar21 >> 0x20) < uVar26;
        if (uVar25 != (uint)uVar21) {
          bVar38 = (uint)uVar21 < uVar25;
        }
        uVar25 = puVar23[(ulonglong)(byte)~bVar39 * 4 + 0xc];
        uVar26 = puVar20[1];
        *(undefined8 *)(puVar23 + 0xc) = uVar31;
        puVar23[0x10] = uVar25;
        puVar23[0x11] = uVar26;
        puVar20 = puVar23 + 4;
        if (bVar38 == false) {
          puVar20 = puVar23 + 6;
          uVar21 = *(undefined8 *)(puVar23 + 4);
        }
        bVar39 = (uint)((ulonglong)uVar33 >> 0x20) < uVar22;
        if (uVar34 != (uint)uVar33) {
          bVar39 = (uint)uVar33 < uVar34;
        }
        uVar34 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 4];
        uVar2 = puVar20[1];
        *(undefined8 *)(puVar23 + 4) = uVar21;
        puVar23[6] = uVar34;
        puVar20 = puVar23 + 10;
        if (bVar39 != false) {
          puVar20 = puVar23 + 8;
        }
        puVar23[7] = uVar2;
        if (bVar39 == false) {
          uVar33 = *(undefined8 *)(puVar23 + 8);
        }
        bVar38 = uVar1 < (uint)((ulonglong)uVar31 >> 0x20);
        if (uVar37 != (uint)uVar31) {
          bVar38 = uVar37 < (uint)uVar31;
        }
        uVar37 = puVar23[(ulonglong)(bVar39 ^ 1) * 2 + 8];
        uVar1 = puVar20[1];
        *(undefined8 *)(puVar23 + 8) = uVar33;
        puVar23[10] = uVar37;
        puVar20 = puVar23 + 0xe;
        if (bVar38 != false) {
          puVar20 = puVar23 + 0xc;
        }
        puVar23[0xb] = uVar1;
        if (bVar38 != false) {
          uVar31 = *(undefined8 *)(puVar23 + 0xe);
        }
        local_1e8 = (uint)((ulonglong)uVar12 >> 0x20);
        local_1f0 = (uint)uVar12;
        bVar39 = local_1f0 < uVar25;
        if (uVar25 == local_1f0) {
          bVar39 = local_1e8 < uVar26;
        }
        puVar18 = puVar23 + 0x10;
        puVar15 = puVar23 + 0x12;
        if (bVar39) {
          puVar18 = puVar23 + 0x12;
          puVar15 = puVar23 + 0x10;
        }
        uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 0xc];
        uVar26 = puVar20[1];
        *(undefined8 *)(puVar23 + 0xc) = uVar31;
        puVar23[0xe] = uVar25;
        puVar23[0xf] = uVar26;
        uVar25 = puVar23[(ulonglong)(byte)~bVar39 * 2 + 0x10];
        uVar26 = puVar15[1];
        *(undefined8 *)(puVar23 + 0x10) = *(undefined8 *)puVar18;
        puVar23[0x12] = uVar25;
        bVar38 = (uint)((ulonglong)uVar33 >> 0x20) < uVar2;
        if (uVar34 != (uint)uVar33) {
          bVar38 = (uint)uVar33 < uVar34;
        }
        puVar20 = puVar23 + 8;
        if (bVar38 != false) {
          puVar20 = puVar23 + 6;
        }
        puVar23[0x13] = uVar26;
        if (bVar38 == false) {
          uVar33 = *(undefined8 *)(puVar23 + 6);
        }
        uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 6];
        uVar34 = puVar20[1];
        *(undefined8 *)(puVar23 + 6) = uVar33;
        puVar23[8] = uVar25;
        bVar38 = (uint)((ulonglong)uVar31 >> 0x20) < uVar1;
        if (uVar37 != (uint)uVar31) {
          bVar38 = (uint)uVar31 < uVar37;
        }
        puVar23[9] = uVar34;
        puVar20 = puVar23 + 0xc;
        if (bVar38 != false) {
          puVar20 = puVar23 + 10;
        }
        uVar25 = puVar23[(ulonglong)(bVar38 ^ 1) * 2 + 10];
        uVar34 = puVar20[1];
        if (bVar38 == false) {
          uVar31 = *(undefined8 *)(puVar23 + 10);
        }
        *(undefined8 *)(puVar23 + 10) = uVar31;
        puVar23[0xc] = uVar25;
        puVar23[0xd] = uVar34;
        uVar27 = 0xd;
      }
      if (uVar24 <= uVar27 - 1) goto LAB_14030f1d0;
      if (uVar27 != uVar24) {
        uVar27 = (ulonglong)(uint)((int)uVar27 << 3);
        do {
          FUN_14030f34a(puVar23,(longlong)puVar23 + uVar27);
          uVar27 = uVar27 + 8;
        } while (uVar24 * 8 != uVar27);
      }
      if (param_2 < 0x12) {
        return;
      }
      bVar38 = puVar23 == param_1;
      puVar23 = puVar29;
      uVar24 = param_2 - uVar17;
    } while (bVar38);
    puVar23 = puVar29 + -2;
    puVar15 = param_1 + param_2 * 2 + -2;
    puVar32 = local_140;
    lVar16 = 0;
    puVar20 = param_1;
    do {
      bVar38 = *puVar29 < *puVar20;
      if (*puVar29 == *puVar20) {
        bVar38 = puVar29[1] < puVar20[1];
      }
      puVar18 = puVar20;
      if (bVar38 != false) {
        puVar18 = puVar29;
      }
      *puVar32 = *(undefined8 *)puVar18;
      bVar39 = *puVar15 < *puVar23;
      if (*puVar15 == *puVar23) {
        bVar39 = puVar15[1] < puVar23[1];
      }
      puVar29 = puVar29 + (ulonglong)bVar38 * 2;
      puVar20 = puVar20 + (ulonglong)(bVar38 ^ 1) * 2;
      puVar32 = puVar32 + 1;
      puVar18 = puVar15;
      if (bVar39 != false) {
        puVar18 = puVar23;
      }
      local_140[param_2 + lVar16 + -1] = *(undefined8 *)puVar18;
      puVar18 = puVar15 + (ulonglong)bVar39 * 2;
      puVar15 = puVar18 + -2;
      puVar23 = puVar23 + (ulonglong)bVar39 * -2;
      lVar16 = lVar16 + -1;
    } while (-uVar17 != lVar16);
    if ((param_2 & 1) != 0) {
      bVar38 = puVar20 < puVar23 + 2;
      puVar15 = puVar29;
      if (bVar38) {
        puVar15 = puVar20;
      }
      *puVar32 = *(undefined8 *)puVar15;
      puVar20 = puVar20 + (ulonglong)bVar38 * 2;
      puVar29 = puVar29 + (ulonglong)!bVar38 * 2;
    }
    if ((puVar20 != puVar23 + 2) || (puVar29 != puVar18)) {
      FUN_14046c420();
LAB_14030f1d0:
                    /* WARNING: Does not return */
      pcVar14 = (code *)invalidInstructionException();
      (*pcVar14)();
    }
    FUN_140469a10(param_1,local_140,param_2 << 3);
  }
  return;
}


