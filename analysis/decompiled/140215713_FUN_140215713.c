// FUN_140215713 @ 140215713 size=366

void FUN_140215713(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_1;
  if (lVar1 != -2) {
    if (lVar1 != -1) {
      FUN_1400011d8(lVar1,param_1[1],1,1);
    }
    if (param_1[3] != -1) {
      FUN_1400011d8(param_1[3],param_1[4],1,1);
    }
    if (param_1[6] != -1) {
      FUN_1400011d8(param_1[6],param_1[7],1,1);
    }
    FUN_1400bbbdb(param_1 + 9);
    if (param_1[0xc] != -1) {
      FUN_1400011d8(param_1[0xc],param_1[0xd],1,1);
    }
    if (param_1[0xf] != -1) {
      FUN_1400011d8(param_1[0xf],param_1[0x10],1,1);
    }
    if (param_1[0x12] != -1) {
      FUN_1400011d8(param_1[0x12],param_1[0x13],1,1);
    }
    if (param_1[0x15] != -1) {
      FUN_1400011d8(param_1[0x15],param_1[0x16],1,1);
    }
    if (param_1[0x18] != -1) {
      FUN_1400011d8(param_1[0x18],param_1[0x19],1,1);
    }
    if (param_1[0x1b] != -1) {
      FUN_1400011d8(param_1[0x1b],param_1[0x1c],1,1);
    }
    plVar2 = (longlong *)param_1[0x1e];
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403fc6c9();
        return;
      }
    }
  }
  return;
}


