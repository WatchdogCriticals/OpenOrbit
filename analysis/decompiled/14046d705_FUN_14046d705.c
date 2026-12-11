// FUN_14046d705 @ 14046d705 size=94

void FUN_14046d705(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = *(ulonglong *)(param_1 + 0x48);
  if ((0x11 < uVar4) && (uVar4 = *(ulonglong *)(param_1 + 8), (longlong)uVar4 < 0)) {
    FUN_14046c280("capacity overflow",0x11,&PTR_s____cargo_registry_src_index_crat_1404d4340);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar1 = 0x3f;
  if (uVar4 != 0) {
    for (; uVar4 >> lVar1 == 0; lVar1 = lVar1 + -1) {
    }
  }
  uVar3 = FUN_14003b729(param_1,1L << (-((byte)lVar1 ^ 0x3f) & 0x3f));
  FUN_14003b3a2(uVar3);
  return;
}


