// FUN_1403ef4e5 @ 1403ef4e5 size=94

longlong FUN_1403ef4e5(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  
  puVar9 = (undefined4 *)FUN_140361f10(0,0x28);
  if (puVar9 == (undefined4 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(param_2 + 8);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[5];
  uVar7 = param_2[6];
  uVar8 = param_2[7];
  puVar9[4] = param_2[4];
  puVar9[5] = uVar6;
  puVar9[6] = uVar7;
  puVar9[7] = uVar8;
  *puVar9 = uVar2;
  puVar9[1] = uVar3;
  puVar9[2] = uVar4;
  puVar9[3] = uVar5;
  lVar10 = FUN_140004050(param_1,puVar9,&PTR_FUN_1405680b0);
  return lVar10 + 1;
}


