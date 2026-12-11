// FUN_140079f67 @ 140079f67 size=201

void FUN_140079f67(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined1 local_148 [248];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined **local_38;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = param_5;
  puVar2[1] = param_6;
  local_50 = param_2;
  local_48 = param_3;
  FUN_140469a10(local_148,param_4,0xf8);
  local_38 = &PTR_FUN_1404f23f0;
  local_40 = puVar2;
  (**(code **)(param_1[1] + 0x28))(*param_1,param_2,param_3,local_148,puVar2,&PTR_FUN_1404f23f0);
  return;
}


