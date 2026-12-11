// FUN_1403f2d10 @ 1403f2d10 size=92

undefined8 FUN_1403f2d10(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar3 = *param_1;
  do {
    if ((uVar3 & 8) == 0) {
      FUN_14046c120("assertion failed: snapshot.is_join_interested()",0x2f,
                    &PTR_s____cargo_registry_src_index_crat_140568c90);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar4 = 0xfffffffffffffff7;
    if ((uVar3 & 2) == 0) {
      uVar4 = 0xffffffffffffffe5;
    }
    uVar4 = uVar4 & uVar3;
    LOCK();
    uVar1 = *param_1;
    bVar5 = uVar3 == uVar1;
    if (bVar5) {
      *param_1 = uVar4;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar5);
  return CONCAT71((int7)(uVar3 >> 8),(uVar4 & 0x10) == 0);
}


