// FUN_140341b7b @ 140341b7b size=106

void FUN_140341b7b(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[0x1d];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if (*param_1 != -1) {
    FUN_14030a814(param_1);
  }
  if (((char)param_1[0x19] == '\0') && (param_1[0x1a] != -1)) {
    FUN_1400011d8(param_1[0x1a],param_1[0x1b],1,1);
  }
  FUN_14032d1e3(param_1 + 0x12);
  return;
}


