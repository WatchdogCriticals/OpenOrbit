// FUN_1402ebdaa @ 1402ebdaa size=175

void FUN_1402ebdaa(undefined8 param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 local_11;
  
  uVar1 = param_2[2];
  uVar4 = param_2[1] - uVar1;
  if ((ulonglong)param_2[1] < uVar1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054d838,param_1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar5 = uVar4 >> 4;
  if (uVar5 != 0) {
    if (uVar4 >> 0x24 != 0) {
      local_11 = 2;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_11,&DAT_14054da20,
                    &PTR_s____cargo_registry_src_index_crat_14054d8a8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_14045c1b0(uVar1 + *param_2);
    uVar3 = *(uint *)(param_3 + 0xc);
    uVar3 = (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) +
            (int)uVar5;
    *(uint *)(param_3 + 0xc) =
         uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 * 0x1000000;
  }
  return;
}


