// FUN_1402b1b39 @ 1402b1b39 size=121

void FUN_1402b1b39(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (param_2 != 0) {
    plVar2 = (longlong *)(param_1 + 0x88);
    do {
      if (*plVar2 == -1) {
        plVar1 = (longlong *)plVar2[4];
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403f2034(plVar1,plVar2[5]);
        }
        if (plVar2[1] != -1) {
          FUN_1400011d8(plVar2[1],plVar2[2],1,1);
        }
      }
      else {
        FUN_1402b1bb2(plVar2);
      }
      FUN_1402b1c27(plVar2 + -0x11);
      plVar2 = plVar2 + 0x3a;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


