// FUN_1402afde5 @ 1402afde5 size=175

void FUN_1402afde5(undefined4 *param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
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
  
  puVar2 = (undefined1 *)FUN_140361f10(0,1);
  if (puVar2 == (undefined1 *)0x0) {
    uVar5 = 1;
    uVar6 = 1;
  }
  else {
    *puVar2 = param_2;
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
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0xffffffffffffffff;
      puVar7 = local_90;
      puVar8 = puVar3;
      for (lVar4 = 0xf; puVar8 = puVar8 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
      }
      puVar3[0x10] = puVar2;
      puVar3[0x11] = &DAT_14054c928;
      return;
    }
    uVar5 = 8;
    uVar6 = 0x90;
  }
  FUN_14046a644(uVar5,uVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


