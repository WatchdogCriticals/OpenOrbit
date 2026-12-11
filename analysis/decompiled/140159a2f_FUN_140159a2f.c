// FUN_140159a2f @ 140159a2f size=1380

void FUN_140159a2f(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 local_e78;
  undefined4 uStack_e74;
  undefined4 uStack_e70;
  undefined4 uStack_e6c;
  undefined4 local_e68;
  undefined4 uStack_e64;
  undefined4 uStack_e60;
  undefined4 uStack_e5c;
  longlong local_e58;
  undefined8 local_e48;
  undefined8 uStack_e40;
  undefined4 local_e38;
  undefined4 uStack_e34;
  undefined4 uStack_e30;
  undefined4 uStack_e2c;
  longlong local_e28;
  longlong local_e00;
  longlong local_df8;
  undefined4 local_df0;
  undefined4 uStack_dec;
  undefined4 uStack_de8;
  undefined4 uStack_de4;
  undefined4 local_de0;
  undefined4 uStack_ddc;
  undefined4 uStack_dd8;
  undefined4 uStack_dd4;
  longlong local_dd0;
  undefined8 local_dc8;
  undefined8 uStack_dc0;
  undefined8 local_db8;
  undefined8 uStack_db0;
  undefined8 uStack_da8;
  undefined4 local_da0;
  undefined4 uStack_d9c;
  undefined4 uStack_d98;
  undefined4 uStack_d94;
  longlong local_d90;
  undefined1 local_d88 [456];
  int local_bc0;
  undefined8 local_bb0;
  undefined8 local_ba8;
  undefined8 local_b90;
  undefined8 local_b88;
  longlong *local_b70;
  longlong local_b68 [4];
  undefined8 local_b48;
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  undefined4 local_b38;
  undefined4 uStack_b34;
  undefined4 uStack_b30;
  undefined4 uStack_b2c;
  uint local_b28;
  undefined1 uStack_b24;
  undefined2 uStack_b23;
  undefined1 uStack_b21;
  undefined4 local_b20;
  undefined4 uStack_b1c;
  undefined4 uStack_b18;
  undefined4 uStack_b14;
  longlong local_b10;
  undefined4 local_b08;
  undefined4 uStack_b04;
  undefined4 uStack_b00;
  undefined4 uStack_afc;
  undefined4 local_af8;
  undefined4 uStack_af4;
  undefined4 uStack_af0;
  undefined4 uStack_aec;
  longlong local_ae8;
  undefined1 local_ae0 [456];
  longlong local_918;
  undefined4 local_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  undefined4 local_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  undefined8 local_8f0;
  longlong local_8e8;
  undefined8 uStack_8e0;
  longlong local_8d8;
  longlong local_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  longlong local_8b0;
  undefined8 local_8a8;
  longlong lStack_8a0;
  undefined4 local_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 local_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  longlong local_878;
  undefined1 local_870 [472];
  undefined8 local_698 [70];
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  longlong local_448;
  undefined1 local_278 [584];
  
  FUN_140004610(&local_dc8,*(undefined8 *)(param_3 + 0x110),*(undefined8 *)(param_3 + 0x118));
  lVar11 = *(longlong *)(param_3 + 0xd8);
  if (lVar11 != 2) {
    FUN_1403de402(&uStack_b40,*(undefined8 *)(param_3 + 0xf0),*(undefined8 *)(param_3 + 0xf8));
    lVar10 = (ulonglong)*(uint *)(param_3 + 0x101) << 8;
    if (*(byte *)(param_3 + 0x100) == 0) {
      lVar10 = 0;
    }
    local_b48 = *(undefined8 *)(param_3 + 0xe0);
    local_b28 = (uint)*(byte *)(param_3 + 0x100) | (uint)lVar10;
    uStack_b23 = *(undefined2 *)(param_3 + 0x105);
    uStack_b24 = (undefined1)((ulonglong)lVar10 >> 0x20);
  }
  FUN_1403e19f1(&local_b20,param_3);
  local_8e8 = local_dc8;
  uStack_8e0 = uStack_dc0;
  local_8d8 = local_db8;
  local_8c8 = 0;
  uStack_8c0 = 0;
  local_910 = (undefined4)local_b48;
  uStack_90c = local_b48._4_4_;
  uStack_908 = uStack_b40;
  uStack_904 = uStack_b3c;
  local_900 = local_b38;
  uStack_8fc = uStack_b34;
  uStack_8f8 = uStack_b30;
  uStack_8f4 = uStack_b2c;
  local_8f0 = CONCAT17(uStack_b21,CONCAT25(uStack_b23,CONCAT14(uStack_b24,local_b28)));
  local_918 = lVar11;
  local_8d0 = param_2;
  if (*(longlong *)(param_3 + 0x198) == -1) {
    lVar11 = CONCAT44(uStack_b1c,local_b20);
    lVar10 = CONCAT44(uStack_b14,uStack_b18);
    lVar12 = local_b10;
LAB_140159d56:
    lVar9 = local_ae8;
    uVar8 = uStack_aec;
    uVar7 = uStack_af0;
    uVar6 = uStack_af4;
    uVar5 = local_af8;
    uVar4 = uStack_afc;
    uVar3 = uStack_b00;
    uVar2 = uStack_b04;
    uVar1 = local_b08;
    FUN_140469a10(local_278,local_ae0,0x230);
    local_dc8 = CONCAT44(uVar2,uVar1);
    uStack_dc0 = CONCAT44(uVar4,uVar3);
    local_db8 = CONCAT44(uVar6,uVar5);
    uStack_db0 = CONCAT44(uVar8,uVar7);
    uStack_da8 = lVar9;
    if (lVar11 != 2) {
      FUN_140469a10(param_1 + 8,local_278,0x230);
      param_1[1] = lVar10;
      param_1[2] = lVar12;
      *(undefined4 *)(param_1 + 3) = (undefined4)local_dc8;
      *(undefined4 *)((longlong)param_1 + 0x1c) = local_dc8._4_4_;
      *(undefined4 *)(param_1 + 4) = (undefined4)uStack_dc0;
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_dc0._4_4_;
      *(undefined4 *)(param_1 + 5) = (undefined4)local_db8;
      *(undefined4 *)((longlong)param_1 + 0x2c) = local_db8._4_4_;
      *(undefined4 *)(param_1 + 6) = (undefined4)uStack_db0;
      *(undefined4 *)((longlong)param_1 + 0x34) = uStack_db0._4_4_;
      param_1[7] = uStack_da8;
      FUN_14015a022(param_1 + 0x4e,param_3);
      goto LAB_140159f2c;
    }
  }
  else {
    lVar10 = -0x7fffffffffffffe4;
    FUN_1400e95be(&local_dc8,*(longlong *)(param_2 + 0x88) + 0x10,*(undefined8 *)(param_3 + 0x1a0),
                  *(undefined8 *)(param_3 + 0x1a8));
    lVar11 = local_db8;
    local_698[0] = 0x800000000000001c;
    if (local_dc8 == -1) {
      FUN_14008a428(&local_b20);
      lVar12 = -1;
    }
    else {
      local_468 = (undefined4)uStack_db0;
      uStack_464 = uStack_db0._4_4_;
      uStack_460 = (undefined4)uStack_da8;
      uStack_45c = uStack_da8._4_4_;
      local_458 = local_da0;
      uStack_454 = uStack_d9c;
      uStack_450 = uStack_d98;
      uStack_44c = uStack_d94;
      local_448 = local_d90;
      FUN_140469a10(local_870,local_d88,0x1d8);
      FUN_1400827b6(local_698);
      local_8a8 = uStack_dc0;
      lStack_8a0 = lVar11;
      local_898 = local_468;
      uStack_894 = uStack_464;
      uStack_890 = uStack_460;
      uStack_88c = uStack_45c;
      local_888 = local_458;
      uStack_884 = uStack_454;
      uStack_880 = uStack_450;
      uStack_87c = uStack_44c;
      local_878 = local_448;
      local_8b0 = local_dc8;
      FUN_140469a10(&local_dc8,&local_b20,0x270);
      FUN_140469a10(&local_468,&uStack_b00,0x1e8);
      FUN_1400e6ad5(&local_e00,&local_8b0);
      if (local_e00 == -1) {
        local_dc8 = CONCAT44(uStack_b1c,local_b20);
        uStack_dc0 = CONCAT44(uStack_b14,uStack_b18);
        local_db8 = 2;
        uStack_db0 = local_df8;
        FUN_140469a10(&uStack_da8,&local_468,0x1e8);
        lVar11 = uStack_db0;
        lVar12 = local_db8;
        local_e48 = uStack_db0;
        uStack_e40 = uStack_da8;
        local_e38 = local_da0;
        uStack_e34 = uStack_d9c;
        uStack_e30 = uStack_d98;
        uStack_e2c = uStack_d94;
        local_e28 = local_d90;
        FUN_140469a10(local_698,local_d88,0x230);
        lVar10 = uStack_dc0;
        if (local_dc8 != 2) {
          FUN_140469a10(local_ae0,local_698,0x230);
          local_e48._0_4_ = (undefined4)lVar11;
          local_e48._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
          uStack_e40._0_4_ = (undefined4)uStack_da8;
          uStack_e40._4_4_ = (undefined4)((ulonglong)uStack_da8 >> 0x20);
          local_b08 = (undefined4)local_e48;
          uStack_b04 = local_e48._4_4_;
          uStack_b00 = (undefined4)uStack_e40;
          uStack_afc = uStack_e40._4_4_;
          local_af8 = local_da0;
          uStack_af4 = uStack_d9c;
          uStack_af0 = uStack_d98;
          uStack_aec = uStack_d94;
          local_ae8 = local_d90;
          FUN_1400849c3(&local_8b0);
          lVar11 = local_dc8;
          goto LAB_140159d56;
        }
      }
      else {
        local_e28 = local_dd0;
        local_e38 = local_de0;
        uStack_e34 = uStack_ddc;
        uStack_e30 = uStack_dd8;
        uStack_e2c = uStack_dd4;
        local_e48 = CONCAT44(uStack_dec,local_df0);
        uStack_e40 = CONCAT44(uStack_de4,uStack_de8);
        FUN_140097b7a(&local_b20);
        FUN_1400011d8(local_b90,local_b88,1,1);
        if (local_b70 != (longlong *)0x0) {
          LOCK();
          *local_b70 = *local_b70 + -1;
          UNLOCK();
          if (*local_b70 == 0) {
            FUN_1403b7b0d(&local_b70);
          }
        }
        if (local_b68[0] != 0) {
          FUN_14007a030(local_b68);
        }
        lVar10 = local_e00;
        lVar12 = local_df8;
        if (local_bc0 != 2) {
          FUN_1400011d8(local_bb0,local_ba8,1,1);
        }
      }
      local_e78 = (undefined4)local_e48;
      uStack_e74 = local_e48._4_4_;
      uStack_e70 = (undefined4)uStack_e40;
      uStack_e6c = uStack_e40._4_4_;
      local_e68 = local_e38;
      uStack_e64 = uStack_e34;
      uStack_e60 = uStack_e30;
      uStack_e5c = uStack_e2c;
      local_e58 = local_e28;
      FUN_1400849c3(&local_8b0);
    }
    local_dc8 = CONCAT44(uStack_e74,local_e78);
    uStack_dc0 = CONCAT44(uStack_e6c,uStack_e70);
    local_db8 = CONCAT44(uStack_e64,local_e68);
    uStack_db0 = CONCAT44(uStack_e5c,uStack_e60);
    uStack_da8 = local_e58;
  }
  param_1[1] = lVar10;
  param_1[2] = lVar12;
  param_1[3] = local_dc8;
  param_1[4] = uStack_dc0;
  param_1[5] = local_db8;
  param_1[6] = uStack_db0;
  param_1[7] = uStack_da8;
  lVar11 = 2;
LAB_140159f2c:
  *param_1 = lVar11;
  return;
}


