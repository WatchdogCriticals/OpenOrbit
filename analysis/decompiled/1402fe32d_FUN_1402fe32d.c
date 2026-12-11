// FUN_1402fe32d @ 1402fe32d size=531

void FUN_1402fe32d(longlong param_1,ulonglong param_2,undefined8 param_3,code *param_4,code *param_5
                  ,undefined8 *param_6,ulonglong param_7,undefined8 *param_8,ulonglong param_9)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 **ppuVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined8 *local_128;
  ulonglong local_120;
  undefined8 *local_118;
  ulonglong local_110;
  undefined8 *local_108;
  ulonglong local_100;
  undefined8 *local_f8;
  ulonglong local_f0;
  undefined8 local_d0 [8];
  ulonglong local_90;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_118 = param_6;
  local_110 = param_7;
  local_108 = param_8;
  local_100 = param_9;
  (*param_4)(local_d0,param_3,&local_118,2);
  uVar2 = (*param_5)(param_3);
  if (uVar2 == 0) {
    FUN_14046bfb0("chunk size must be non-zero",0x37,
                  &PTR_s____cargo_registry_src_index_crat_140553a98);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_2 != 0) {
    do {
      uVar4 = uVar2;
      if (param_2 < uVar2) {
        uVar4 = param_2;
      }
      if (0x40 < local_90) {
LAB_1402fe4eb:
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553fc0;
        uVar4 = local_90;
        uVar2 = 0x40;
LAB_1402fe51f:
        FUN_14046c060(0,uVar4,uVar2,ppuVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_110 = local_90;
      local_108 = param_6;
      local_100 = param_7;
      local_f8 = param_8;
      local_f0 = param_9;
      local_118 = local_d0;
      (*param_4)(local_88,param_3,&local_118,3);
      if (0x40 < local_48) {
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553fc0;
        uVar2 = 0x40;
        uVar4 = local_48;
        goto LAB_1402fe51f;
      }
      if (local_48 < uVar4) {
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553ab0;
        uVar2 = local_48;
        goto LAB_1402fe51f;
      }
      FUN_140469a10(param_1,local_88,uVar4);
      if (0x40 < local_90) goto LAB_1402fe4eb;
      param_1 = param_1 + uVar4;
      param_2 = param_2 - uVar4;
      local_120 = local_90;
      local_128 = local_d0;
      (*param_4)(&local_118,param_3,&local_128,1);
      lVar3 = 0;
      do {
        *(undefined1 *)((longlong)local_d0 + lVar3) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x40);
      ppuVar5 = &local_118;
      puVar6 = local_d0;
      for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar6 = *ppuVar5;
        ppuVar5 = ppuVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      lVar3 = 0;
      do {
        local_88[lVar3] = 0;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x40);
    } while (param_2 != 0);
  }
  lVar3 = 0;
  do {
    *(undefined1 *)((longlong)local_d0 + lVar3) = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x40);
  return;
}


