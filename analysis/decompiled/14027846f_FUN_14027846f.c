// FUN_14027846f @ 14027846f size=1625

undefined8 * FUN_14027846f(undefined8 *param_1,longlong param_2,char *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 ******ppppppuVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  int iVar12;
  longlong local_100;
  undefined8 ******local_f8;
  undefined8 *puStack_f0;
  longlong *local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined **local_c8;
  code *local_c0;
  undefined8 **ppuStack_b8;
  code *local_b0;
  longlong lStack_a8;
  code *local_a0;
  longlong *local_98;
  code *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  code *local_60;
  undefined8 *local_58;
  longlong local_50;
  undefined8 *local_48;
  
  LOCK();
  plVar5 = (longlong *)(*(longlong *)(param_2 + 0x168) + 0x10);
  local_100 = *plVar5;
  *plVar5 = *plVar5 + 1;
  UNLOCK();
  lVar6 = *(longlong *)(param_2 + 0x150);
  if ((*(longlong *)(lVar6 + 0x15d0) == 0) ||
     (cVar4 = (**(code **)(*(longlong *)(lVar6 + 0x15d8) + 0x28))
                        (*(longlong *)(lVar6 + 0x15d0),param_2,*(undefined4 *)(param_2 + 0x170),
                         local_100,param_3), cVar4 == '\0')) {
    uVar11 = *(ulonglong *)(param_3 + 0x18);
    if (*param_3 == '\0') {
      if (0x1fff < uVar11) goto LAB_140278714;
      local_e8 = *(longlong **)(param_3 + 0x18);
      local_d8 = (undefined **)&local_f8;
      local_f8 = *(undefined8 *******)(param_3 + 8);
      puStack_f0 = *(undefined8 **)(param_3 + 0x10);
      uVar1 = *(undefined4 *)(param_2 + 0x174);
      uStack_d0 = &DAT_1400058a5;
      local_c8 = (undefined **)&local_100;
      local_c0 = FUN_140021740;
      FUN_140004220(&local_88,&DAT_1404f2728);
      FUN_1400a06e0(&local_58,uVar1,&local_88);
      FUN_14008e7de(&local_d8,param_2,&local_58);
      if ((int)local_d8 != -1) {
        param_1[3] = local_c8;
        *(int *)(param_1 + 1) = (int)local_d8;
        *(undefined4 *)((longlong)param_1 + 0xc) = local_d8._4_4_;
        *(undefined4 *)(param_1 + 2) = (undefined4)uStack_d0;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_d0._4_4_;
        *param_1 = 0x8000000000000000;
        FUN_1400011d8(local_f8,puStack_f0,1,1);
        if (*param_3 == '\0') {
          return param_1;
        }
        goto LAB_1402784dd;
      }
      ppppppuVar7 = local_f8;
      puVar10 = puStack_f0;
LAB_1402787f9:
      FUN_1400011d8(ppppppuVar7,puVar10,1,1);
    }
    else {
      if (uVar11 < 0x400) {
        ppppppuVar7 = *(undefined8 *******)(param_3 + 8);
        puVar10 = *(undefined8 **)(param_3 + 0x10);
        uStack_d0 = (undefined8 *)FUN_140361f10(0,0x80);
        if (uStack_d0 == (undefined8 *)0x0) {
          uVar8 = 1;
          puVar10 = (undefined8 *)0x80;
          goto LAB_14027878e;
        }
        local_d8 = (undefined **)&DAT_00000080;
        local_c8 = (undefined **)0x0;
        FUN_1400a00dd(&local_d8,puVar10,uVar11);
        if ((undefined8 ******)local_d8 == (undefined8 ******)0xffffffffffffffff) {
          *param_1 = 0x8000000000000005;
          param_1[1] = uStack_d0;
        }
        else {
          local_f8 = (undefined8 ******)local_d8;
          puStack_f0 = uStack_d0;
          local_e8 = (longlong *)local_c8;
          uVar1 = *(undefined4 *)(param_2 + 0x174);
          uStack_d0 = &DAT_1400058a5;
          local_c8 = (undefined **)&local_100;
          local_c0 = FUN_140021740;
          local_d8 = (undefined **)&local_f8;
          FUN_140004220(&local_88,&DAT_1404f282a);
          FUN_1400a06e0(&local_58,uVar1,&local_88);
          FUN_14008e7de(&local_d8,param_2,&local_58);
          if ((int)local_d8 == -1) {
            FUN_1400011d8(local_f8,puStack_f0,1,1);
            goto LAB_1402787f9;
          }
          param_1[3] = local_c8;
          *(int *)(param_1 + 1) = (int)local_d8;
          *(undefined4 *)((longlong)param_1 + 0xc) = local_d8._4_4_;
          *(undefined4 *)(param_1 + 2) = (undefined4)uStack_d0;
          *(undefined4 *)((longlong)param_1 + 0x14) = uStack_d0._4_4_;
          *param_1 = 0x8000000000000000;
          FUN_1400011d8(local_f8,puStack_f0,1,1);
        }
        FUN_1400011d8(ppppppuVar7,puVar10,1,1);
        if (*param_3 != '\0') {
          return param_1;
        }
        goto LAB_1402784dd;
      }
LAB_140278714:
      plVar5 = (longlong *)FUN_1400a0c6f(*(longlong *)(lVar6 + 0x14b8) + 0x10);
      if (plVar5 == (longlong *)0x0) {
        FUN_1404727d2();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar8 = *(undefined8 *)(param_2 + 0xa0);
      puVar10 = *(undefined8 **)(param_2 + 0xa8);
      local_88 = *(undefined4 *)param_3;
      uStack_84 = *(undefined4 *)(param_3 + 4);
      uStack_80 = *(undefined4 *)(param_3 + 8);
      uStack_7c = *(undefined4 *)(param_3 + 0xc);
      local_78 = *(undefined4 *)(param_3 + 0x10);
      uStack_74 = *(undefined4 *)(param_3 + 0x14);
      uStack_70 = *(undefined4 *)(param_3 + 0x18);
      uStack_6c = *(undefined4 *)(param_3 + 0x1c);
      FUN_140193de0(&local_d8,*plVar5 + 0x10);
      puVar3 = uStack_d0;
      if ((int)local_d8 == 1) {
        local_58 = uStack_d0;
        local_50 = CONCAT71(local_50._1_7_,local_c8._0_1_);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,
                      &PTR_LAB_14053e9c8,&PTR_s____cargo_registry_src_index_crat_1404e4050);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar11 = CONCAT71((int7)((ulonglong)&local_d8 >> 8),local_c8._0_1_);
      cVar4 = FUN_1400a0750(param_2);
      if (cVar4 == '\0') {
        FUN_1400246e3(puVar3,uVar11 & 0xffffffff);
        ppppppuVar7 = (undefined8 ******)CONCAT44(uStack_7c,uStack_80);
        puVar10 = (undefined8 *)CONCAT44(uStack_74,local_78);
        goto LAB_1402787f9;
      }
      if ((longlong)puVar10 < 0) {
        uVar8 = 0;
LAB_14027878e:
        FUN_14046a627(uVar8,puVar10);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (puVar10 == (undefined8 *)0x0) {
        lVar6 = 1;
        local_58 = (undefined8 *)0x0;
      }
      else {
        lVar6 = FUN_140361f10(0,puVar10);
        if (lVar6 == 0) {
          uVar8 = 1;
          goto LAB_14027878e;
        }
        FUN_140469a10(lVar6,uVar8,puVar10);
        local_58 = puVar10;
      }
      puVar9 = puVar3 + 1;
      local_50 = lVar6;
      local_48 = puVar10;
      FUN_1400a07b3(&local_d8);
      puVar10 = uStack_d0;
      if ((undefined8 ******)local_d8 != (undefined8 ******)0xffffffffffffffff) {
        local_60 = local_c0;
        local_68 = ppuStack_b8;
        local_a0 = (code *)FUN_1400490af();
        local_c0 = (code *)&DAT_140576b30;
        ppuStack_b8 = (undefined8 **)0x0;
        local_b0 = (code *)0x0;
        lStack_a8 = 0;
        local_90 = (code *)((ulonglong)local_90 & 0xffffffff00000000);
        local_98 = puVar9;
        puVar10 = (undefined8 *)FUN_1400a0964(local_60,local_68,&local_d8);
      }
      iVar12 = *(int *)(puVar10 + -1) + -1;
      do {
        *(int *)(puVar10 + -1) = iVar12 + 2;
        iVar12 = iVar12 + 1;
        cVar4 = FUN_1400a0a15(puVar10 + -7,iVar12);
      } while (cVar4 != '\0');
      FUN_1400a0ac7(&local_d8,puVar10 + -7,iVar12,&local_88);
      if ((int)local_d8 != 2) {
        FUN_1400011d8(uStack_d0,local_c8,1,1);
      }
      FUN_1400246e3(puVar3,uVar11 & 0xffffffff);
      local_58 = (undefined8 *)CONCAT44(local_58._4_4_,iVar12);
      lStack_a8 = param_2 + 0x174;
      local_d8 = &PTR_s_plugin___TAURI_CHANNEL___fetch_1404f2748;
      uStack_d0 = (undefined8 *)&LAB_1402fc805;
      local_c8 = &PTR_s_Tauri_Channel_Id_1404f2758;
      local_c0 = (code *)&LAB_1402fc805;
      ppuStack_b8 = &local_58;
      local_b0 = FUN_140016d90;
      local_a0 = FUN_140016d90;
      local_98 = &local_100;
      local_90 = FUN_140021740;
      FUN_140004220(&local_88,&DAT_1404f2768);
      FUN_14008e7de(&local_d8,param_2,&local_88);
      if ((int)local_d8 != -1) {
        param_1[3] = local_c8;
        param_1[1] = local_d8;
        param_1[2] = uStack_d0;
        *param_1 = 0x8000000000000000;
        return param_1;
      }
    }
    *param_1 = 0xffffffffffffffff;
  }
  else {
    *param_1 = 0xffffffffffffffff;
LAB_1402784dd:
    FUN_1400011d8(*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10),1,1);
  }
  return param_1;
}


