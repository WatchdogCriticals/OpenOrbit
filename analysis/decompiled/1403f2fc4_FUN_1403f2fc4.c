// FUN_1403f2fc4 @ 1403f2fc4 size=187

ulonglong FUN_1403f2fc4(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined7 uVar5;
  undefined8 uVar4;
  undefined **ppuVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  bool bVar9;
  ulonglong local_10;
  ulonglong local_8;
  
  uVar2 = *param_1;
  do {
    if ((uVar2 & 1) == 0) {
      pcVar3 = "assertion failed: curr.is_running()";
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140568bc0;
      uVar4 = 0x23;
      goto LAB_1403f304e;
    }
    uVar5 = (undefined7)(param_2 >> 8);
    if ((uVar2 & 0x20) == 0) {
      if ((uVar2 & 4) == 0) {
        if (uVar2 < 0x40) {
          pcVar3 = "assertion failed: self.ref_count() > 0";
          ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14056a620;
          uVar4 = 0x26;
LAB_1403f304e:
          FUN_14046c120(pcVar3,uVar4,ppuVar6);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        uVar7 = (uVar2 & 0xffffffffffffffde) - 0x40;
        param_2 = CONCAT71(uVar5,(uVar7 < 0x40) * '\x02');
      }
      else {
        if ((longlong)uVar2 < 0) {
          pcVar3 = "assertion failed: self.0 <= isize::MAX as usize";
          ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14056a668;
          uVar4 = 0x2f;
          goto LAB_1403f304e;
        }
        uVar7 = (uVar2 & 0xffffffffffffffde) + 0x40;
        param_2 = CONCAT71(uVar5,1);
      }
      local_10 = 1;
      puVar8 = &local_8;
    }
    else {
      param_2 = CONCAT71(uVar5,3);
      uVar7 = 0;
      puVar8 = &local_10;
    }
    *puVar8 = uVar7;
    if ((int)local_10 != 1) break;
    LOCK();
    uVar7 = *param_1;
    bVar9 = uVar2 == uVar7;
    if (bVar9) {
      *param_1 = local_8;
    }
    else {
      uVar2 = uVar7;
    }
    UNLOCK();
  } while (!bVar9);
  return param_2 & 0xffffffff;
}


