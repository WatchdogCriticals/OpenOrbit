// FUN_14037b350 @ 14037b350 size=68

void FUN_14037b350(void)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_20 [2];
  undefined4 local_10;
  undefined1 local_c;
  
  local_20[0] = 2;
  local_10 = 0;
  local_c = 0;
  uVar2 = FUN_14035bf90(local_20,
                        "fatal runtime error: an irrecoverable error occurred while synchronizing threads, aborting\n"
                        ,0xb7);
  FUN_14035c060(uVar2);
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


