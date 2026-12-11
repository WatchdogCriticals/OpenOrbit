// FUN_1403defae @ 1403defae size=164

void FUN_1403defae(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  
  uVar1 = *(undefined8 *)(param_2 + 0x140);
  uVar2 = *(undefined8 *)(param_2 + 0x148);
  lVar4 = FUN_140361f10(0,param_4);
  if (lVar4 == 0) {
    FUN_14046a627(1,param_4);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(lVar4,param_3,param_4);
  FUN_1400011d8(uVar1,uVar2,1,1);
  *(undefined8 *)(param_2 + 0x140) = param_4;
  *(longlong *)(param_2 + 0x148) = lVar4;
  *(undefined8 *)(param_2 + 0x150) = param_4;
  FUN_140469a10(param_1,param_2,0x208);
  return;
}


