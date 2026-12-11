// FUN_140489911 @ 140489911 size=62

void FUN_140489911(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_1;
  local_8 = param_2;
  FUN_14046beac(&DAT_140576a01,&local_10,&DAT_140576ba0,&local_8,&DAT_140576ba0,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


