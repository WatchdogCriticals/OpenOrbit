// FUN_1402da372 @ 1402da372 size=228

void FUN_1402da372(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  uVar1 = param_2[0x12];
  puVar10 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar10 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *puVar10 = 1;
  puVar10[1] = 1;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)(puVar10 + 2) = *param_3;
  *(undefined4 *)((longlong)puVar10 + 0x14) = uVar3;
  *(undefined4 *)(puVar10 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar10 + 0x1c) = uVar5;
  puVar10[4] = *(undefined8 *)(param_3 + 4);
  uVar11 = FUN_14032a5ea();
  uVar6 = param_2[0x10];
  uVar7 = param_2[0x11];
  uVar8 = param_2[0x13];
  uVar9 = param_2[0x14];
  puVar10 = param_1;
  for (lVar12 = 0x10; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar10 = *param_2;
    param_2 = param_2 + 1;
    puVar10 = puVar10 + 1;
  }
  param_1[0x10] = uVar11;
  param_1[0x11] = &PTR_FUN_14054aff0;
  param_1[0x12] = uVar6;
  param_1[0x13] = uVar7;
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar8;
  param_1[0x16] = uVar9;
  return;
}


