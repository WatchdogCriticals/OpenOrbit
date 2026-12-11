// FUN_140112975 @ 140112975 size=123

void FUN_140112975(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  
  pcVar1 = *(char **)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (pcVar1 == (char *)0x0) {
    lStack_20 = FUN_14047d27a(&DAT_140566f08,0x10);
  }
  else {
    if (*pcVar1 == '\0') {
      *param_1 = -1;
      return;
    }
    FUN_1400b6528(&local_28);
    if (local_28 != -1) {
      param_1[2] = local_18;
      *param_1 = local_28;
      param_1[1] = lStack_20;
      return;
    }
  }
  param_1[1] = lStack_20;
  *param_1 = -2;
  return;
}


