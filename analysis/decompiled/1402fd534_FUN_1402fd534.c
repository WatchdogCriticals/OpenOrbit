// FUN_1402fd534 @ 1402fd534 size=209

void FUN_1402fd534(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint *puVar6;
  longlong lVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  uint local_78 [4];
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    local_78[1] = param_1[2];
    local_78[2] = param_1[3];
    local_78[3] = param_1[4];
    local_68 = param_1[5];
    iStack_64 = param_1[6];
    iStack_60 = param_1[7];
    iStack_5c = param_1[8];
    iStack_58 = param_1[9];
    local_54 = param_1[10];
    iStack_50 = param_1[0xb];
    iStack_4c = param_1[0xc];
    iStack_48 = param_1[0xd];
    local_44 = param_1[0xe];
    iStack_40 = param_1[0xf];
    iStack_3c = param_1[0x10];
    iStack_38 = param_1[0x11];
  }
  else {
    local_78[0] = param_1[1];
    local_78[1] = param_1[2];
    local_78[2] = param_1[3];
    local_78[3] = param_1[4];
    local_68 = param_1[5];
    iStack_64 = param_1[6];
    iStack_60 = param_1[7];
    iStack_5c = param_1[8];
  }
  uVar2 = *(undefined8 *)(param_1 + 0x12);
  uVar3 = *(undefined8 *)(param_1 + 0x14);
  uVar4 = *(undefined8 *)(param_1 + 0x36);
  puVar6 = (uint *)FUN_140361f10(0,0xe0);
  if (puVar6 == (uint *)0x0) {
    FUN_14046a644(8,0xe0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  *puVar6 = (uint)(iVar1 == 1);
  puVar8 = local_78;
  puVar10 = puVar6;
  for (lVar7 = 0x11; puVar10 = puVar10 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
  }
  *(undefined8 *)(puVar6 + 0x12) = uVar2;
  *(undefined8 *)(puVar6 + 0x14) = uVar3;
  piVar9 = param_1 + 0x16;
  puVar10 = puVar6 + 0x16;
  for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
    *(undefined8 *)puVar10 = *(undefined8 *)piVar9;
    piVar9 = piVar9 + 2;
    puVar10 = puVar10 + 2;
  }
  *(undefined8 *)(puVar6 + 0x36) = uVar4;
  return;
}


