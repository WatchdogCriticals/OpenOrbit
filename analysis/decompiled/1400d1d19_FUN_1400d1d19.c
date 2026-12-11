// FUN_1400d1d19 @ 1400d1d19 size=1174

void FUN_1400d1d19(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  FUN_14003022b(param_1 + 0x10);
  if (*(int *)(param_1 + 0xc0) != -1) {
    if (*(longlong *)(param_1 + 200) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),1,1);
    }
    uVar1 = *(undefined8 *)(param_1 + 0xe8);
    FUN_14034882c(uVar1,*(undefined8 *)(param_1 + 0xf0));
    FUN_1400011d8(*(undefined8 *)(param_1 + 0xe0),uVar1,8,0x18);
  }
  uVar1 = *(undefined8 *)(param_1 + 600);
  FUN_1402b1b39(uVar1,*(undefined8 *)(param_1 + 0x260));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x250),uVar1,8,0x1d0);
  if (*(longlong *)(param_1 + 0x70) == 0) {
    puVar5 = *(undefined8 **)(param_1 + 0x80);
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(*(undefined8 *)(param_1 + 0x78));
    }
    if (puVar5[1] != 0) {
      FUN_140006e1f(*(undefined8 *)(param_1 + 0x78),puVar5[2]);
    }
  }
  if (1 < *(uint *)(param_1 + 0x88)) {
    plVar2 = *(longlong **)(param_1 + 0x90);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x98));
    }
  }
  plVar2 = *(longlong **)(param_1 + 0xa8);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0));
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x270);
  FUN_1402db9f2(uVar1,*(undefined8 *)(param_1 + 0x278));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x268),uVar1,8,0x20);
  lVar3 = *(longlong *)(param_1 + 0x288);
  lVar4 = *(longlong *)(param_1 + 0x290);
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)(lVar3 + 8);
    do {
      if (puVar5[-1] != -1) {
        FUN_1400011d8(puVar5[-1],*puVar5,1,1);
      }
      puVar5 = puVar5 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x280),lVar3,8,0x18);
  if (*(uint *)(param_1 + 0xf8) < 2) {
    lVar3 = *(longlong *)(param_1 + 0x110);
    lVar4 = *(longlong *)(param_1 + 0x118);
    if (lVar4 != 0) {
      puVar5 = (undefined8 *)(lVar3 + 8);
      do {
        FUN_1400011d8(puVar5[-1],*puVar5,1,1);
        puVar5 = puVar5 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x108),lVar3,8,0x18);
    plVar2 = *(longlong **)(param_1 + 0x1d0);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x1d0),*(undefined8 *)(param_1 + 0x1d8));
    }
    plVar2 = *(longlong **)(param_1 + 0x1e8);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1f0));
    }
    plVar2 = *(longlong **)(param_1 + 0x1f8);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x200));
    }
    plVar2 = *(longlong **)(param_1 + 0x208);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x210));
    }
    plVar2 = *(longlong **)(param_1 + 0x218);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_140324daf(*(undefined8 *)(param_1 + 0x218));
    }
    plVar2 = *(longlong **)(param_1 + 0x220);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x220),*(undefined8 *)(param_1 + 0x228));
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x128),8,0x10);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x140),8,0x10);
    plVar2 = *(longlong **)(param_1 + 0x230);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14032f31f(*(undefined8 *)(param_1 + 0x230));
    }
    lVar3 = *(longlong *)(param_1 + 0x150);
    if (lVar3 != -3) {
      if ((lVar3 == -2) || (lVar3 == -1)) {
        FUN_1400011d8(*(undefined8 *)(param_1 + 0x158),*(undefined8 *)(param_1 + 0x160),1,1);
      }
      else {
        FUN_1400011d8(lVar3,*(undefined8 *)(param_1 + 0x158),1,1);
        FUN_1400011d8(*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170),2,8);
        if (*(longlong *)(param_1 + 0x1a0) != -1) {
          FUN_1400011d8(*(longlong *)(param_1 + 0x1a0),*(undefined8 *)(param_1 + 0x1a8),1,1);
        }
        uVar1 = *(undefined8 *)(param_1 + 400);
        FUN_1403488bd(uVar1,*(undefined8 *)(param_1 + 0x198));
        FUN_1400011d8(*(undefined8 *)(param_1 + 0x188),uVar1,8,0x20);
      }
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x2a0);
  FUN_1402e138a(uVar1,*(undefined8 *)(param_1 + 0x2a8));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x298),uVar1,8,0x10);
  if (*(longlong *)(param_1 + 0x350) != 0) {
    FUN_1400d25eb();
  }
  FUN_1402da62b(param_1 + 0x318);
  plVar2 = *(longlong **)(param_1 + 0x358);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x358),*(undefined8 *)(param_1 + 0x360));
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x368);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1402b1afa(*(undefined8 *)(param_1 + 0x368),*(undefined8 *)(param_1 + 0x370));
      return;
    }
  }
  return;
}


