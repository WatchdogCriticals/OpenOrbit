// FUN_140303758 @ 140303758 size=124

undefined8 FUN_140303758(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  longlong local_58;
  longlong *local_50;
  undefined1 *local_48;
  
  if (param_4 != 0) {
    do {
      local_48 = &LAB_140349ca5;
      local_58 = param_3;
      local_50 = &local_58;
      cVar1 = FUN_1400131a0(param_1,param_2,&DAT_140572bc8,&local_50);
      if (cVar1 != '\0') {
        return 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return 0;
}


