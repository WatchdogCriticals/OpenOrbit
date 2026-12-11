// FUN_14018ca7f @ 14018ca7f size=189

void FUN_14018ca7f(undefined1 *param_1,char *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_29;
  undefined1 local_28 [8];
  ulonglong local_20;
  
  if (*param_2 != '\x02') {
    uVar2 = FUN_14047d3ed(param_2,&local_29,&DAT_1404e5820);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *param_1 = 1;
    FUN_1403d16d4(param_2);
    return;
  }
  local_20 = *(ulonglong *)(param_2 + 0x10);
  if (*(longlong *)(param_2 + 8) == 0) {
    if (local_20 < 0x100) {
LAB_14018cac5:
      param_1[1] = (char)local_20;
      uVar1 = 0;
      goto LAB_14018caca;
    }
    local_28[0] = 1;
LAB_14018cafe:
    uVar2 = FUN_14047ddfa(local_28,&local_29,&DAT_1404e5820);
  }
  else {
    if (*(longlong *)(param_2 + 8) == 1) {
      if (local_20 < 0x100) goto LAB_14018cac5;
      local_28[0] = 2;
      goto LAB_14018cafe;
    }
    local_28[0] = 3;
    uVar2 = FUN_14047d48c(local_28,&local_29,&DAT_1404e5820);
  }
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar1 = 1;
LAB_14018caca:
  *param_1 = uVar1;
  return;
}


