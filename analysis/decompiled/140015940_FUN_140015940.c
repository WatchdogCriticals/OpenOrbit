// FUN_140015940 @ 140015940 size=90

void FUN_140015940(longlong *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  
  uVar2 = 1;
  if ((char)param_1[1] == '\0') {
    if (*(char *)((longlong)param_1 + 10) == '\x01') {
      FUN_14046bfb0("attempted to finish a map with a partial entry",0x5d,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b48e0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = (**(code **)(((undefined8 *)*param_1)[1] + 0x18))(*(undefined8 *)*param_1,"}",1);
  }
  *(undefined1 *)(param_1 + 1) = uVar2;
  return;
}


