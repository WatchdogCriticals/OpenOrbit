// FUN_1403f315c @ 1403f315c size=153

void FUN_1403f315c(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 0x1d0) != '\0') {
    if (*(char *)(lVar1 + 0x1d0) != '\x01') {
      FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140361bb0(lVar1 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar1 + 0x1d0) = 0;
  }
  if (*(char *)(lVar1 + 0x1ce) == '\x02') {
    FUN_14046c120("assertion failed: c.runtime.get().is_entered()",0x2e,
                  &PTR_s____cargo_registry_src_index_crat_1405690e8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined1 *)(lVar1 + 0x1ce) = 2;
  if ((*(byte *)(lVar1 + 0x1c0) & 1) == 0) {
    FUN_1403f29c3();
  }
  *(undefined4 *)(lVar1 + 0x1c0) = 1;
  *(undefined4 *)(lVar1 + 0x1c4) = param_1;
  *(undefined4 *)(lVar1 + 0x1c8) = param_2;
  return;
}


