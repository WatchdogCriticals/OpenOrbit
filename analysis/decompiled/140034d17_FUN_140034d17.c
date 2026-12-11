// FUN_140034d17 @ 140034d17 size=416

void FUN_140034d17(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined *local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined *local_a8;
  ulonglong local_a0;
  char local_98;
  undefined *local_90;
  undefined **local_88;
  undefined *local_80;
  undefined **local_78;
  undefined1 *local_70;
  undefined1 local_68;
  undefined *local_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  undefined *local_40;
  longlong local_38;
  undefined *local_30;
  
  local_60 = (undefined *)FUN_140361f10(0,0x14);
  if (local_60 == (undefined *)0x0) {
    FUN_14046a627(1,0x14);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_58 = 0;
  local_50 = 0x14;
  local_48 = 1;
  lVar2 = FUN_14004893c(param_3,&local_88);
  FUN_140011b2a(&local_60,(longlong)&local_88 + lVar2,0x14 - lVar2);
  if ((local_48 & 1) == 0) {
    local_78 = (undefined **)local_58;
    local_80 = local_60;
    local_88 = &PTR_FUN_14054af80;
    local_70 = (undefined1 *)local_48;
  }
  else {
    puVar3 = (undefined *)(local_48 >> 5);
    local_40 = puVar3 + local_50;
    local_38 = (longlong)local_60 - (longlong)puVar3;
    local_30 = puVar3 + local_58;
    FUN_1400113c5(&local_b8);
    local_78 = (undefined **)((longlong)local_a8 - (longlong)puVar3);
    local_c0 = puVar3;
    if (local_a8 < puVar3) {
      local_78 = &local_90;
      local_90 = local_a8;
      local_88 = &local_c0;
      local_80 = &LAB_1402c8dda;
      local_70 = &LAB_1402c8dda;
      FUN_14046bfb0(&DAT_14054b998,&local_88,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_80 = puVar3 + local_b0;
    local_88 = local_b8;
    local_70 = (undefined1 *)local_a0;
  }
  local_68 = 0;
  FUN_140031d32(&local_b8,param_2,&DAT_1404c1420);
  if (local_98 != '\x02') {
    (*(code *)local_b8[4])(local_a0,local_b0,local_a8);
  }
  *param_1 = 0xfffffffffffffffe;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


