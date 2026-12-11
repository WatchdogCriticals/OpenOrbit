// FUN_1402c10af @ 1402c10af size=133

void FUN_1402c10af(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 local_98 [14];
  undefined8 local_28;
  undefined8 local_20;
  
  uVar2 = (**(code **)(param_1[1] + 0x20))(*param_1);
  FUN_1403f9680(local_98,param_1[2],*(undefined4 *)(param_1 + 3),
                &PTR_s____cargo_registry_src_index_crat_14054c1a0);
  local_28 = uVar2;
  local_20 = param_2;
  puVar3 = (undefined8 *)FUN_140361f10(0,0x80);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar5 = local_98;
  for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar3 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


