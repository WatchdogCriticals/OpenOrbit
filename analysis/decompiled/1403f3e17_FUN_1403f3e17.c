// FUN_1403f3e17 @ 1403f3e17 size=87

byte FUN_1403f3e17(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 0x1d0) != '\0') {
    if (*(char *)(lVar1 + 0x1d0) != '\x01') {
      return 2;
    }
    FUN_140361bb0(lVar1 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar1 + 0x1d0) = 0;
  }
  return *(byte *)(lVar1 + 0x1cc) ^ 1 | *(char *)(lVar1 + 0x1cd) != '\0';
}


