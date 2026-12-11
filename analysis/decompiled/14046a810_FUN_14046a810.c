// FUN_14046a810 @ 14046a810 size=32

void FUN_14046a810(undefined8 param_1)

{
  code *pcVar1;
  
  FUN_14046bfb0("Arc counter overflow",0x29,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


