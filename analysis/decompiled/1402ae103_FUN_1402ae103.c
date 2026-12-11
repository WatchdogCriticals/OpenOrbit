// FUN_1402ae103 @ 1402ae103 size=180

void FUN_1402ae103(longlong *param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_2 < 0x1fffffffffffffff) {
    uVar5 = param_2 * 8 + 8 & 0xfffffffffffffff0;
    uVar3 = param_2 + 0x10 + uVar5;
    if ((!CARRY8(param_2 + 0x10,uVar5)) && (uVar3 < 0x7ffffffffffffff1)) {
      lVar2 = FUN_140361f10(0,uVar3);
      if (lVar2 == 0) {
        FUN_14046a644(0x10,uVar3);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar3 = param_2 - 1;
      uVar4 = (param_2 & 0xfffffffffffffff8) - (param_2 >> 3);
      if (uVar3 < 8) {
        uVar4 = uVar3;
      }
      *param_1 = lVar2 + uVar5;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = 0;
      return;
    }
  }
  FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                ,0x39,&PTR_s____cargo_registry_src_index_crat_1404bf8e8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


