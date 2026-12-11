// FUN_1400c37fd @ 1400c37fd size=157

void FUN_1400c37fd(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_1403f2b50();
  if ((uVar3 & 8) == 0) {
    FUN_1400c389a(param_1 + 0x20);
  }
  else if ((uVar3 & 0x10) != 0) {
    if (*(longlong *)(param_1 + 0x70) == 0) {
      FUN_14046bfb0("waker missing",0x1b,&PTR_s____cargo_registry_src_index_crat_140568ea8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    (**(code **)(*(longlong *)(param_1 + 0x70) + 0x10))(*(undefined8 *)(param_1 + 0x78));
    uVar3 = FUN_1403f2ba5(param_1);
    if ((uVar3 & 8) == 0) {
      if (*(longlong *)(param_1 + 0x70) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
      }
      *(undefined8 *)(param_1 + 0x70) = 0;
    }
  }
  cVar2 = FUN_1403f2bfa(param_1,1);
  if (cVar2 == '\0') {
    return;
  }
  FUN_1400c3755(param_1);
  return;
}


