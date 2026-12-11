// FUN_140117b3f @ 140117b3f size=113

void FUN_140117b3f(longlong *param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong local_28;
  char *local_20;
  char *local_18;
  
  pcVar2 = (char *)*param_2;
  if (pcVar2 == (char *)param_2[1]) {
    *param_1 = -2;
  }
  else {
    pcVar1 = pcVar2 + 0x20;
    *param_2 = (longlong)pcVar1;
    if (*pcVar2 == '\0') {
      local_28 = -1;
    }
    else {
      FUN_1400b6528(&local_28);
      if (local_28 == -1) {
        param_1[1] = (longlong)local_20;
        *param_1 = -3;
        return;
      }
      pcVar1 = local_20;
      pcVar2 = local_18;
    }
    *param_1 = local_28;
    param_1[1] = (longlong)pcVar1;
    param_1[2] = (longlong)pcVar2;
  }
  return;
}


