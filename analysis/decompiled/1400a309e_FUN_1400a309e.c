// FUN_1400a309e @ 1400a309e size=144

void FUN_1400a309e(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar5 = (undefined8 *)FUN_140361f10(0,0x40);
  if (puVar5 == (undefined8 *)0x0) {
    uVar7 = 0x40;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = 1;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(puVar5 + 2) = *param_2;
    *(undefined4 *)((longlong)puVar5 + 0x14) = uVar2;
    *(undefined4 *)(puVar5 + 3) = uVar3;
    *(undefined4 *)((longlong)puVar5 + 0x1c) = uVar4;
    puVar5[4] = *(undefined8 *)(param_2 + 4);
    puVar5[5] = param_1;
    puVar5[6] = param_3;
    puVar5[7] = param_4;
    puVar6 = (undefined8 *)FUN_140361f10(0,8);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = puVar5;
      return;
    }
    uVar7 = 8;
  }
  FUN_14046a644(8,uVar7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


