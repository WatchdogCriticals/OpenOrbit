// FUN_1403641d0 @ 1403641d0 size=68

void FUN_1403641d0(void)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_20 [2];
  undefined4 local_10;
  undefined1 local_c;
  
  local_20[0] = 2;
  local_10 = 0;
  local_c = 0;
  uVar2 = FUN_14035bf90(local_20,"fatal runtime error: thread local panicked on drop, aborting\n",
                        0x7b);
  FUN_14035c060(uVar2);
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


