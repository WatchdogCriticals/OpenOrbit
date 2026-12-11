// FUN_140032d35 @ 140032d35 size=89

void FUN_140032d35(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)*param_1)(&local_20,param_1 + 3,param_1[1],param_1[2]);
  puVar2 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar2[2] = local_10;
  puVar2[3] = uStack_8;
  *puVar2 = local_20;
  puVar2[1] = uStack_18;
  return;
}


