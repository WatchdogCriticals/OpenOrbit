// FUN_1403a695b @ 1403a695b size=83

void FUN_1403a695b(longlong *param_1)

{
  longlong lVar1;
  char *pcVar2;
  longlong *plVar3;
  bool bVar4;
  
  lVar1 = *param_1 + 0x10;
  pcVar2 = (char *)(*param_1 + 0x10);
  LOCK();
  bVar4 = *pcVar2 == '\0';
  if (bVar4) {
    *pcVar2 = '\x01';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_1404792b8(lVar1);
  }
  FUN_1403a6910(lVar1,param_1[1],(char)param_1[2]);
  plVar3 = (longlong *)*param_1;
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_14038429b(*param_1);
    return;
  }
  return;
}


