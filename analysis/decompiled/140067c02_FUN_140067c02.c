// FUN_140067c02 @ 140067c02 size=50

undefined8 FUN_140067c02(longlong param_1)

{
  code *pcVar1;
  
  if (0x7ffffffffffffffe < *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e2948);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xf0);
}


