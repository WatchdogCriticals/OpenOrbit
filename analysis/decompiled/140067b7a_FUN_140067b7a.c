// FUN_140067b7a @ 140067b7a size=68

void FUN_140067b7a(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar1 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e2918);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(ulonglong *)(lVar1 + 0x10) = *(ulonglong *)(lVar1 + 0x10) + 1;
  FUN_140061ccd(lVar1 + 0x18);
  *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
  return;
}


