// FUN_14046c280 @ 14046c280 size=55

void FUN_14046c280(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *local_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28 = &local_18;
  local_20 = &LAB_140013150;
  local_18 = param_1;
  local_10 = param_2;
  FUN_14046bfb0(&DAT_140574e6c,&local_28);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


