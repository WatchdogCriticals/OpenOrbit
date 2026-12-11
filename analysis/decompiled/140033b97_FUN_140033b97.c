// FUN_140033b97 @ 140033b97 size=169

void FUN_140033b97(undefined8 *param_1,longlong param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  
  uVar7 = *(ulonglong *)(param_2 + 0x28);
  if (param_3 < uVar7) {
    lVar9 = param_3 * 0x68;
    if (*(int *)(*(longlong *)(param_2 + 0x20) + lVar9) == 1) {
      FUN_1400317fa(param_2,*(undefined8 *)(*(longlong *)(param_2 + 0x20) + lVar9 + 8));
      uVar7 = *(ulonglong *)(param_2 + 0x28);
    }
    if (param_3 < uVar7) {
      lVar2 = *(longlong *)(param_2 + 0x20);
      param_1[4] = *(undefined8 *)(lVar2 + 0x38 + lVar9);
      puVar1 = (undefined8 *)(lVar2 + 0x18 + lVar9);
      uVar4 = *puVar1;
      uVar5 = puVar1[1];
      puVar1 = (undefined8 *)(lVar2 + 0x28 + lVar9);
      uVar6 = puVar1[1];
      param_1[2] = *puVar1;
      param_1[3] = uVar6;
      *param_1 = uVar4;
      param_1[1] = uVar5;
      uVar4 = param_4[1];
      uVar5 = param_4[2];
      uVar6 = param_4[3];
      puVar1 = (undefined8 *)(lVar2 + 0x18 + lVar9);
      *puVar1 = *param_4;
      puVar1[1] = uVar4;
      puVar1 = (undefined8 *)(lVar2 + 0x28 + lVar9);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      *(undefined8 *)(lVar2 + 0x38 + lVar9) = param_4[4];
      return;
    }
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14054a500;
  }
  else {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14054a4e8;
  }
  FUN_14046c139(param_3,uVar7,ppuVar8);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


