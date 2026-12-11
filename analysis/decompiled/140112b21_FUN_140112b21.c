// FUN_140112b21 @ 140112b21 size=123

void FUN_140112b21(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  longlong lStack_18;
  
  pcVar1 = *(char **)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (pcVar1 == (char *)0x0) {
    lStack_28 = FUN_14047d27a(&DAT_140566f08,0x10);
  }
  else {
    if (*pcVar1 == '\0') {
      *param_1 = -1;
      return;
    }
    FUN_1400b06a4(&local_30);
    if (local_30 != -1) {
      param_1[2] = local_20;
      param_1[3] = lStack_18;
      *param_1 = local_30;
      param_1[1] = lStack_28;
      return;
    }
  }
  param_1[1] = lStack_28;
  *param_1 = -2;
  return;
}


