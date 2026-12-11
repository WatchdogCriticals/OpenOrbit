// FUN_140067bbe @ 140067bbe size=68

void FUN_140067bbe(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar1 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e2930);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(ulonglong *)(lVar1 + 0x10) = *(ulonglong *)(lVar1 + 0x10) + 1;
  FUN_140061805(lVar1 + 0x18);
  *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
  return;
}


