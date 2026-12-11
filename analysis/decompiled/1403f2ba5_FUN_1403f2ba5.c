// FUN_1403f2ba5 @ 1403f2ba5 size=85

ulonglong FUN_1403f2ba5(ulonglong *param_1)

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
      *param_1 = uVar3 & 0xffffffffffffffef;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar7);
  if ((uVar3 & 2) == 0) {
    pcVar4 = "assertion failed: prev.is_complete()";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140569910;
    uVar5 = 0x24;
  }
  else {
    if ((uVar3 & 0x10) != 0) {
      return uVar3 & 0xffffffffffffffef;
    }
    pcVar4 = "assertion failed: prev.is_join_waker_set()";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140569958;
    uVar5 = 0x2a;
  }
  FUN_14046c120(pcVar4,uVar5,ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


