// FUN_1400048b0 @ 1400048b0 size=95

void FUN_1400048b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  puVar5 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x18,param_3,param_4,uVar1,uVar2,uVar6);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *puVar5 = uVar1;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  return;
}


