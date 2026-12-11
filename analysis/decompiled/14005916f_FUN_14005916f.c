// FUN_14005916f @ 14005916f size=147

void FUN_14005916f(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(longlong *)*param_1 == 1) {
    lVar1 = param_1[1];
    if (*(longlong *)(lVar1 + 0x10) != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14053f530);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
    lVar3 = *(longlong *)(lVar1 + 0x40);
    lVar4 = 0;
    *(undefined8 *)(lVar1 + 0x30) = 0;
    *(undefined8 *)(lVar1 + 0x38) = 8;
    *(undefined8 *)(lVar1 + 0x40) = 0;
    if (lVar3 != 0) {
      lVar3 = lVar3 << 5;
      do {
        lVar3 = lVar3 + -0x20;
      } while (lVar3 != 0);
      lVar4 = *(longlong *)(lVar1 + 0x10) + 1;
    }
    *(longlong *)(lVar1 + 0x10) = lVar4;
    FUN_14005d2b1();
  }
  return;
}


