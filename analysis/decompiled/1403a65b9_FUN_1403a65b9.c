// FUN_1403a65b9 @ 1403a65b9 size=59

void FUN_1403a65b9(longlong *param_1)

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
  FUN_1403a651b(lVar1,param_1[1],(char)param_1[2]);
  return;
}


