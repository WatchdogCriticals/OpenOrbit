// FUN_14046c3e0 @ 14046c3e0 size=32

void FUN_14046c3e0(undefined8 param_1)

{
  code *pcVar1;
  
  FUN_14046bfb0("attempt to calculate the remainder with a divisor of zero",0x73,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


