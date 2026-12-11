// FUN_1403f7375 @ 1403f7375 size=135

void FUN_1403f7375(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  
  LOCK();
  cVar1 = *(char *)(param_1 + 0x1d0);
  *(char *)(param_1 + 0x1d0) = '\x01';
  UNLOCK();
  if (cVar1 == '\0') {
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar2 + 0x1d0) != '\0') {
      if (*(char *)(lVar2 + 0x1d0) != '\x01') goto LAB_1403f73cd;
      FUN_140361bb0(lVar2 + 0x188,&LAB_1403f2835);
      *(undefined1 *)(lVar2 + 0x1d0) = 0;
    }
    if ((((*(char *)(lVar2 + 0x1ce) == '\x02') ||
         (pcVar3 = *(char **)(lVar2 + 0x1b0), pcVar3 == (char *)0x0)) || (*pcVar3 != '\0')) ||
       (param_1 != *(longlong *)(pcVar3 + 8))) {
LAB_1403f73cd:
      FUN_1403f3d21(param_1 + 0x220);
      return;
    }
  }
  return;
}


