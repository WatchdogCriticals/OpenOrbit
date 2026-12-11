// FUN_14005b55c @ 14005b55c size=107

void FUN_14005b55c(void)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  HBRUSH pHVar4;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0x38);
  if (*(char *)(lVar2 + 0x40) != '\0') {
    if (*(char *)(lVar2 + 0x40) != '\x01') {
      FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140361bb0(plVar1,&LAB_14005b632);
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  if (*plVar1 == 0) {
    pHVar4 = CreateSolidBrush(0x2b2b2b);
    *plVar1 = (longlong)pHVar4;
  }
  return;
}


