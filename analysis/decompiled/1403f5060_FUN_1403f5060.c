// FUN_1403f5060 @ 1403f5060 size=210

void FUN_1403f5060(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  char cVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  bool bVar9;
  
  uVar3 = *param_1;
  do {
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 6) == 0) {
        if ((longlong)uVar3 < 0) {
          pcVar5 = "assertion failed: self.0 <= isize::MAX as usize";
          ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a668;
          uVar7 = 0x2f;
          goto LAB_1403f512b;
        }
        uVar6 = uVar3 + 0x44;
        cVar4 = '\x01';
      }
      else {
        if (uVar3 < 0x40) goto LAB_1403f50ee;
        uVar6 = uVar3 - 0x40;
        cVar4 = (uVar6 < 0x40) * '\x02';
      }
    }
    else {
      if (uVar3 < 0x40) {
LAB_1403f50ee:
        pcVar5 = "assertion failed: self.ref_count() > 0";
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a620;
        uVar7 = 0x26;
LAB_1403f512b:
        FUN_14046c120(pcVar5,uVar7,ppuVar8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar6 = (uVar3 | 4) - 0x40;
      if (uVar6 < 0x40) {
        pcVar5 = "assertion failed: snapshot.ref_count() > 0";
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_140568c48;
        uVar7 = 0x2a;
        goto LAB_1403f512b;
      }
      cVar4 = '\0';
    }
    LOCK();
    uVar1 = *param_1;
    bVar9 = uVar3 == uVar1;
    if (bVar9) {
      *param_1 = uVar6;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
    if (bVar9) {
      if (cVar4 == '\0') {
        return;
      }
      if (cVar4 == '\x01') {
        (**(code **)(param_1[2] + 8))(param_1);
        FUN_1403f32ca(param_1);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001403f50ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1[2] + 0x10))(param_1);
      return;
    }
  } while( true );
}


