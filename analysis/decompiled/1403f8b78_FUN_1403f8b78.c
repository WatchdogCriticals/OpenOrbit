// FUN_1403f8b78 @ 1403f8b78 size=96

undefined8 * FUN_1403f8b78(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0xf);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(1,0xf);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)((longlong)puVar2 + 7) = 0x72656b726f772d74;
  *puVar2 = 0x74722d6f696b6f74;
  *param_1 = 0xf;
  param_1[1] = puVar2;
  param_1[2] = 0xf;
  return param_1;
}


