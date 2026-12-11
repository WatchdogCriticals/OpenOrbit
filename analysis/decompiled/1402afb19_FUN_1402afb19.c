// FUN_1402afb19 @ 1402afb19 size=138

void FUN_1402afb19(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_98 [10];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_28 = *(undefined8 *)(param_1 + 8);
  local_48 = *param_1;
  uStack_44 = param_1[1];
  uStack_40 = param_1[2];
  uStack_3c = param_1[3];
  local_38 = param_1[4];
  uStack_34 = param_1[5];
  uStack_30 = param_1[6];
  uStack_2c = param_1[7];
  puVar2 = (undefined8 *)FUN_140361f10(0,0x90);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0xffffffffffffffff;
  puVar4 = local_98;
  puVar5 = puVar2;
  for (lVar3 = 0xf; puVar5 = puVar5 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  puVar2[0x10] = param_2;
  puVar2[0x11] = param_3;
  return;
}


