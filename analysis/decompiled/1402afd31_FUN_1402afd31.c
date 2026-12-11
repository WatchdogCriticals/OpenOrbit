// FUN_1402afd31 @ 1402afd31 size=158

void FUN_1402afd31(undefined4 *param_1,char *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_90 [10];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  if (*param_2 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_140304f95(param_2);
  }
  local_20 = *(undefined8 *)(param_1 + 8);
  local_40 = *param_1;
  uStack_3c = param_1[1];
  uStack_38 = param_1[2];
  uStack_34 = param_1[3];
  local_30 = param_1[4];
  uStack_2c = param_1[5];
  uStack_28 = param_1[6];
  uStack_24 = param_1[7];
  puVar3 = (undefined8 *)FUN_140361f10(0,0x90);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = 0xffffffffffffffff;
  puVar5 = local_90;
  puVar6 = puVar3;
  for (lVar4 = 0xf; puVar6 = puVar6 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
  }
  puVar3[0x10] = uVar2;
  puVar3[0x11] = &PTR_FUN_140556060;
  return;
}


