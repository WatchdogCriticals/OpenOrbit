// FUN_1400490af @ 1400490af size=69

void FUN_1400490af(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  *plVar1 = *plVar1 + 1;
  return;
}


