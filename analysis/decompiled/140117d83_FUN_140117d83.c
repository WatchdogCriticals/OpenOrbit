// FUN_140117d83 @ 140117d83 size=123

void FUN_140117d83(longlong *param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong local_48;
  longlong lStack_40;
  longlong local_30;
  char *local_28;
  longlong local_20;
  longlong lStack_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    *param_1 = -2;
  }
  else {
    pcVar2 = pcVar1 + 0x20;
    *param_2 = (longlong)pcVar2;
    if (*pcVar1 == '\0') {
      local_30 = -1;
    }
    else {
      FUN_1400b06a4(&local_30);
      if (local_30 == -1) {
        param_1[1] = (longlong)local_28;
        *param_1 = -3;
        return;
      }
      local_48 = local_20;
      lStack_40 = lStack_18;
      pcVar2 = local_28;
    }
    *param_1 = local_30;
    param_1[1] = (longlong)pcVar2;
    param_1[2] = local_48;
    param_1[3] = lStack_40;
  }
  return;
}


