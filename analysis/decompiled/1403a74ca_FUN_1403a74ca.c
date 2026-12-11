// FUN_1403a74ca @ 1403a74ca size=59

void FUN_1403a74ca(longlong *param_1)

{
  longlong lVar1;
  char *pcVar2;
  bool bVar3;
  
  lVar1 = *param_1 + 0x10;
  pcVar2 = (char *)(*param_1 + 0x10);
  LOCK();
  bVar3 = *pcVar2 == '\0';
  if (bVar3) {
    *pcVar2 = '\x01';
  }
  UNLOCK();
  if (!bVar3) {
    FUN_1404792b8(lVar1);
  }
  FUN_1403a742c(lVar1,param_1[1],(char)param_1[2]);
  return;
}


