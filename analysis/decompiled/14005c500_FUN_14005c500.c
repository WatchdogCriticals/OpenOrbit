// FUN_14005c500 @ 14005c500 size=483

void FUN_14005c500(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar1 = *param_1;
  if (lVar1 != -2 && -0x7fffffffffffffe5 < lVar1) {
    if (lVar1 != -1) {
      FUN_1400011d8(lVar1,param_1[1],1,1);
    }
    if (param_1[3] != -1) {
      FUN_1400011d8(param_1[3],param_1[4],1,1);
    }
    if (param_1[6] != -1) {
      FUN_1400011d8(param_1[6],param_1[7],1,1);
    }
    lVar1 = param_1[9];
    if (lVar1 != -1) {
      lVar2 = param_1[10];
      lVar4 = param_1[0xb];
      if (lVar4 != 0) {
        puVar5 = (undefined8 *)(lVar2 + 8);
        do {
          FUN_1400011d8(puVar5[-1],*puVar5,1,1);
          puVar5 = puVar5 + 3;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
      FUN_1400011d8(lVar1,lVar2,8,0x18);
    }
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
    plVar3 = (longlong *)param_1[0x1e];
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403fc6c9();
        return;
      }
    }
  }
  return;
}


