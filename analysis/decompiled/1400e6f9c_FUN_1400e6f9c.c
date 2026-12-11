// FUN_1400e6f9c @ 1400e6f9c size=201

void FUN_1400e6f9c(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = FUN_1403f2b50();
  if ((uVar3 & 8) == 0) {
    FUN_1400e6068(param_1 + 0x20);
  }
  else if ((uVar3 & 0x10) != 0) {
    if (*(longlong *)(param_1 + 0x9f0) == 0) {
      FUN_14046bfb0("waker missing",0x1b,&PTR_s____cargo_registry_src_index_crat_140568ea8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    (**(code **)(*(longlong *)(param_1 + 0x9f0) + 0x10))(*(undefined8 *)(param_1 + 0x9f8));
    uVar3 = FUN_1403f2ba5(param_1);
    if ((uVar3 & 8) == 0) {
      if (*(longlong *)(param_1 + 0x9f0) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0x9f0) + 0x18))(*(undefined8 *)(param_1 + 0x9f8));
      }
      *(undefined8 *)(param_1 + 0x9f0) = 0;
    }
  }
  lVar4 = FUN_1403fa65b(*(undefined8 *)(param_1 + 0x20),param_1);
  cVar2 = FUN_1403f2bfa(param_1,2 - (ulonglong)(lVar4 == 0));
  if (cVar2 == '\0') {
    return;
  }
  FUN_1400e6f49(param_1);
  return;
}


