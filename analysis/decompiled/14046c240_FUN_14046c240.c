// FUN_14046c240 @ 14046c240 size=50

void FUN_14046c240(undefined8 param_1)

{
  code *pcVar1;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 local_9;
  
  local_20 = &local_9;
  local_18 = &LAB_140017a90;
  FUN_14046bfb0(&DAT_140574e6c,&local_20,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


