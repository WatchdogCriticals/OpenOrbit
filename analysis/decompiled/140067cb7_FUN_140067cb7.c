// FUN_140067cb7 @ 140067cb7 size=151

void FUN_140067cb7(longlong param_1,HWND param_2)

{
  longlong lVar1;
  code *pcVar2;
  BOOL BVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar1 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e2978);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(ulonglong *)(lVar1 + 0x10) = *(ulonglong *)(lVar1 + 0x10) + 1;
  BVar3 = SetWindowSubclass(param_2,FUN_1400598dc,0xca,lVar1 + 0x18);
  if (BVar3 != 0) {
    if (*(longlong *)(lVar1 + 0xb0) != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1e10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined8 *)(lVar1 + 0xb0) = 0xffffffffffffffff;
    FUN_140061d2a(lVar1 + 0xb8,param_2);
    *(longlong *)(lVar1 + 0xb0) = *(longlong *)(lVar1 + 0xb0) + 1;
  }
  *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
  return;
}


