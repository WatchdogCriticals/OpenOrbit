// FUN_14034039c @ 14034039c size=105

undefined1 * FUN_14034039c(undefined1 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x2f);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(1,0x2f);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)((longlong)puVar2 + 0x1f) = 0x6e6f632043495551;
  *(undefined8 *)((longlong)puVar2 + 0x27) = 0x736e6f697463656e;
  puVar2[2] = 0x74726f7070757320;
  puVar2[3] = 0x5120726f66206465;
  *puVar2 = 0x746164705579654b;
  puVar2[1] = 0x746f6e2073692065;
  *param_1 = 0xd;
  *(undefined8 *)(param_1 + 8) = 0x2f;
  *(undefined8 **)(param_1 + 0x10) = puVar2;
  *(undefined8 *)(param_1 + 0x18) = 0x2f;
  return param_1;
}


