// FUN_14018c9e6 @ 14018c9e6 size=153

undefined8 FUN_14018c9e6(char *param_1)

{
  undefined1 local_29;
  undefined1 local_28 [8];
  longlong local_20;
  
  if (*param_1 == '\x02') {
    local_20 = *(longlong *)(param_1 + 0x10);
    if (*(longlong *)(param_1 + 8) == 0) {
      return 0;
    }
    if (*(longlong *)(param_1 + 8) == 1) {
      if (-1 < local_20) {
        return 0;
      }
      local_28[0] = 2;
      FUN_14047ddfa(local_28,&local_29,&DAT_1404e5860);
    }
    else {
      local_28[0] = 3;
      FUN_14047d48c(local_28,&local_29,&DAT_1404e5860);
    }
  }
  else {
    FUN_14047d3ed(param_1,&local_29,&DAT_1404e5860);
    FUN_1403d16d4(param_1);
  }
  return 1;
}


