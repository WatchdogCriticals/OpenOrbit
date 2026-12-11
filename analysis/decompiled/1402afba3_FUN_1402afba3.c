// FUN_1402afba3 @ 1402afba3 size=137

void FUN_1402afba3(undefined4 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_88 [10];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(param_1 + 8);
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_28 = param_1[4];
  uStack_24 = param_1[5];
  uStack_20 = param_1[6];
  uStack_1c = param_1[7];
  puVar2 = (undefined8 *)FUN_140361f10(0,0x90);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0xffffffffffffffff;
  puVar4 = local_88;
  puVar5 = puVar2;
  for (lVar3 = 0xf; puVar5 = puVar5 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  puVar2[0x10] = 1;
  puVar2[0x11] = &DAT_1405486e8;
  return;
}


