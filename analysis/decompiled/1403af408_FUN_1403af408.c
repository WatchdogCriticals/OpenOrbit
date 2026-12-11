// FUN_1403af408 @ 1403af408 size=363

char FUN_1403af408(longlong *param_1,undefined8 param_2,uint param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  bool bVar5;
  
  lVar2 = *param_1;
  pcVar1 = (char *)(lVar2 + 0x10);
  LOCK();
  bVar5 = *(char *)(lVar2 + 0x10) == '\0';
  if (bVar5) {
    *(char *)(lVar2 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar5) {
    FUN_1404792b8();
  }
  cVar4 = *(char *)(lVar2 + 0x1ca);
  lVar3 = param_1[2];
  LOCK();
  bVar5 = *(char *)(lVar3 + 0x10) == '\0';
  if (bVar5) {
    *(char *)(lVar3 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar5) {
    FUN_1404792b8();
  }
  if (cVar4 == '\x02') {
    cVar4 = *(char *)(lVar3 + 0x11);
  }
  LOCK();
  bVar5 = *(char *)(lVar3 + 0x10) == '\x01';
  if (bVar5) {
    *(char *)(lVar3 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar5) {
    FUN_140479001();
  }
  if ((cVar4 != '\x02' & (byte)param_3) == 0) {
    cVar4 = FUN_14038b523(param_2,cVar4,param_3 ^ 1);
    if (*(char *)(lVar2 + 0x1c2) != cVar4) {
      *(char *)(lVar2 + 0x1c2) = cVar4;
      LOCK();
      bVar5 = *(char *)(lVar2 + 0x10) == '\x01';
      if (bVar5) {
        *(char *)(lVar2 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar5) {
        FUN_140479001(pcVar1);
      }
      cVar4 = FUN_1403aee38(param_1[1] + 0x10);
      return cVar4;
    }
    cVar4 = '\x01';
    LOCK();
    bVar5 = *pcVar1 == '\x01';
    if (bVar5) {
      *pcVar1 = '\0';
    }
    else {
      cVar4 = *pcVar1;
    }
    UNLOCK();
  }
  else {
    cVar4 = '\x01';
    LOCK();
    bVar5 = *pcVar1 == '\x01';
    if (bVar5) {
      *pcVar1 = '\0';
    }
    else {
      cVar4 = *pcVar1;
    }
    UNLOCK();
  }
  if (bVar5) {
    return cVar4;
  }
  cVar4 = FUN_140479001(pcVar1);
  return cVar4;
}


