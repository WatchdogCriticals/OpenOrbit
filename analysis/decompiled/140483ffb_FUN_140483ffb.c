// FUN_140483ffb @ 140483ffb size=62

void FUN_140483ffb(undefined8 param_1)

{
  code *pcVar1;
  undefined8 local_10;
  undefined4 *local_8;
  
  local_8 = &DAT_140576238;
  local_10 = param_1;
  FUN_14046beac(0,&local_10,&DAT_14055ce78,&local_8,&DAT_14055ce78,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


