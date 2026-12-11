// FUN_140077c2a @ 140077c2a size=100

longlong FUN_140077c2a(longlong param_1,undefined8 param_2)

{
  char cVar1;
  char local_30 [8];
  longlong local_28;
  ulonglong local_20;
  
  cVar1 = FUN_140022bfb();
  if ((cVar1 != '\0') && (FUN_140014410(local_30,param_1,param_2), local_30[0] == '\0')) {
    if (local_20 < 5) {
      if (local_20 != 4) {
        return param_1;
      }
    }
    else if (*(char *)(local_28 + 4) < -0x40) {
      return param_1;
    }
    param_1 = local_28 + 4;
  }
  return param_1;
}


