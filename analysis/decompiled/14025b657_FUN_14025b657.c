// FUN_14025b657 @ 14025b657 size=129

void FUN_14025b657(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  int local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  pcVar1 = *(char **)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (pcVar1 == (char *)0x0) {
    uStack_30 = FUN_14047d27a(&DAT_140566f08,0x10);
  }
  else {
    if (*pcVar1 == '\0') {
      *(undefined4 *)param_1 = 0xffffffff;
      return;
    }
    FUN_14011bd95(&local_38);
    if (local_38 != -1) {
      param_1[4] = local_18;
      param_1[2] = local_28;
      param_1[3] = uStack_20;
      *param_1 = CONCAT44(uStack_34,local_38);
      param_1[1] = uStack_30;
      return;
    }
  }
  param_1[1] = uStack_30;
  *(undefined4 *)param_1 = 0xfffffffe;
  return;
}


