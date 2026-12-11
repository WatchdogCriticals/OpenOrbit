// FUN_1400e542d @ 1400e542d size=181

void FUN_1400e542d(undefined1 *param_1,char *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_21;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  if (*param_2 == '\x02') {
    if (*(longlong *)(param_2 + 8) == 0) {
      local_18 = *(ulonglong *)(param_2 + 0x10);
      if (local_18 < 0x100) {
LAB_1400e5472:
        param_1[1] = (char)local_18;
        uVar1 = 0;
        goto LAB_1400e5477;
      }
      local_20[0] = 1;
    }
    else {
      if ((int)*(longlong *)(param_2 + 8) != 1) {
        local_18 = *(ulonglong *)(param_2 + 0x10);
        local_20[0] = 3;
        uVar2 = FUN_14047d48c(local_20,&local_21,&DAT_1404e5820);
        goto LAB_1400e54c1;
      }
      local_18 = *(ulonglong *)(param_2 + 0x10);
      if (local_18 < 0x100) goto LAB_1400e5472;
      local_20[0] = 2;
    }
    uVar2 = FUN_14047ddfa(local_20,&local_21,&DAT_1404e5820);
  }
  else {
    uVar2 = FUN_14047d3ed(param_2,&local_21,&DAT_1404e5820);
  }
LAB_1400e54c1:
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar1 = 1;
LAB_1400e5477:
  *param_1 = uVar1;
  return;
}


