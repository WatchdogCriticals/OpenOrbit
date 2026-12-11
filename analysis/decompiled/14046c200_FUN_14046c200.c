// FUN_14046c200 @ 14046c200 size=50

void FUN_14046c200(undefined8 param_1)

{
  code *pcVar1;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 local_9;
  
  local_20 = &local_9;
  local_18 = &LAB_140017a70;
  FUN_14046bfb0(&DAT_140574e6c,&local_20,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


