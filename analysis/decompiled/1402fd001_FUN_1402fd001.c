// FUN_1402fd001 @ 1402fd001 size=48

longlong FUN_1402fd001(longlong param_1)

{
  code *pcVar1;
  
  if (0x61 < *(ulonglong *)(param_1 + 0x50)) {
    FUN_14046c060(0,*(ulonglong *)(param_1 + 0x50),0x61,
                  &PTR_s____cargo_registry_src_index_crat_14054f0f8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return param_1 + 0x58;
}


