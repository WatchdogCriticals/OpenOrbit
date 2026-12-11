// FUN_1402ffbf5 @ 1402ffbf5 size=220

ulonglong * FUN_1402ffbf5(ulonglong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  undefined1 local_c9;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88 [13];
  
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  uVar4 = (ulonglong)*(byte *)(*(longlong *)(param_2 + 0xb0) + 0x59);
  cVar2 = FUN_1402f5866(param_2,param_3,param_4,&local_c8,uVar4,uVar4);
  if (cVar2 != '\0') {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_c9,&DAT_1405508e0,
                  &PTR_s____cargo_registry_src_index_crat_140554ea0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_88[6] = 0;
  local_88[7] = 0;
  local_88[4] = 0;
  local_88[5] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[8] = uVar4;
  FUN_140469a10(local_88,&local_c8,uVar4);
  puVar5 = local_88;
  puVar6 = param_1;
  for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return param_1;
}


