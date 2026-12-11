// FUN_140036e82 @ 140036e82 size=163

void FUN_140036e82(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_1403f2b50();
  if ((uVar3 & 8) == 0) {
    FUN_140036f25(param_1 + 0x20);
  }
  else if ((uVar3 & 0x10) != 0) {
    if (*(longlong *)(param_1 + 0x78) == 0) {
      FUN_14046bfb0("waker missing",0x1b,&PTR_s____cargo_registry_src_index_crat_140568ea8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    (**(code **)(*(longlong *)(param_1 + 0x78) + 0x10))(*(undefined8 *)(param_1 + 0x80));
    uVar3 = FUN_1403f2ba5(param_1);
    if ((uVar3 & 8) == 0) {
      if (*(longlong *)(param_1 + 0x78) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0x78) + 0x18))(*(undefined8 *)(param_1 + 0x80));
      }
      *(undefined8 *)(param_1 + 0x78) = 0;
    }
  }
  cVar2 = FUN_1403f2bfa(param_1,1);
  if (cVar2 == '\0') {
    return;
  }
  FUN_140036db0(param_1);
  return;
}


