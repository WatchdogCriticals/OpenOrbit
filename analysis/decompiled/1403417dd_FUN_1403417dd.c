// FUN_1403417dd @ 1403417dd size=126

void FUN_1403417dd(longlong *param_1)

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
  return;
}


