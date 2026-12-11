// FUN_1403158c1 @ 1403158c1 size=106

void FUN_1403158c1(undefined1 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  lVar7 = 0x20;
  puVar6 = (undefined8 *)FUN_140312e79(param_2);
  if (puVar6 == (undefined8 *)0x0) {
    param_1[8] = 0xc;
    *(char **)(param_1 + 0x10) = "Random";
    *(undefined8 *)(param_1 + 0x18) = 6;
    uVar5 = 1;
  }
  else {
    if (lVar7 != 0x20) {
      FUN_14046c450(0x20);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = *puVar6;
    uVar3 = puVar6[1];
    uVar4 = puVar6[3];
    *(undefined8 *)(param_1 + 0x11) = puVar6[2];
    *(undefined8 *)(param_1 + 0x19) = uVar4;
    *(undefined8 *)(param_1 + 1) = uVar2;
    *(undefined8 *)(param_1 + 9) = uVar3;
    uVar5 = 0;
  }
  *param_1 = uVar5;
  return;
}


