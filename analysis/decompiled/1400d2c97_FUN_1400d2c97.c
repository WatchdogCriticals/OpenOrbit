// FUN_1400d2c97 @ 1400d2c97 size=138

undefined8 FUN_1400d2c97(char *param_1)

{
  undefined1 local_19;
  undefined1 local_18 [8];
  longlong local_10;
  
  if (*param_1 == '\x02') {
    if (*(longlong *)(param_1 + 8) == 0) {
      return 0;
    }
    if ((int)*(longlong *)(param_1 + 8) == 1) {
      local_10 = *(longlong *)(param_1 + 0x10);
      if (-1 < local_10) {
        return 0;
      }
      local_18[0] = 2;
      FUN_14047ddfa(local_18,&local_19,&DAT_1404e5860);
    }
    else {
      local_10 = *(longlong *)(param_1 + 0x10);
      local_18[0] = 3;
      FUN_14047d48c(local_18,&local_19,&DAT_1404e5860);
    }
  }
  else {
    FUN_14047d3ed(param_1,&local_19,&DAT_1404e5860);
  }
  return 1;
}


