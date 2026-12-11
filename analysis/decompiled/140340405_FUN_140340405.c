// FUN_140340405 @ 140340405 size=152

void FUN_140340405(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)param_1[0x1d];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  lVar2 = 0x138;
  do {
    *(undefined1 *)((longlong)param_1 + lVar2) = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x168);
  if (*param_1 != -1) {
    FUN_14030a814(param_1);
  }
  if (((char)param_1[0x19] == '\0') && (param_1[0x1a] != -1)) {
    FUN_1400011d8(param_1[0x1a],param_1[0x1b],1,1);
  }
  FUN_14032d1e3(param_1 + 0x12);
  plVar1 = (longlong *)param_1[0x32];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14002322d();
      return;
    }
  }
  return;
}


