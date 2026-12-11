// FUN_1400c3dae @ 1400c3dae size=181

void FUN_1400c3dae(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_1403f2b50();
  if ((uVar3 & 8) == 0) {
    FUN_1400c3e63(param_1 + 0x20);
  }
  else if ((uVar3 & 0x10) != 0) {
    if (*(longlong *)(param_1 + 0xe8) == 0) {
      FUN_14046bfb0("waker missing",0x1b,&PTR_s____cargo_registry_src_index_crat_140568ea8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(*(undefined8 *)(param_1 + 0xf0));
    uVar3 = FUN_1403f2ba5(param_1);
    if ((uVar3 & 8) == 0) {
      if (*(longlong *)(param_1 + 0xe8) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x18))(*(undefined8 *)(param_1 + 0xf0));
      }
      *(undefined8 *)(param_1 + 0xe8) = 0;
    }
  }
  cVar2 = FUN_1403f2bfa(param_1,1);
  if (cVar2 == '\0') {
    return;
  }
  FUN_1400c3cfd(param_1);
  return;
}


