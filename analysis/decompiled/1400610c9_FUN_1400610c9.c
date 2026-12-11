// FUN_1400610c9 @ 1400610c9 size=140

void FUN_1400610c9(longlong param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 == 1) {
    if (*(longlong *)(param_2 + 0x10) != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14053f530);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
    lVar2 = *(longlong *)(param_2 + 0x28);
    lVar3 = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x20) = 8;
    *(undefined8 *)(param_2 + 0x28) = 0;
    if (lVar2 != 0) {
      lVar2 = lVar2 << 5;
      do {
        lVar2 = lVar2 + -0x20;
      } while (lVar2 != 0);
      lVar3 = *(longlong *)(param_2 + 0x10) + 1;
    }
    *(longlong *)(param_2 + 0x10) = lVar3;
    FUN_14005d2b1();
  }
  return;
}


