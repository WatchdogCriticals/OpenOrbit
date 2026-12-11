// FUN_140340070 @ 140340070 size=307

void FUN_140340070(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4,
                  longlong param_5,uint param_6,undefined4 *param_7,undefined8 param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  
  if (param_4 == 0) {
    lVar5 = 1;
    lVar12 = 0;
  }
  else {
    lVar5 = FUN_140361f10(0,param_4);
    if (lVar5 == 0) {
      FUN_14046a627(1,param_4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar5,param_3,param_4);
    lVar12 = param_4;
  }
  puVar6 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar11 = 0x93a80;
  if (param_6 < 0x93a80) {
    uVar11 = param_6;
  }
  lVar9 = 1;
  *puVar6 = 1;
  puVar6[1] = 1;
  uVar2 = param_7[1];
  uVar3 = param_7[2];
  uVar4 = param_7[3];
  *(undefined4 *)(puVar6 + 2) = *param_7;
  *(undefined4 *)((longlong)puVar6 + 0x14) = uVar2;
  *(undefined4 *)(puVar6 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar4;
  puVar6[4] = *(undefined8 *)(param_7 + 4);
  lVar7 = FUN_1403401a3(param_8);
  lVar10 = lVar9;
  lVar8 = FUN_1403401a3(param_9);
  param_1[3] = param_2;
  *param_1 = lVar12;
  param_1[1] = lVar5;
  param_1[2] = param_4;
  param_1[9] = param_5;
  *(uint *)(param_1 + 10) = uVar11;
  param_1[4] = (longlong)puVar6;
  param_1[5] = lVar7;
  param_1[6] = lVar9;
  param_1[7] = lVar8;
  param_1[8] = lVar10;
  return;
}


