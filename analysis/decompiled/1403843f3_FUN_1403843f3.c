// FUN_1403843f3 @ 1403843f3 size=68

void FUN_1403843f3(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar2 + 0x171) != '\x01') {
    lVar2 = FUN_140481b34(lVar2 + 0x170);
    if (lVar2 == 0) {
      FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  return;
}


