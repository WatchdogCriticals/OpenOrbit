// FUN_140489246 @ 140489246 size=62

void FUN_140489246(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_1;
  local_8 = param_2;
  FUN_14046beac(0,&local_10,&DAT_140568610,&local_8,&DAT_140568610,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


