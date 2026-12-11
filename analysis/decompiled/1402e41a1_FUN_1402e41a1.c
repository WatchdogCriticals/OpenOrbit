// FUN_1402e41a1 @ 1402e41a1 size=1800

ulonglong * FUN_1402e41a1(ulonglong *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  char cVar12;
  undefined1 uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined1 unaff_BL;
  undefined **ppuVar19;
  undefined4 uStack_e50;
  undefined4 uStack_e4c;
  undefined4 local_e28;
  undefined4 uStack_e24;
  undefined4 uStack_e20;
  undefined4 uStack_e1c;
  undefined4 local_e18;
  undefined4 uStack_e14;
  undefined4 uStack_e10;
  undefined4 uStack_e0c;
  undefined2 local_e08;
  undefined2 uStack_e06;
  undefined4 uStack_e04;
  undefined4 uStack_e00;
  undefined4 uStack_dfc;
  undefined4 local_df8;
  undefined4 uStack_df4;
  undefined4 uStack_df0;
  undefined4 uStack_dec;
  undefined4 local_de8;
  undefined4 uStack_de4;
  undefined4 uStack_de0;
  undefined4 uStack_ddc;
  undefined4 local_dd8;
  undefined4 uStack_dd4;
  undefined4 uStack_dd0;
  undefined4 uStack_dcc;
  undefined1 local_dc8;
  undefined8 local_db8;
  undefined8 uStack_db0;
  undefined4 local_da8;
  undefined4 uStack_da4;
  undefined4 uStack_da0;
  undefined4 uStack_d9c;
  undefined8 local_d98;
  undefined8 uStack_d90;
  undefined1 local_d88;
  undefined7 uStack_d87;
  undefined6 local_d7e;
  undefined2 uStack_d78;
  undefined6 uStack_d76;
  undefined8 local_d28 [12];
  char local_cc8;
  undefined1 local_cc7;
  undefined8 *local_cc0;
  undefined8 *local_cb8;
  undefined8 local_cb0;
  undefined8 local_ca8;
  undefined1 local_ca0 [8];
  undefined8 *local_c98;
  undefined8 local_c90;
  undefined8 local_c88;
  undefined1 local_c80 [8];
  undefined2 local_c78;
  char local_c70;
  byte local_c50;
  undefined1 local_c48 [34];
  undefined1 local_c26 [86];
  undefined8 local_bd0;
  undefined8 uStack_bc8;
  undefined4 uStack_bc0;
  undefined4 uStack_bbc;
  undefined8 uStack_bb8;
  undefined8 local_bb0;
  undefined8 uStack_ba8;
  undefined8 local_ba0;
  undefined8 uStack_b98;
  undefined4 local_b90;
  undefined4 uStack_b8c;
  undefined4 uStack_b88;
  undefined4 uStack_b84;
  undefined1 local_ae0 [256];
  undefined4 local_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 local_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 local_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined1 local_48;
  
  if (*(char *)(param_2 + 0x200) == '\0') {
    lVar17 = param_2 + 0xf0;
    puVar16 = local_d28;
    FUN_140469a10(puVar16,lVar17,0x100);
    ppuVar19 = (undefined **)CONCAT71((int7)((ulonglong)lVar17 >> 8),local_c70);
    if (local_c50 - 2 < 2) {
LAB_1402e4218:
      if (local_cc8 != '\0') {
        if (local_cc8 == '\x01') {
          unaff_BL = local_cc7;
        }
        else {
          puVar16 = (undefined8 *)FUN_14003948f();
          (**(code **)*local_cc0)(&local_bd0,local_cc0 + 3,local_cc0[1],local_cc0[2]);
          puVar16[2] = CONCAT44(uStack_bbc,uStack_bc0);
          puVar16[3] = uStack_bb8;
          *(undefined4 *)puVar16 = (undefined4)local_bd0;
          *(undefined4 *)((longlong)puVar16 + 4) = local_bd0._4_4_;
          *(undefined4 *)(puVar16 + 1) = (undefined4)uStack_bc8;
          *(undefined4 *)((longlong)puVar16 + 0xc) = uStack_bc8._4_4_;
        }
      }
      puVar14 = &uStack_bc0;
      (*(code *)*local_cb8)(puVar14,local_ca0,local_cb0,local_ca8);
      (*(code *)*local_c98)(&local_e28,local_c80,local_c90,local_c88);
      local_e08 = local_c78;
      local_bd0._0_2_ = CONCAT11(unaff_BL,local_cc8);
      local_ba0 = CONCAT44(uStack_e24,local_e28);
      uStack_b98 = (undefined **)CONCAT44(uStack_e1c,uStack_e20);
      local_b90 = local_e18;
      uStack_b8c = uStack_e14;
      uStack_b88 = uStack_e10;
      uStack_b84 = uStack_e0c;
      uStack_bc8 = puVar16;
      if (local_cc8 == '\0') {
        if (local_c70 == '\a' && local_bb0 != 0) {
          FUN_14002aada(&local_e28,uStack_bb8,local_bb0);
          if ((CONCAT44(uStack_e24,local_e28) == 0) || ((short)local_e18 != 0x1bb)) {
            FUN_14003a18e(&local_cc8,&DAT_14054a920);
            local_df8 = 1;
            uStack_df4 = 0;
            uStack_df0 = 0;
            uStack_dec = 0;
          }
          else {
            FUN_14003a18e(&local_cc8,&DAT_140548d70);
            local_df8 = 0x1010101;
            uStack_df4 = 0x1010101;
            uStack_df0 = 0x1010101;
            uStack_dec = 0x1010101;
          }
          (**(code **)CONCAT44(uStack_bbc,uStack_bc0))(&local_e18,&uStack_ba8,uStack_bb8,local_bb0);
          local_db8 = (undefined8 *)CONCAT44(uStack_df4,local_df8);
          uStack_db0 = (undefined4 *)CONCAT44(uStack_dec,uStack_df0);
          local_d98 = CONCAT44(uStack_e04,CONCAT22(uStack_e06,local_e08));
          uStack_d90 = CONCAT44(uStack_dfc,uStack_e00);
          local_da8 = local_e18;
          uStack_da4 = uStack_e14;
          uStack_da0 = uStack_e10;
          uStack_d9c = uStack_e0c;
          goto LAB_1402e44f4;
        }
LAB_1402e446a:
        local_db8 = (undefined8 *)0x0;
        uStack_d90._0_2_ = CONCAT11(2,(undefined1)uStack_d90);
        local_d88 = 5;
        bVar3 = true;
      }
      else {
        if (local_bb0 == 0) goto LAB_1402e446a;
        if (local_cc8 == '\x02') {
          puVar14 = (undefined4 *)FUN_14003948f();
          (**(code **)*puVar16)(&local_e28,puVar16 + 3,puVar16[1],puVar16[2]);
          puVar14[4] = local_e18;
          puVar14[5] = uStack_e14;
          puVar14[6] = uStack_e10;
          puVar14[7] = uStack_e0c;
          *puVar14 = local_e28;
          puVar14[1] = uStack_e24;
          puVar14[2] = uStack_e20;
          puVar14[3] = uStack_e1c;
        }
        (**(code **)CONCAT44(uStack_bbc,uStack_bc0))(&local_da8,&uStack_ba8,uStack_bb8,local_bb0);
        local_db8._0_2_ = CONCAT11(unaff_BL,local_cc8);
        uStack_db0 = puVar14;
LAB_1402e44f4:
        bVar3 = false;
      }
      FUN_14002a189(local_bd0 & 0xff,uStack_bc8);
      (**(code **)(CONCAT44(uStack_bbc,uStack_bc0) + 0x20))(uStack_ba8,uStack_bb8,local_bb0);
      (**(code **)(local_ba0 + 0x20))
                (CONCAT44(uStack_b84,uStack_b88),uStack_b98,CONCAT44(uStack_b8c,local_b90));
      if (bVar3) {
        ppuVar19 = (undefined **)CONCAT71(uStack_d87,local_d88);
        uStack_bb8 = CONCAT44(uStack_da4,local_da8);
        local_bb0 = CONCAT44(uStack_d9c,uStack_da0);
        uStack_ba8 = local_d98;
        local_ba0 = uStack_d90;
        uStack_bc8 = local_db8;
        uStack_bc0 = (undefined4)uStack_db0;
        uStack_bbc = uStack_db0._4_4_;
        uStack_b98 = ppuVar19;
LAB_1402e458a:
        local_bd0 = 0xffffffffffffffff;
        puVar15 = (undefined8 *)FUN_1402d4631();
        goto LAB_1402e4595;
      }
      local_e08 = (undefined2)local_d98;
      uStack_e06 = (undefined2)((ulonglong)local_d98 >> 0x10);
      uStack_e04 = local_d98._4_4_;
      uStack_e00 = (undefined4)uStack_d90;
      uStack_dfc = uStack_d90._4_4_;
      local_e18 = local_da8;
      uStack_e14 = uStack_da4;
      uStack_e10 = uStack_da0;
      uStack_e0c = uStack_d9c;
      local_e28 = (undefined4)local_db8;
      uStack_e24 = local_db8._4_4_;
      uStack_e20 = (undefined4)uStack_db0;
      uStack_e1c = uStack_db0._4_4_;
      FUN_1402e2df0(&local_bd0,param_2);
      FUN_140469a10(local_ae0,local_d28,0x100);
      local_9c0 = CONCAT22(uStack_e06,local_e08);
      local_9e0 = local_e28;
      uStack_9dc = uStack_e24;
      uStack_9d8 = uStack_e20;
      uStack_9d4 = uStack_e1c;
      local_9d0 = local_e18;
      uStack_9cc = uStack_e14;
      uStack_9c8 = uStack_e10;
      uStack_9c4 = uStack_e0c;
      uStack_9bc = uStack_e04;
      uStack_9b8 = uStack_e00;
      uStack_9b4 = uStack_dfc;
      local_48 = 0;
      puVar15 = (undefined8 *)FUN_140361f10(0,0xb90);
      if (puVar15 == (undefined8 *)0x0) {
        uVar18 = 0xb90;
        goto LAB_1402e4894;
      }
      FUN_140469a10(puVar15,&local_bd0,0xb90);
      ppuVar19 = &PTR_FUN_140547e68;
    }
    else {
      if (local_c50 == 1) {
        if (local_c70 != '\a') goto LAB_1402e4218;
        uStack_bc8 = (undefined8 *)0x0;
        local_ba0._0_2_ = CONCAT11(2,(undefined1)local_ba0);
        uStack_b98 = (undefined **)CONCAT71(uStack_b98._1_7_,3);
        goto LAB_1402e458a;
      }
      puVar16 = (undefined8 *)FUN_140361f10(0,0x88);
      if (puVar16 == (undefined8 *)0x0) {
        uVar18 = 0x88;
        goto LAB_1402e4894;
      }
      *puVar16 = 0xffffffffffffffff;
      puVar16[1] = 0;
      *(undefined1 *)((longlong)puVar16 + 0x31) = 2;
      *(undefined1 *)(puVar16 + 7) = 4;
      puVar15 = (undefined8 *)FUN_140361f10(0,8);
      if (puVar15 == (undefined8 *)0x0) {
        uVar18 = 8;
        goto LAB_1402e4894;
      }
      *puVar15 = puVar16;
      ppuVar19 = &PTR_FUN_1404c1f70;
LAB_1402e4595:
      FUN_1402c3dab(local_d28);
      FUN_1402c3e05(local_c48);
    }
    *(undefined8 **)(param_2 + 0x1f0) = puVar15;
    *(undefined ***)(param_2 + 0x1f8) = ppuVar19;
  }
  else {
    if (*(char *)(param_2 + 0x200) != '\x03') {
      FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_1405493d8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    puVar15 = *(undefined8 **)(param_2 + 0x1f0);
    ppuVar19 = *(undefined ***)(param_2 + 0x1f8);
  }
  (*(code *)ppuVar19[3])(&local_bd0,puVar15,param_3);
  uVar10 = uStack_ba8;
  lVar17 = local_bb0;
  uVar18 = uStack_bb8;
  uVar6 = uStack_bbc;
  uVar5 = uStack_bc0;
  puVar16 = uStack_bc8;
  uVar4 = local_bd0;
  if (local_bd0 == 0xfffffffffffffffe) {
    *param_1 = 0xfffffffffffffffe;
    uVar13 = 3;
  }
  else {
    uVar7 = (undefined4)local_bb0;
    uVar8 = local_bb0._4_4_;
    uVar9 = (undefined4)uStack_ba8;
    uVar11 = uStack_ba8._4_4_;
    uVar13 = (undefined1)local_ba0;
    cVar12 = local_ba0._1_1_;
    FUN_140469a10(&local_d7e,(longlong)&local_ba0 + 2,0x56);
    uVar1 = *(undefined8 *)(param_2 + 0x1f0);
    puVar15 = *(undefined8 **)(param_2 + 0x1f8);
    if ((code *)*puVar15 != (code *)0x0) {
      (*(code *)*puVar15)(uVar1);
    }
    if (puVar15[1] != 0) {
      FUN_140006e1f(uVar1,puVar15[2]);
    }
    uStack_e50 = (undefined4)uVar18;
    uStack_e4c = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar4 == -1) {
      if (cVar12 == -1) {
        puVar15 = (undefined8 *)0x0;
      }
      else {
        puVar15 = (undefined8 *)FUN_140361f10(0,0x38);
        if (puVar15 == (undefined8 *)0x0) {
          uVar18 = 0x38;
          goto LAB_1402e4894;
        }
        *puVar15 = puVar16;
        *(undefined4 *)(puVar15 + 1) = uVar5;
        *(undefined4 *)((longlong)puVar15 + 0xc) = uVar6;
        *(undefined4 *)(puVar15 + 2) = uStack_e50;
        *(undefined4 *)((longlong)puVar15 + 0x14) = uStack_e4c;
        puVar15[3] = lVar17;
        puVar15[4] = uVar10;
        *(undefined1 *)(puVar15 + 5) = uVar13;
        *(char *)((longlong)puVar15 + 0x29) = cVar12;
        *(ulonglong *)((longlong)puVar15 + 0x2a) = CONCAT26(uStack_d78,local_d7e);
        puVar15[6] = CONCAT62(uStack_d76,uStack_d78);
      }
      puVar16 = (undefined8 *)FUN_140361f10(0,0x90);
      if (puVar16 == (undefined8 *)0x0) {
        uVar18 = 0x90;
LAB_1402e4894:
        FUN_14046a644(8,uVar18);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *puVar16 = 0xffffffffffffffff;
      *(undefined2 *)(puVar16 + 0xb) = 1;
      puVar16[0x10] = puVar15;
      puVar16[0x11] = &PTR_FUN_14054cce8;
    }
    else {
      local_dc8 = uVar13;
      local_dd8 = uVar7;
      uStack_dd4 = uVar8;
      uStack_dd0 = uVar9;
      uStack_dcc = uVar11;
      local_de8 = uVar5;
      uStack_de4 = uVar6;
      uStack_de0 = uStack_e50;
      uStack_ddc = uStack_e4c;
      FUN_140469a10(local_c26,&local_d7e,0x56);
    }
    FUN_1402d9e9d(param_2);
    *param_1 = uVar4;
    param_1[1] = (ulonglong)puVar16;
    *(undefined4 *)(param_1 + 2) = local_de8;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_de4;
    *(undefined4 *)(param_1 + 3) = uStack_de0;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_ddc;
    *(undefined4 *)(param_1 + 4) = local_dd8;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_dd4;
    *(undefined4 *)(param_1 + 5) = uStack_dd0;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_dcc;
    *(undefined1 *)(param_1 + 6) = local_dc8;
    *(char *)((longlong)param_1 + 0x31) = cVar12;
    FUN_140469a10((longlong)param_1 + 0x32,local_c26,0x56);
    uVar13 = 1;
  }
  *(undefined1 *)(param_2 + 0x200) = uVar13;
  return param_1;
}


