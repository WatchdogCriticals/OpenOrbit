// FUN_14032d29a @ 14032d29a size=710

void FUN_14032d29a(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 local_e0;
  longlong local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong local_a0;
  ulonglong local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  
  FUN_14032dd31(&local_e0);
  lVar2 = *param_2;
  (**(code **)(*(longlong *)(lVar2 + 0x28) + 0x28))(&local_a0,*(undefined8 *)(lVar2 + 0x20));
  if (local_d0 < local_a0) {
    ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140551750;
  }
  else {
    uVar13 = (local_d0 - local_a0) - local_a0;
    if (local_d0 - local_a0 < local_a0) {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140551768;
    }
    else {
      uVar14 = uVar13 - local_98;
      if (uVar13 < local_98) {
        ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140551780;
      }
      else {
        if (local_98 <= uVar14) {
          uVar3 = *(undefined8 *)(lVar2 + 0x20);
          lVar4 = *(longlong *)(lVar2 + 0x28);
          local_b8 = 0;
          uStack_b0 = 0;
          local_c8 = 0;
          uStack_c0 = 0;
          if (0x20 < local_a0) {
            FUN_14046c060(0,local_a0,0x20,&PTR_s____cargo_registry_src_index_crat_140551ef0);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          lVar1 = local_d8 + local_a0 + local_a0;
          lVar7 = lVar1 + local_98;
          FUN_140469a10(&local_c8,local_d8 + local_a0,local_a0);
          puVar10 = &local_88;
          local_68 = local_a0;
          local_88 = (undefined4)local_c8;
          uStack_84 = local_c8._4_4_;
          uStack_80 = (undefined4)uStack_c0;
          uStack_7c = uStack_c0._4_4_;
          local_78 = (undefined4)local_b8;
          uStack_74 = local_b8._4_4_;
          uStack_70 = (undefined4)uStack_b0;
          uStack_6c = uStack_b0._4_4_;
          uVar8 = (**(code **)(lVar4 + 0x20))(uVar3,puVar10,lVar7,local_98);
          uVar3 = *(undefined8 *)(lVar2 + 0x20);
          lVar4 = *(longlong *)(lVar2 + 0x28);
          local_b8 = 0;
          uStack_b0 = 0;
          local_c8 = 0;
          uStack_c0 = 0;
          FUN_140469a10(&local_c8,local_d8,local_a0);
          local_68 = local_a0;
          local_88 = (undefined4)local_c8;
          uStack_84 = local_c8._4_4_;
          uStack_80 = (undefined4)uStack_c0;
          uStack_7c = uStack_c0._4_4_;
          local_78 = (undefined4)local_b8;
          uStack_74 = local_b8._4_4_;
          uStack_70 = (undefined4)uStack_b0;
          uStack_6c = uStack_b0._4_4_;
          puVar11 = &local_88;
          uVar9 = (**(code **)(lVar4 + 0x18))
                            (uVar3,puVar11,lVar1,local_98,lVar7 + local_98,uVar14 - local_98);
          FUN_1400011d8(local_e0,local_d8,1,1);
          uVar13 = *(ulonglong *)(lVar2 + 0x40);
          uVar3 = *(undefined8 *)(param_1 + 0x10);
          puVar5 = *(undefined8 **)(param_1 + 0x18);
          if ((code *)*puVar5 != (code *)0x0) {
            (*(code *)*puVar5)(uVar3);
          }
          if (puVar5[1] != 0) {
            FUN_140006e1f(uVar3,puVar5[2]);
          }
          *(undefined8 *)(param_1 + 0x10) = uVar9;
          *(undefined4 **)(param_1 + 0x18) = puVar11;
          *(undefined8 *)(param_1 + 0x38) = 0;
          uVar14 = 0xffffffffffff0000;
          if (uVar13 < 0xffffffffffff0000) {
            uVar14 = uVar13;
          }
          *(ulonglong *)(param_1 + 0x30) = uVar14;
          *(undefined1 *)(param_1 + 0x49) = 1;
          uVar3 = *(undefined8 *)(param_1 + 0x20);
          puVar5 = *(undefined8 **)(param_1 + 0x28);
          if ((code *)*puVar5 != (code *)0x0) {
            (*(code *)*puVar5)(uVar3);
          }
          if (puVar5[1] != 0) {
            FUN_140006e1f(uVar3,puVar5[2]);
          }
          *(undefined8 *)(param_1 + 0x20) = uVar8;
          *(undefined4 **)(param_1 + 0x28) = puVar10;
          *(undefined8 *)(param_1 + 0x40) = 0;
          *(undefined1 *)(param_1 + 0x4a) = 1;
          return;
        }
        ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140551798;
      }
    }
  }
  FUN_14046bfb0("mid > len",0x13,ppuVar12);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


