// FUN_140067d4e @ 140067d4e size=173

void FUN_140067d4e(longlong param_1,HWND param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar1 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e2990);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(ulonglong *)(lVar1 + 0x10) = *(ulonglong *)(lVar1 + 0x10) + 1;
  RemoveWindowSubclass(param_2,FUN_1400598dc,0xca);
  if (*(longlong *)(lVar1 + 0xb0) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1e28);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)(lVar1 + 0xb0) = 0xffffffffffffffff;
  uVar3 = FUN_140382ff6(*(undefined8 *)(lVar1 + 0xd8),*(undefined8 *)(lVar1 + 0xe0),param_2);
  FUN_140058d9a(lVar1 + 0xb8,uVar3,param_2);
  *(longlong *)(lVar1 + 0xb0) = *(longlong *)(lVar1 + 0xb0) + 1;
  *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
  return;
}


