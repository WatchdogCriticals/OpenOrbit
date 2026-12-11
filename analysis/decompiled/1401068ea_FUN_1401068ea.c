// FUN_1401068ea @ 1401068ea size=198

void FUN_1401068ea(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_140361f10(0,0x80);
  if (lVar2 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar3 = FUN_140097464(param_2,param_3);
  if (lVar3 == 0) {
    param_1[1] = 0;
    param_1[2] = 0x80;
    param_1[3] = lVar2;
    param_1[4] = 0;
    uVar4 = 0xffffffffffffffff;
  }
  else {
    FUN_1400011d8(0x80,lVar2,1,1);
    param_1[1] = lVar3;
    uVar4 = 0x8000000000000005;
  }
  *param_1 = uVar4;
  return;
}


