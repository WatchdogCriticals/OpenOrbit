// FUN_14011f3e1 @ 14011f3e1 size=140

undefined8 FUN_14011f3e1(char *param_1)

{
  undefined8 uVar1;
  undefined1 local_19;
  undefined1 local_18 [8];
  longlong local_10;
  
  if (*param_1 == '\x02') {
    if (*(longlong *)(param_1 + 8) == 0) {
      local_10 = *(longlong *)(param_1 + 0x10);
      if (local_10 < 0) {
        local_18[0] = 1;
        FUN_14047ddfa(local_18,&local_19,&DAT_1404f0e38);
        goto LAB_14011f450;
      }
    }
    else if ((int)*(longlong *)(param_1 + 8) != 1) {
      local_10 = *(longlong *)(param_1 + 0x10);
      local_18[0] = 3;
      FUN_14047d48c(local_18,&local_19,&DAT_1404f0e38);
      goto LAB_14011f450;
    }
    uVar1 = 0;
  }
  else {
    FUN_14047d3ed(param_1,&local_19,&DAT_1404f0e38);
LAB_14011f450:
    uVar1 = 1;
  }
  return uVar1;
}


