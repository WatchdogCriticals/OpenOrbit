// FUN_1400a3373 @ 1400a3373 size=427

void FUN_1400a3373(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *local_348;
  undefined1 local_340;
  int local_338 [2];
  longlong local_330;
  undefined1 local_328;
  longlong local_320;
  undefined1 local_318;
  undefined8 local_310 [11];
  undefined1 local_2b8;
  int local_1a8 [90];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_348 = param_2;
  local_340 = (char)param_3;
  FUN_140087626(local_1a8,lVar1 + 0x10,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10))
  ;
  if (local_1a8[0] != -1) {
    FUN_140469a10(local_310,local_1a8,0x168);
    if (*(longlong *)(lVar1 + 0x1250) != 0) {
      (**(code **)(*(longlong *)(lVar1 + 0x1258) + 0x28))
                ((*(longlong *)(*(longlong *)(lVar1 + 0x1258) + 0x10) - 1U & 0xfffffffffffffff0) +
                 *(longlong *)(lVar1 + 0x1250) + 0x10,local_310,&local_348);
    }
    FUN_140193de0(local_338,lVar1 + 0x15b0);
    if (local_338[0] == 1) {
      local_320 = local_330;
      local_318 = local_328;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_320,&PTR_LAB_14053eb08
                    ,&PTR_s____cargo_registry_src_index_crat_1404f2b80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (*(longlong *)(local_330 + 0x18) != 0) {
      puVar4 = *(undefined8 **)(local_330 + 0x10);
      puVar5 = puVar4 + *(longlong *)(local_330 + 0x18) * 2;
      do {
        (**(code **)(puVar4[1] + 0x50))(*puVar4,local_310,&local_348);
        puVar4 = puVar4 + 2;
      } while (puVar4 != puVar5);
    }
    FUN_1400246e3(local_330,local_328);
    FUN_140084d02(local_310);
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == 0) {
    FUN_1400011d8(*param_2,param_2[1],1,1);
  }
  else {
    puVar4 = local_310;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    local_2b8 = (char)param_3;
    (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(lVar1,local_310,param_3);
  }
  return;
}


