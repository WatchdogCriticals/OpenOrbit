// FUN_140487e15 @ 140487e15 size=159

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140487e15(void)

{
  code *pcVar1;
  byte bVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  bool bVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  bVar2 = DAT_1405c9610;
  do {
    LOCK();
    bVar6 = bVar2 == DAT_1405c9610;
    if (bVar6) {
      DAT_1405c9610 = bVar2 | 1;
    }
    else {
      bVar2 = DAT_1405c9610;
    }
    UNLOCK();
  } while (!bVar6);
  if (bVar2 == 0) {
    (*(code *)PTR_FUN_1405c95e8)(&local_28);
    _DAT_1405c9600 = local_18;
    _DAT_1405c9608 = uStack_10;
    DAT_1405c95f0 = local_28;
    _DAT_1405c95f8 = uStack_20;
    LOCK();
    DAT_1405c9610 = DAT_1405c9610 | 2;
    UNLOCK();
  }
  else if (bVar2 != 3) {
    if (bVar2 == 1) {
      pcVar3 = "Recursive or overlapping initialization of static variable";
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_140567940;
      uVar4 = 0x75;
    }
    else {
      if ((bVar2 & 0x10) == 0) {
        pcVar3 = "Invalid state for static variable";
        ppuVar5 = &PTR_s____cargo_registry_src_index_crat_140567980;
      }
      else {
        pcVar3 = "Static variable has been poisoned";
        ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1405679c0;
      }
      uVar4 = 0x43;
    }
    FUN_14046bfb0(pcVar3,uVar4,ppuVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


