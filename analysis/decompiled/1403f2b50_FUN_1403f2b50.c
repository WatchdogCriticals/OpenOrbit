// FUN_1403f2b50 @ 1403f2b50 size=85

ulonglong FUN_1403f2b50(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  uVar3 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar7 = uVar3 == uVar1;
    if (bVar7) {
      *param_1 = uVar3 ^ 3;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar7);
  if ((uVar3 & 1) == 0) {
    pcVar4 = "assertion failed: prev.is_running()";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140569860;
    uVar5 = 0x23;
  }
  else {
    if ((uVar3 & 2) == 0) {
      return uVar3 ^ 3;
    }
    pcVar4 = "assertion failed: !prev.is_complete()";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1405698a0;
    uVar5 = 0x25;
  }
  FUN_14046c120(pcVar4,uVar5,ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


