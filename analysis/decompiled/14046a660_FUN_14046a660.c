// FUN_14046a660 @ 14046a660 size=36

void FUN_14046a660(void)

{
  code *pcVar1;
  
  FUN_14046bfb0("capacity overflow",0x23,&DAT_14048ea28);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


