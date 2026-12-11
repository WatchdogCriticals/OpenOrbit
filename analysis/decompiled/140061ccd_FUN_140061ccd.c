// FUN_140061ccd @ 140061ccd size=93

void FUN_140061ccd(DWORD_PTR param_1,HWND param_2)

{
  code *pcVar1;
  BOOL BVar2;
  
  BVar2 = SetWindowSubclass(param_2,FUN_1400598dc,200,param_1);
  if (BVar2 != 0) {
    if (*(longlong *)(param_1 + 0x38) != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1d48);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined8 *)(param_1 + 0x38) = 0xffffffffffffffff;
    FUN_140061d2a(param_1 + 0x40,param_2);
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
  }
  return;
}


