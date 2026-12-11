// FUN_14003aadf @ 14003aadf size=93

void FUN_14003aadf(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 local_80 [14];
  
  FUN_1403f9680(local_80,param_2,param_3,&PTR_s____cargo_registry_src_index_crat_1404c27f0);
  puVar2 = (undefined8 *)FUN_140361f10(0,0x70);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x70);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar4 = local_80;
  for (lVar3 = 0xe; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


