// FUN_14020f118 @ 14020f118 size=3115

void FUN_14020f118(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  int param_5,longlong param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void **ppvVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  bool bVar20;
  undefined8 local_108;
  void *local_100;
  ulonglong local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  longlong local_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  longlong local_b8;
  undefined8 local_b0;
  void *local_a8;
  ulonglong local_a0;
  undefined8 *local_98;
  void *local_90 [2];
  ulonglong local_80 [8];
  
  if (param_2 <= &DAT_00000020) {
LAB_14020f13f:
    if ((undefined8 *)0x1 < param_2) {
      if (param_4 < param_2 + 2) {
LAB_14020fd23:
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar15 = (ulonglong)param_2 >> 1;
      puVar9 = param_3 + uVar15 * 10;
      if (param_2 < &DAT_00000008) {
        puVar14 = param_1;
        puVar17 = param_3;
        for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar17 = puVar17 + 1;
        }
        puVar14 = param_1 + uVar15 * 10;
        puVar17 = puVar9;
        for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar17 = puVar17 + 1;
        }
        local_f0 = (undefined8 *)0x1;
      }
      else {
        FUN_14020ff87(param_1,param_3);
        FUN_14020ff87(param_1 + uVar15 * 10,puVar9);
        local_f0 = (undefined8 *)0x4;
      }
      local_80[0] = 0;
      local_80[1] = uVar15;
      local_d8 = (undefined8 *)((longlong)param_2 - uVar15);
      lVar19 = (ulonglong)(uint)((int)local_f0 << 4) * 5;
      local_c0 = (undefined8 *)((longlong)param_3 + lVar19);
      local_c8 = (undefined1 *)(lVar19 + (longlong)param_1);
      local_d0 = -(longlong)local_f0;
      puVar14 = (undefined8 *)0x0;
      lVar19 = 0;
      local_e0 = (undefined8 *)uVar15;
      do {
        uVar15 = local_80[lVar19];
        puVar17 = local_d8;
        if (uVar15 == 0) {
          puVar17 = local_e0;
        }
        local_e8 = puVar14;
        if (local_f0 < puVar17) {
          puVar10 = (undefined8 *)((longlong)local_c0 + uVar15 * 0x50);
          puVar16 = (undefined8 *)(local_c8 + uVar15 * 0x50);
          lVar19 = (longlong)puVar17 + local_d0;
          do {
            puVar14 = puVar16;
            puVar17 = puVar10;
            for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
              *puVar17 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar17 = puVar17 + 1;
            }
            puVar14 = puVar10;
            FUN_14020de11(param_3 + uVar15 * 10,puVar10);
            puVar10 = puVar10 + 10;
            puVar16 = puVar16 + 10;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
        }
        lVar19 = 1;
        puVar14 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar14 >> 8),1);
      } while (((ulonglong)local_e8 & 1) == 0);
      puVar14 = puVar9 + -10;
      puVar10 = param_3 + (longlong)param_2 * 10 + -10;
      local_e8 = param_1 + (longlong)param_2 * 10;
      puVar17 = local_e0;
      do {
        local_e8 = local_e8 + -10;
        local_f0 = puVar14;
        local_e0 = puVar17;
        FUN_140001e30(&local_108,puVar9[4],puVar9[5]);
        FUN_140001e30(local_90,param_3[4],param_3[5]);
        pvVar5 = local_90[1];
        pvVar4 = local_100;
        lVar19 = local_f8 - local_80[0];
        uVar15 = local_80[0];
        if (local_f8 < local_80[0]) {
          uVar15 = local_f8;
        }
        iVar6 = memcmp(local_100,local_90[1],uVar15);
        if (iVar6 != 0) {
          lVar19 = (longlong)iVar6;
        }
        FUN_1400011d8(local_90[0],pvVar5,1,1);
        FUN_1400011d8(local_108,pvVar4,1,1);
        puVar17 = local_e0;
        puVar14 = puVar9;
        if (-1 < lVar19) {
          puVar14 = param_3;
        }
        puVar16 = param_1;
        for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar16 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        }
        puVar9 = (undefined8 *)((ulonglong)(uint)((int)(lVar19 >> 0x3f) * -0x50) + (longlong)puVar9)
        ;
        param_1 = param_1 + 10;
        param_3 = (undefined8 *)((ulonglong)((uint)(-1 < lVar19) * 0x50) + (longlong)param_3);
        FUN_140001e30(&local_108,puVar10[4],puVar10[5]);
        puVar14 = local_f0;
        FUN_140001e30(local_90,local_f0[4],local_f0[5]);
        pvVar5 = local_90[1];
        pvVar4 = local_100;
        lVar19 = local_f8 - local_80[0];
        uVar15 = local_80[0];
        if (local_f8 < local_80[0]) {
          uVar15 = local_f8;
        }
        iVar6 = memcmp(local_100,local_90[1],uVar15);
        if (iVar6 != 0) {
          lVar19 = (longlong)iVar6;
        }
        FUN_1400011d8(local_90[0],pvVar5,1,1);
        FUN_1400011d8(local_108,pvVar4,1,1);
        puVar16 = puVar14;
        if (-1 < lVar19) {
          puVar16 = puVar10;
        }
        puVar11 = local_e8;
        for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar11 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar11 = puVar11 + 1;
        }
        puVar10 = puVar10 + (ulonglong)(-1 < lVar19) * -10;
        puVar14 = puVar14 + (lVar19 >> 0x3f) * 10;
        puVar17 = (undefined8 *)((longlong)puVar17 - 1);
      } while (puVar17 != (undefined8 *)0x0);
      if (((ulonglong)param_2 & 1) != 0) {
        bVar20 = param_3 < puVar14 + 10;
        puVar17 = puVar9;
        if (bVar20) {
          puVar17 = param_3;
        }
        for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
          *param_1 = *puVar17;
          puVar17 = puVar17 + 1;
          param_1 = param_1 + 1;
        }
        param_3 = (undefined8 *)((longlong)param_3 + (ulonglong)((uint)bVar20 * 0x50));
        puVar9 = (undefined8 *)((longlong)puVar9 + (ulonglong)((uint)!bVar20 * 0x50));
      }
      if ((param_3 != puVar14 + 10) || (puVar9 != puVar10 + 10)) {
        FUN_14046c420();
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    return;
  }
  local_b8 = param_6;
  local_98 = param_3 + -10;
  local_c0 = param_4;
LAB_14020f1dd:
  param_4 = local_c0;
  do {
    if (param_5 == 0) {
      FUN_14020e807(param_1,param_2,param_3,param_4,1);
      return;
    }
    puVar14 = param_1 + ((ulonglong)param_2 >> 3) * 0x28;
    puVar9 = param_1 + ((ulonglong)param_2 >> 3) * 0x46;
    local_e8 = param_2;
    if (param_2 < (undefined8 *)0x40) {
      uVar1 = param_1[4];
      uVar2 = param_1[5];
      FUN_140001e30(&local_108,uVar1,uVar2);
      local_f0 = (undefined8 *)puVar14[4];
      local_d8 = (undefined8 *)puVar14[5];
      FUN_140001e30(local_90);
      pvVar5 = local_90[1];
      pvVar4 = local_100;
      local_c8 = (undefined1 *)CONCAT44(local_c8._4_4_,param_5);
      puVar10 = (undefined8 *)(local_f8 - local_80[0]);
      uVar15 = local_80[0];
      if (local_f8 < local_80[0]) {
        uVar15 = local_f8;
      }
      iVar6 = memcmp(local_100,local_90[1],uVar15);
      if (iVar6 != 0) {
        puVar10 = (undefined8 *)(longlong)iVar6;
      }
      FUN_1400011d8(local_90[0],pvVar5,1,1);
      FUN_1400011d8(local_108,pvVar4,1,1);
      FUN_140001e30(&local_108,uVar1,uVar2);
      uVar1 = puVar9[4];
      local_d0 = puVar9[5];
      FUN_140001e30(local_90,uVar1);
      pvVar5 = local_90[1];
      pvVar4 = local_100;
      uVar18 = local_f8 - local_80[0];
      uVar15 = local_80[0];
      if (local_f8 < local_80[0]) {
        uVar15 = local_f8;
      }
      iVar6 = memcmp(local_100,local_90[1],uVar15);
      if (iVar6 != 0) {
        uVar18 = (longlong)iVar6;
      }
      param_5 = (int)local_c8;
      FUN_1400011d8(local_90[0],pvVar5,1,1);
      param_2 = local_e8;
      FUN_1400011d8(local_108,pvVar4,1,1);
      puVar17 = param_1;
      local_e0 = puVar10;
      if (-1 < (longlong)(uVar18 ^ (ulonglong)puVar10)) {
        FUN_140001e30(&local_108,local_f0,local_d8);
        FUN_140001e30(local_90,uVar1,local_d0);
        pvVar5 = local_90[1];
        pvVar4 = local_100;
        uVar18 = local_f8 - local_80[0];
        uVar15 = local_80[0];
        if (local_f8 < local_80[0]) {
          uVar15 = local_f8;
        }
        iVar6 = memcmp(local_100,local_90[1],uVar15);
        if (iVar6 != 0) {
          uVar18 = (longlong)iVar6;
        }
        param_5 = (int)local_c8;
        FUN_1400011d8(local_90[0],pvVar5,1,1);
        param_2 = local_e8;
        FUN_1400011d8(local_108,pvVar4,1,1);
        puVar17 = puVar14;
        if ((longlong)(uVar18 ^ (ulonglong)local_e0) < 0) {
          puVar17 = puVar9;
        }
      }
    }
    else {
      puVar17 = (undefined8 *)FUN_14020fd43(param_1,puVar14,puVar9);
    }
    puVar9 = local_c0;
    local_d8 = (undefined8 *)
               (((ulonglong)((longlong)puVar17 - (longlong)param_1) >> 4) * -0x3333333333333333);
    puVar14 = puVar17;
    ppvVar12 = local_90;
    for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
      *ppvVar12 = (void *)*puVar14;
      puVar14 = puVar14 + 1;
      ppvVar12 = ppvVar12 + 1;
    }
    local_c8 = (undefined1 *)CONCAT44(local_c8._4_4_,param_5 + -1);
    local_f0 = puVar17;
    if (local_b8 != 0) {
      FUN_140001e30(&local_b0,*(undefined8 *)(local_b8 + 0x20),*(undefined8 *)(local_b8 + 0x28));
      FUN_140001e30(&local_108,local_f0[4],local_f0[5]);
      pvVar5 = local_a8;
      pvVar4 = local_100;
      lVar19 = local_a0 - local_f8;
      uVar15 = local_f8;
      if (local_a0 < local_f8) {
        uVar15 = local_a0;
      }
      iVar6 = memcmp(local_a8,local_100,uVar15);
      if (iVar6 != 0) {
        lVar19 = (longlong)iVar6;
      }
      FUN_1400011d8(local_108,pvVar4,1,1);
      FUN_1400011d8(local_b0,pvVar5,1,1);
      puVar14 = param_2;
      if (-1 < lVar19) break;
    }
    if (puVar9 < param_2) goto LAB_14020fd23;
    local_d0 = (longlong)param_2 * 0x50;
    puVar9 = param_3 + (longlong)param_2 * 10;
    param_2 = (undefined8 *)0x0;
    puVar17 = local_d8;
    puVar14 = param_1;
    while( true ) {
      puVar10 = local_f0;
      lVar19 = (longlong)puVar17 * 10;
      local_e0 = puVar17;
      puVar17 = local_e8;
      for (; local_e8 = puVar17, puVar14 < param_1 + lVar19; puVar14 = puVar14 + 10) {
        FUN_140001e30(&local_b0,puVar14[4],puVar14[5]);
        FUN_140001e30(&local_108,puVar10[4],puVar10[5]);
        pvVar5 = local_a8;
        pvVar4 = local_100;
        lVar8 = local_a0 - local_f8;
        uVar15 = local_f8;
        if (local_a0 < local_f8) {
          uVar15 = local_a0;
        }
        iVar6 = memcmp(local_a8,local_100,uVar15);
        if (iVar6 != 0) {
          lVar8 = (longlong)iVar6;
        }
        FUN_1400011d8(local_108,pvVar4,1,1);
        FUN_1400011d8(local_b0,pvVar5,1,1);
        puVar9 = puVar9 + -10;
        puVar17 = puVar9;
        if (lVar8 < 0) {
          puVar17 = param_3;
        }
        puVar16 = puVar14;
        puVar17 = puVar17 + (longlong)param_2 * 10;
        for (lVar7 = 10; lVar7 != 0; lVar7 = lVar7 + -1) {
          *puVar17 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        param_2 = (undefined8 *)((longlong)param_2 - (lVar8 >> 0x3f));
        puVar17 = local_e8;
      }
      if (local_e0 == puVar17) break;
      puVar16 = puVar9 + (longlong)param_2 * 10 + -10;
      puVar9 = puVar9 + -10;
      puVar10 = puVar14;
      for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
        *puVar16 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar16 = puVar16 + 1;
      }
      puVar14 = puVar14 + 10;
    }
    FUN_140469a10(param_1,param_3,(longlong)param_2 * 0x50);
    param_4 = local_c0;
    lVar19 = (longlong)puVar17 - (longlong)param_2;
    if (lVar19 != 0) {
      puVar9 = param_1 + (longlong)param_2 * 10;
      puVar14 = (undefined8 *)(local_d0 + (longlong)local_98);
      lVar8 = lVar19;
      do {
        puVar17 = puVar14;
        puVar10 = puVar9;
        for (lVar7 = 10; lVar7 != 0; lVar7 = lVar7 + -1) {
          *puVar10 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar9 = puVar9 + 10;
        puVar14 = puVar14 + -10;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    param_5 = (int)local_c8;
    puVar14 = local_e8;
    puVar9 = local_c0;
    if (param_2 == (undefined8 *)0x0) break;
    if (local_e8 < param_2) {
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
      goto LAB_14020fd23;
    }
    FUN_14020f118(param_1 + (longlong)param_2 * 10,lVar19,param_3,local_c0,(int)local_c8,local_90);
    if (param_2 < &DAT_00000021) goto LAB_14020f13f;
  } while( true );
  if (puVar9 < puVar14) goto LAB_14020fd23;
  local_d0 = (longlong)puVar14 * 0x50;
  puVar9 = param_3 + (longlong)puVar14 * 10;
  puVar17 = (undefined8 *)0x0;
  puVar14 = param_1;
  while( true ) {
    puVar10 = local_f0;
    local_e0 = param_1 + (longlong)local_d8 * 10;
    if (puVar14 < local_e0) {
      do {
        FUN_140001e30(&local_b0,puVar10[4],puVar10[5]);
        FUN_140001e30(&local_108,puVar14[4],puVar14[5]);
        pvVar5 = local_a8;
        pvVar4 = local_100;
        lVar19 = local_a0 - local_f8;
        uVar15 = local_f8;
        if (local_a0 < local_f8) {
          uVar15 = local_a0;
        }
        iVar6 = memcmp(local_a8,local_100,uVar15);
        if (iVar6 != 0) {
          lVar19 = (longlong)iVar6;
        }
        FUN_1400011d8(local_108,pvVar4,1,1);
        FUN_1400011d8(local_b0,pvVar5,1,1);
        puVar9 = puVar9 + -10;
        puVar16 = puVar9;
        if (-1 < lVar19) {
          puVar16 = param_3;
        }
        puVar11 = puVar14;
        puVar16 = puVar16 + (longlong)puVar17 * 10;
        for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar16 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar16 = puVar16 + 1;
        }
        puVar17 = (undefined8 *)((ulonglong)(-1 < lVar19) + (longlong)puVar17);
        puVar14 = puVar14 + 10;
      } while (puVar14 < local_e0);
    }
    puVar10 = local_e8;
    if (local_d8 == local_e8) break;
    puVar9 = puVar9 + -10;
    puVar10 = puVar14;
    puVar16 = param_3 + (longlong)puVar17 * 10;
    for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
      *puVar16 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar16 = puVar16 + 1;
    }
    puVar17 = (undefined8 *)((longlong)puVar17 + 1);
    puVar14 = puVar14 + 10;
    local_d8 = local_e8;
  }
  FUN_140469a10(param_1,param_3,(longlong)puVar17 * 0x50);
  param_2 = (undefined8 *)((longlong)puVar10 - (longlong)puVar17);
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  puVar9 = param_1 + (longlong)puVar17 * 10;
  puVar16 = (undefined8 *)(local_d0 + (longlong)local_98);
  puVar14 = param_2;
  do {
    puVar11 = puVar16;
    puVar13 = puVar9;
    for (lVar19 = 10; lVar19 != 0; lVar19 = lVar19 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    puVar9 = puVar9 + 10;
    puVar16 = puVar16 + -10;
    puVar14 = (undefined8 *)((longlong)puVar14 + -1);
  } while (puVar14 != (undefined8 *)0x0);
  if (puVar10 < puVar17) {
    FUN_14046c060(puVar17,puVar10,puVar10,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  param_1 = param_1 + (longlong)puVar17 * 10;
  local_b8 = 0;
  param_4 = local_c0;
  param_5 = (int)local_c8;
  if (param_2 < &DAT_00000021) goto LAB_14020f13f;
  goto LAB_14020f1dd;
}


