// FUN_1402fd22c @ 1402fd22c size=186

uint * FUN_1402fd22c(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint *puVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_68 [4];
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  if (iVar1 != 1) {
    local_68[1] = piVar2[2];
    local_68[2] = piVar2[3];
    local_68[3] = piVar2[4];
    local_58 = piVar2[5];
    iStack_54 = piVar2[6];
    iStack_50 = piVar2[7];
    iStack_4c = piVar2[8];
    iStack_48 = piVar2[9];
    local_44 = piVar2[10];
    iStack_40 = piVar2[0xb];
    iStack_3c = piVar2[0xc];
    iStack_38 = piVar2[0xd];
    local_34 = piVar2[0xe];
    iStack_30 = piVar2[0xf];
    iStack_2c = piVar2[0x10];
    iStack_28 = piVar2[0x11];
  }
  else {
    local_68[0] = piVar2[1];
    local_68[1] = piVar2[2];
    local_68[2] = piVar2[3];
    local_68[3] = piVar2[4];
    local_58 = piVar2[5];
    iStack_54 = piVar2[6];
    iStack_50 = piVar2[7];
    iStack_4c = piVar2[8];
  }
  puVar4 = (uint *)FUN_140361f10(0,0xe0);
  if (puVar4 == (uint *)0x0) {
    FUN_14046a644(8,0xe0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar4 = (uint)(iVar1 == 1);
  puVar6 = local_68;
  puVar7 = puVar4;
  for (lVar5 = 0x11; puVar7 = puVar7 + 1, lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  *(int **)(puVar4 + 0x12) = piVar2;
  FUN_14046a0b0(puVar4 + 0x14,0,0x90);
  return puVar4;
}


