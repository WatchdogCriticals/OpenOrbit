// FUN_1403f307f @ 1403f307f size=85

undefined1 FUN_1403f307f(void)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar2 + 0x1d0) != '\0') {
    if (*(char *)(lVar2 + 0x1d0) != '\x01') {
      return 2;
    }
    FUN_140361bb0(lVar2 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar2 + 0x1d0) = 0;
  }
  uVar1 = *(undefined1 *)(lVar2 + 0x1cc);
  *(undefined1 *)(lVar2 + 0x1cc) = 0;
  return uVar1;
}


