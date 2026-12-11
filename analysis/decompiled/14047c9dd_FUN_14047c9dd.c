// FUN_14047c9dd @ 14047c9dd size=55

void FUN_14047c9dd(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_1;
  local_8 = param_2;
  FUN_14046beac(0,&local_10,&DAT_14054d258,&local_8,&DAT_14054d258,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


