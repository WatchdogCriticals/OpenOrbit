// FUN_14025b84d @ 14025b84d size=148

void FUN_14025b84d(int *param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  int local_38;
  uint local_34;
  char *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  pcVar2 = (char *)*param_2;
  if (pcVar2 == (char *)param_2[1]) {
    *param_1 = -2;
  }
  else {
    pcVar1 = pcVar2 + 0x20;
    *param_2 = (longlong)pcVar1;
    if (*pcVar2 == '\0') {
      local_38 = -1;
    }
    else {
      FUN_14011bd95(&local_38);
      if (local_38 == -1) {
        *(char **)(param_1 + 2) = local_30;
        *param_1 = -3;
        return;
      }
      pcVar1 = (char *)(ulonglong)local_34;
      local_58 = local_28;
      uStack_50 = uStack_20;
      local_48 = local_18;
      pcVar2 = local_30;
    }
    *param_1 = local_38;
    param_1[1] = (int)pcVar1;
    *(char **)(param_1 + 2) = pcVar2;
    *(undefined8 *)(param_1 + 4) = local_58;
    *(undefined8 *)(param_1 + 6) = uStack_50;
    *(undefined8 *)(param_1 + 8) = local_48;
  }
  return;
}


