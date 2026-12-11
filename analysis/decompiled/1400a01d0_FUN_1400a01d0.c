// FUN_1400a01d0 @ 1400a01d0 size=1296

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1400a01d0(undefined8 *param_1,longlong param_2,int *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 unaff_RBP;
  ulonglong uVar11;
  int iVar12;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined **local_d8;
  undefined1 *local_d0;
  undefined ***pppuStack_c8;
  code *local_c0;
  longlong lStack_b8;
  code *local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined **local_80;
  undefined1 *local_78;
  undefined **local_70;
  undefined1 *local_68;
  longlong local_60;
  undefined1 *local_58;
  undefined ***local_50;
  undefined8 *local_48;
  
  uVar11 = *(ulonglong *)(param_3 + 6);
  if (*param_3 == 1) {
    if (0x3ff < uVar11) goto LAB_1400a0365;
    uVar7 = *(undefined8 *)(param_3 + 2);
    uVar8 = *(undefined8 *)(param_3 + 4);
    uStack_e0 = (undefined1 *)FUN_140361f10(0,0x80);
    if (uStack_e0 == (undefined1 *)0x0) {
      uVar7 = 1;
      puVar10 = (undefined1 *)0x80;
      goto LAB_1400a03d1;
    }
    local_e8 = (undefined **)0x80;
    local_d8 = (undefined **)0x0;
    FUN_1400a00dd(&local_e8,uVar8,uVar11);
    if (local_e8 == (undefined **)0xffffffffffffffff) {
      *param_1 = 0x8000000000000005;
      param_1[1] = uStack_e0;
LAB_1400a0447:
      FUN_1400011d8(uVar7,uVar8,1,1);
      return param_1;
    }
    local_50 = &local_80;
    local_80 = local_e8;
    local_78 = uStack_e0;
    local_70 = local_d8;
    uVar1 = *(undefined4 *)(param_2 + 0x168);
    local_48 = &DAT_1400058a5;
    FUN_140004220(&local_e8,&DAT_1404f2a52);
    FUN_1400a06e0(&local_68,uVar1,&local_e8);
    FUN_14008e7de(&local_e8,param_2,&local_68);
    if ((int)local_e8 != -1) {
      param_1[3] = local_d8;
      *(int *)(param_1 + 1) = (int)local_e8;
      *(undefined4 *)((longlong)param_1 + 0xc) = local_e8._4_4_;
      *(undefined4 *)(param_1 + 2) = (undefined4)uStack_e0;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_e0._4_4_;
      *param_1 = 0x8000000000000000;
      FUN_1400011d8(local_80,local_78,1,1);
      goto LAB_1400a0447;
    }
    FUN_1400011d8(local_80,local_78,1,1);
LAB_1400a03f6:
    FUN_1400011d8(uVar7,uVar8,1,1);
  }
  else {
    if (uVar11 < 0x2000) {
      FUN_1400a06e0(&local_68,*(undefined4 *)(param_2 + 0x168),param_3 + 2);
      FUN_14008e7de(&local_e8,param_2,&local_68);
    }
    else {
LAB_1400a0365:
      plVar5 = (longlong *)
               FUN_1400a0c6f(*(longlong *)(*(longlong *)(param_2 + 0x150) + 0x14b8) + 0x10);
      if (plVar5 == (longlong *)0x0) {
        FUN_1404727d2();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar7 = *(undefined8 *)(param_2 + 0xa0);
      puVar10 = *(undefined1 **)(param_2 + 0xa8);
      FUN_140193de0(&local_e8,*plVar5 + 0x10);
      puVar3 = uStack_e0;
      if ((int)local_e8 == 1) {
        local_68 = uStack_e0;
        local_60 = CONCAT71(local_60._1_7_,local_d8._0_1_);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_LAB_14053e9c8,&PTR_s____cargo_registry_src_index_crat_1404e4050);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar11 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_d8._0_1_);
      cVar4 = FUN_1400a0750(param_2);
      if (cVar4 == '\0') {
        FUN_1400246e3(puVar3,uVar11 & 0xffffffff);
        uVar7 = *(undefined8 *)(param_3 + 2);
        uVar8 = *(undefined8 *)(param_3 + 4);
        goto LAB_1400a03f6;
      }
      if ((longlong)puVar10 < 0) {
        uVar7 = 0;
LAB_1400a03d1:
        FUN_14046a627(uVar7,puVar10);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (puVar10 == (undefined1 *)0x0) {
        lVar6 = 1;
        local_68 = (undefined1 *)0x0;
      }
      else {
        lVar6 = FUN_140361f10(0,puVar10);
        if (lVar6 == 0) {
          uVar7 = 1;
          goto LAB_1400a03d1;
        }
        FUN_140469a10(lVar6,uVar7,puVar10);
        local_68 = puVar10;
      }
      puVar9 = puVar3 + 8;
      local_60 = lVar6;
      local_58 = puVar10;
      FUN_1400a07b3(&local_e8);
      puVar10 = uStack_e0;
      if (local_e8 != (undefined **)0xffffffffffffffff) {
        local_98 = local_d8;
        local_88 = local_d0;
        local_90 = pppuStack_c8;
        local_b0 = (code *)FUN_1400490af();
        local_d8 = local_98;
        local_d0 = &DAT_140576b30;
        pppuStack_c8 = (undefined ***)0x0;
        local_c0 = (code *)0x0;
        lStack_b8 = 0;
        local_a0 = 0;
        local_a8 = puVar9;
        puVar10 = (undefined1 *)FUN_1400a0964(local_88,local_90,&local_e8);
      }
      iVar12 = *(int *)(puVar10 + -8) + -1;
      do {
        *(int *)(puVar10 + -8) = iVar12 + 2;
        iVar12 = iVar12 + 1;
        cVar4 = FUN_1400a0a15(puVar10 + -0x38,iVar12);
      } while (cVar4 != '\0');
      FUN_1400a0ac7(&local_e8,puVar10 + -0x38,iVar12,param_3);
      if ((int)local_e8 != 2) {
        FUN_1400011d8(uStack_e0,local_d8,1,1);
      }
      FUN_1400246e3(puVar3,uVar11 & 0xffffffff);
      pppuStack_c8 = &local_80;
      local_80 = (undefined **)CONCAT44(local_80._4_4_,iVar12);
      lStack_b8 = param_2 + 0x168;
      local_e8 = &PTR_s_plugin___TAURI_CHANNEL___fetch_1404f2748;
      uStack_e0 = &LAB_1402fc805;
      local_d8 = &PTR_s_Tauri_Channel_Id_1404f2758;
      local_d0 = &LAB_1402fc805;
      local_c0 = FUN_140016d90;
      local_b0 = FUN_140016d90;
      FUN_140004220(&local_68,&DAT_1404f29a8);
      FUN_14008e7de(&local_e8,param_2,&local_68);
    }
    if ((int)local_e8 != -1) {
      param_1[3] = local_d8;
      param_1[1] = local_e8;
      param_1[2] = uStack_e0;
      *param_1 = 0x8000000000000000;
      return param_1;
    }
  }
  *param_1 = 0xffffffffffffffff;
  return param_1;
}


