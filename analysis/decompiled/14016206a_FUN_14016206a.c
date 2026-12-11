// FUN_14016206a @ 14016206a size=201

void FUN_14016206a(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = FUN_1403f2b50();
  if ((uVar3 & 8) == 0) {
    FUN_140161469(param_1 + 0x20);
  }
  else if ((uVar3 & 0x10) != 0) {
    if (*(longlong *)(param_1 + 0xf90) == 0) {
      FUN_14046bfb0("waker missing",0x1b,&PTR_s____cargo_registry_src_index_crat_140568ea8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    (**(code **)(*(longlong *)(param_1 + 0xf90) + 0x10))(*(undefined8 *)(param_1 + 0xf98));
    uVar3 = FUN_1403f2ba5(param_1);
    if ((uVar3 & 8) == 0) {
      if (*(longlong *)(param_1 + 0xf90) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0xf90) + 0x18))(*(undefined8 *)(param_1 + 0xf98));
      }
      *(undefined8 *)(param_1 + 0xf90) = 0;
    }
  }
  lVar4 = FUN_1403fa65b(*(undefined8 *)(param_1 + 0x20),param_1);
  cVar2 = FUN_1403f2bfa(param_1,2 - (ulonglong)(lVar4 == 0));
  if (cVar2 == '\0') {
    return;
  }
  FUN_140162017(param_1);
  return;
}


