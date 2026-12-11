// FUN_1400debd4 @ 1400debd4 size=262

void FUN_1400debd4(longlong *param_1)

{
  longlong *plVar1;
  
  if (*(char *)((longlong)param_1 + 0x255) == '\x03') {
    FUN_1400d15df(param_1[0x4d],param_1[0x4e]);
    plVar1 = (longlong *)param_1[0x4c];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402e6af9(param_1[0x4c]);
    }
  }
  else {
    if (*(char *)((longlong)param_1 + 0x255) != '\x04') {
      return;
    }
    FUN_1400df11f(param_1 + 0x5d);
    *(undefined1 *)(param_1 + 0x4a) = 0;
  }
  *(undefined2 *)((longlong)param_1 + 0x251) = 0;
  FUN_1400011d8(param_1[0x3b],param_1[0x3c],1,1);
  FUN_1400011d8(param_1[0x35],param_1[0x36],1,1);
  if (param_1[0x18] != -1) {
    FUN_1400d2434(param_1 + 0x18);
  }
  *(undefined1 *)((longlong)param_1 + 0x253) = 0;
  if ((char)param_1[0x2c] != -1) {
    FUN_1403d16d4(param_1 + 0x2c);
  }
  if (*param_1 != -2) {
    FUN_1400df140(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x254) = 0;
  FUN_14003022b(param_1 + 0x20);
  return;
}


