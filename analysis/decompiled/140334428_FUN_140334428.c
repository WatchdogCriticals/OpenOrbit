// FUN_140334428 @ 140334428 size=683

void FUN_140334428(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined1 local_118 [64];
  ulonglong local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  ulonglong local_c0;
  undefined1 local_88 [72];
  
  lVar9 = *(longlong *)(param_2 + 0x70);
  uVar7 = *(undefined8 *)(lVar9 + 0x30);
  lVar14 = *(longlong *)(lVar9 + 0x38);
  puVar10 = &local_d0;
  local_d0 = 0;
  local_c8 = (undefined8 *)0x1;
  local_c0 = 0;
  FUN_14031f264(param_5,puVar10,0x8000000000000000);
  uVar13 = local_c0;
  puVar6 = local_c8;
  uVar5 = local_d0;
  lVar1 = *param_5;
  lVar2 = param_5[6];
  uVar12 = local_c0;
  if ((-1 < lVar1) && (*(longlong *)(lVar2 + 0xa8) != -1)) {
    local_d0 = 0;
    local_c8 = (undefined8 *)0x1;
    local_c0 = 0;
    FUN_1403247f9(*(undefined8 *)(lVar2 + 200),*(undefined8 *)(lVar2 + 0xd0),&local_d0);
    uVar12 = uVar13 - local_c0;
    if (uVar13 < local_c0) {
      uVar12 = 0;
    }
    puVar10 = local_c8;
    FUN_1400011d8(local_d0,local_c8,1,1);
  }
  uVar7 = (**(code **)(lVar14 + 0x18))(uVar7);
  pcVar3 = (code *)puVar10[6];
  (*pcVar3)(uVar7,param_3,param_4);
  (*pcVar3)(uVar7,puVar6,uVar12);
  (*(code *)puVar10[5])(local_88);
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  lVar14 = 0;
  uVar11 = 0;
  uVar8 = (**(code **)(*(longlong *)(lVar9 + 0x18) + 0x20))(*(undefined8 *)(lVar9 + 0x10));
  *param_1 = uVar8;
  param_1[1] = uVar11;
  param_1[2] = lVar9;
  FUN_14032e8ec(&local_d0,param_1,0);
  FUN_14032deda(local_118,lVar9,&local_d0,local_88,uVar7);
  do {
    local_88[lVar14 + -0x48] = 0;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0x40);
  if ((-1 < lVar1) && (*(longlong *)(lVar2 + 0xa8) != -1)) {
    if (0x40 < local_d8) {
      FUN_14046c060(0,local_d8,0x40,&PTR_s____cargo_registry_src_index_crat_140553fc0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (local_d8 == 0) {
      uVar12 = 1;
      uVar13 = 0;
    }
    else {
      uVar12 = FUN_140361f10(0,local_d8);
      if (uVar12 == 0) {
        FUN_14046a627(1,local_d8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(uVar12,local_118,local_d8);
      uVar13 = local_d8;
    }
    if (*(longlong *)(lVar2 + 0xd0) == 0) {
      FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_140552818);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    puVar4 = *(ulonglong **)(lVar2 + 200);
    FUN_1400011d8(*puVar4,puVar4[1],1,1);
    *puVar4 = uVar13;
    puVar4[1] = uVar12;
    puVar4[2] = local_d8;
  }
  lVar9 = 0;
  do {
    local_118[lVar9] = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x40);
  FUN_1400011d8(uVar5,puVar6,1,1);
  return;
}


