// FUN_14027be86 @ 14027be86 size=228

void FUN_14027be86(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  FUN_1403fdda4();
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  uVar4 = *(undefined8 *)(param_1 + 0xa8);
  local_38 = (undefined8 *)FUN_140361f10(0,10);
  if (local_38 == (undefined8 *)0x0) {
    FUN_14046a627(1,10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *local_38 = 0x72742d746962726f;
  *(undefined2 *)(local_38 + 1) = 0x7961;
  local_40 = 10;
  local_30 = 10;
  FUN_1400befc1(&local_58);
  FUN_1400011d8(uVar1,uVar2,1,1);
  *(undefined8 *)(param_1 + 0x90) = local_58;
  *(undefined8 *)(param_1 + 0x98) = uStack_50;
  *(undefined8 *)(param_1 + 0xa0) = local_48;
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  return;
}


