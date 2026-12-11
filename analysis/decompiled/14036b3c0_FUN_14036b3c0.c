// FUN_14036b3c0 @ 14036b3c0 size=109

void FUN_14036b3c0(longlong param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_31;
  
  LOCK();
  pcVar3 = (char *)(param_1 + 0x38);
  *pcVar3 = *pcVar3 + -1;
  UNLOCK();
  if (*pcVar3 != '\0') {
    pcVar3 = (char *)(param_1 + 0x38);
    do {
      local_31 = 0xff;
      iVar2 = WaitOnAddress(pcVar3,&local_31,1,0xffffffff);
      if (iVar2 != 1) {
        GetLastError();
      }
      LOCK();
      cVar1 = *pcVar3;
      if (cVar1 == '\x01') {
        *pcVar3 = '\0';
      }
      UNLOCK();
    } while (cVar1 != '\x01');
  }
  return;
}


