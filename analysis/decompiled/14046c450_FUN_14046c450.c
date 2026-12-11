// FUN_14046c450 @ 14046c450 size=67

void FUN_14046c450(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *local_38;
  code *local_30;
  undefined8 *local_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_38 = &local_10;
  local_30 = FUN_140021740;
  local_28 = &local_18;
  local_20 = FUN_140021740;
  local_18 = param_1;
  local_10 = param_2;
  FUN_14046bfb0(&DAT_1404ba6e8,&local_38);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


