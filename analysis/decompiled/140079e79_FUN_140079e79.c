// FUN_140079e79 @ 140079e79 size=238

void FUN_140079e79(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined1 local_150 [248];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined **local_40;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar4 = param_5;
  puVar4[1] = param_6;
  local_58 = param_2;
  local_50 = param_3;
  FUN_140469a10(local_150,param_4,0xf8);
  local_40 = &PTR_FUN_1404f23f0;
  local_48 = puVar4;
  (*(code *)puVar2[5])(uVar1,param_2,param_3,local_150,puVar4,&PTR_FUN_1404f23f0);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return;
}


