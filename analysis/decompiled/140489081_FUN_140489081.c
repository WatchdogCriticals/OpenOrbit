// FUN_140489081 @ 140489081 size=62

void FUN_140489081(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_1;
  local_8 = param_2;
  FUN_14046beac("io-1.54.1\\src\\runtime\\time\\entry.rs",&local_10,&DAT_140568630,&local_8,
                &DAT_140568630,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


