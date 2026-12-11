// FUN_1402aff65 @ 1402aff65 size=255

void FUN_1402aff65(undefined4 *param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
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
  
  if (param_2 == 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar2,param_2,param_3);
    puVar3 = (undefined8 *)FUN_140361f10(0,0x18);
    if (puVar3 == (undefined8 *)0x0) {
      uVar5 = 0x18;
      goto LAB_1402b004e;
    }
    *puVar3 = param_3;
    puVar3[1] = lVar2;
    puVar3[2] = param_3;
  }
  local_28 = *(undefined8 *)(param_1 + 8);
  local_48 = *param_1;
  uStack_44 = param_1[1];
  uStack_40 = param_1[2];
  uStack_3c = param_1[3];
  local_38 = param_1[4];
  uStack_34 = param_1[5];
  uStack_30 = param_1[6];
  uStack_2c = param_1[7];
  puVar4 = (undefined8 *)FUN_140361f10(0,0x90);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = 0xffffffffffffffff;
    puVar6 = local_98;
    puVar7 = puVar4;
    for (lVar2 = 0xf; puVar7 = puVar7 + 1, lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    puVar4[0x10] = puVar3;
    puVar4[0x11] = &PTR_DAT_14054ce68;
    return;
  }
  uVar5 = 0x90;
LAB_1402b004e:
  FUN_14046a644(8,uVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


