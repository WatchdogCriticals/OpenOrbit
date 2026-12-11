// FUN_14046c120 @ 14046c120 size=25

void FUN_14046c120(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  
  FUN_14046bfb0(param_1,param_2 * 2 + 1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


