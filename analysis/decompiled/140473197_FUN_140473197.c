// FUN_140473197 @ 140473197 size=40

void FUN_140473197(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_10;
  undefined1 *local_8;
  
  local_8 = &LAB_1403f74d3;
  local_10 = param_1;
  FUN_14046bfb0(&DAT_140574e6c,&local_10,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


