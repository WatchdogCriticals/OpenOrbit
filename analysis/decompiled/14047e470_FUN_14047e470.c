// FUN_14047e470 @ 14047e470 size=31

undefined8 FUN_14047e470(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(longlong *)(lVar1 + 0xe0) == 0);
}


