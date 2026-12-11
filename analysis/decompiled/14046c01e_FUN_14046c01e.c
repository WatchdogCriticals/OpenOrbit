// FUN_14046c01e @ 14046c01e size=66

void FUN_14046c01e(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = param_2;
  local_10 = param_1;
  FUN_14046beac(0,&local_10,&DAT_1404b45a8,&local_18,&DAT_1404b45a8,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


