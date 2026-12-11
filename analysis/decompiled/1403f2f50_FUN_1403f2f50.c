// FUN_1403f2f50 @ 1403f2f50 size=116

ulonglong FUN_1403f2f50(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  bool bVar8;
  
  uVar3 = *param_1;
  do {
    if ((uVar3 & 4) == 0) {
      pcVar4 = "assertion failed: next.is_notified()";
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140568c00;
      uVar5 = 0x24;
LAB_1403f2fbd:
      FUN_14046c120(pcVar4,uVar5,ppuVar7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if ((uVar3 & 3) == 0) {
      uVar6 = (uVar3 & 0xfffffffffffffff8) + 1;
      param_2 = CONCAT71((int7)((uVar3 & 0xffffffff) >> 8),(byte)(uVar3 & 0xffffffff) >> 5) &
                0xffffffffffffff01;
    }
    else {
      if (uVar3 < 0x40) {
        pcVar4 = "assertion failed: self.ref_count() > 0";
        ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14056a620;
        uVar5 = 0x26;
        goto LAB_1403f2fbd;
      }
      uVar6 = uVar3 - 0x40;
      param_2 = CONCAT71((int7)(param_2 >> 8),uVar6 < 0x40) | 2;
    }
    LOCK();
    uVar1 = *param_1;
    bVar8 = uVar3 == uVar1;
    if (bVar8) {
      *param_1 = uVar6;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
    if (bVar8) {
      return param_2 & 0xffffffff;
    }
  } while( true );
}


