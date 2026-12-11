// FUN_1401129f0 @ 1401129f0 size=133

void FUN_1401129f0(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  int local_20 [2];
  undefined8 local_18;
  
  pcVar1 = *(char **)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (pcVar1 == (char *)0x0) {
    uVar2 = FUN_14047d27a(&DAT_140566f08,0x10);
    param_1[1] = uVar2;
    *param_1 = 2;
  }
  else if (*pcVar1 == '\0') {
    *param_1 = 0;
  }
  else {
    FUN_1400ea501(local_20);
    if (local_20[0] == 1) {
      param_1[1] = local_18;
      uVar2 = 2;
    }
    else {
      param_1[1] = local_18;
      uVar2 = 1;
    }
    *param_1 = uVar2;
  }
  return;
}


