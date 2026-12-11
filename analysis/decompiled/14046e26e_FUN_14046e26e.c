// FUN_14046e26e @ 14046e26e size=107

void FUN_14046e26e(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_140361f10(0,0x26);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_14046a627(1,0x26);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(puVar2 + 4) = 0x54552064696c6176;
  *(undefined8 *)(puVar2 + 6) = 0x7261686320382d46;
  *puVar2 = 0x68746170;
  puVar2[1] = 0x6e6f6320;
  puVar2[2] = 0x6e696174;
  puVar2[3] = 0x6e692073;
  *(undefined8 *)((longlong)puVar2 + 0x1e) = 0x7372657463617261;
  FUN_14034ef10();
  return;
}


