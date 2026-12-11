// FUN_1403f6b92 @ 1403f6b92 size=108

void FUN_1403f6b92(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined1 local_1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar3 = (longlong *)(lVar1 + 0x178);
  if (*(char *)(lVar1 + 0x180) != '\x01') {
    plVar3 = (longlong *)FUN_140489143(plVar3);
    if (plVar3 == (longlong *)0x0) {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1,&DAT_140569100,
                    &PTR_s____cargo_registry_src_index_crat_14056a270);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  FUN_1403f42f0(*plVar3 + 0x10);
  return;
}


