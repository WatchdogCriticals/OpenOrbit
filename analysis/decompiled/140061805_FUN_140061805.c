// FUN_140061805 @ 140061805 size=110

void FUN_140061805(longlong param_1,HWND param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  RemoveWindowSubclass(param_2,FUN_1400598dc,200);
  if (*(longlong *)(param_1 + 0x38) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1d60);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(param_1 + 0x38) = 0xffffffffffffffff;
  uVar2 = FUN_140382ff6(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),param_2);
  FUN_140058d9a(param_1 + 0x40,uVar2,param_2);
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
  return;
}


