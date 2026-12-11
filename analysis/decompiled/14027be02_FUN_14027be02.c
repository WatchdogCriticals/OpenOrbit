// FUN_14027be02 @ 14027be02 size=132

void FUN_14027be02(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_140361f10(0,5);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_14046a627(1,5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined1 *)(puVar2 + 1) = 0x74;
  *puVar2 = 0x6962724f;
  if (*(longlong *)(param_2 + 0x50) != -1) {
    FUN_1400011d8(*(longlong *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),1,1);
  }
  *(undefined8 *)(param_2 + 0x50) = 5;
  *(undefined4 **)(param_2 + 0x58) = puVar2;
  *(undefined8 *)(param_2 + 0x60) = 5;
  FUN_140469a10(param_1,param_2,0xb0);
  return;
}


