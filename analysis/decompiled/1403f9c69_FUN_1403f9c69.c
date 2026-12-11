// FUN_1403f9c69 @ 1403f9c69 size=87

void FUN_1403f9c69(char param_1,undefined1 param_2)

{
  longlong lVar1;
  
  if (param_1 == '\x01') {
    lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar1 + 0x1d0) != '\0') {
      if (*(char *)(lVar1 + 0x1d0) != '\x01') {
        return;
      }
      FUN_140361bb0(lVar1 + 0x188,&LAB_1403f2835);
      *(undefined1 *)(lVar1 + 0x1d0) = 0;
    }
    *(undefined1 *)(lVar1 + 0x1cc) = 1;
    *(undefined1 *)(lVar1 + 0x1cd) = param_2;
  }
  return;
}


