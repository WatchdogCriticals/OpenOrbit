// FUN_140362c40 @ 140362c40 size=189

longlong FUN_140362c40(undefined1 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  puVar5 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x18,param_3,param_4,uVar2,uVar1,uVar7);
  }
  else {
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar6 = (undefined8 *)FUN_140361f10(0,0x28);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = puVar5;
      puVar6[1] = &PTR_FUN_14055c330;
      puVar6[2] = FUN_140004100;
      puVar6[3] = FUN_1400041b0;
      *(undefined1 *)(puVar6 + 4) = param_1;
      return (longlong)puVar6 + 1;
    }
    FUN_14046a644(8,0x28);
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


