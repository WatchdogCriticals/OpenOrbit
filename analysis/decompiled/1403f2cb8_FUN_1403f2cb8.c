// FUN_1403f2cb8 @ 1403f2cb8 size=88

undefined8 FUN_1403f2cb8(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 0x1d0) != '\0') {
    if (*(char *)(lVar1 + 0x1d0) != '\x01') {
      return 0;
    }
    FUN_140361bb0(lVar1 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar1 + 0x1d0) = 0;
  }
  uVar2 = *(undefined8 *)(lVar1 + 0x1b8);
  *(undefined8 *)(lVar1 + 0x1b8) = param_1;
  return uVar2;
}


