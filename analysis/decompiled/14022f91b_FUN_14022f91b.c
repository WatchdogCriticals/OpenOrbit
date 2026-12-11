// FUN_14022f91b @ 14022f91b size=97

void FUN_14022f91b(undefined8 param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar9 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar9 = 1;
  puVar9[1] = 1;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  uVar7 = param_2[6];
  uVar8 = param_2[7];
  *(undefined4 *)(puVar9 + 2) = *param_2;
  *(undefined4 *)((longlong)puVar9 + 0x14) = uVar2;
  *(undefined4 *)(puVar9 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar4;
  *(undefined4 *)(puVar9 + 4) = uVar5;
  *(undefined4 *)((longlong)puVar9 + 0x24) = uVar6;
  *(undefined4 *)(puVar9 + 5) = uVar7;
  *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar8;
  FUN_1403bcad9(param_1,puVar9,&PTR_LAB_1404e6408);
  return;
}


