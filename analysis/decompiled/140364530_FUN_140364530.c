// FUN_140364530 @ 140364530 size=26

void FUN_140364530(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  FUN_140364550(param_2,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


