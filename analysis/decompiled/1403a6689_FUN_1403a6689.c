// FUN_1403a6689 @ 1403a6689 size=71

void FUN_1403a6689(char *param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x1ac);
  iVar1 = (uVar3 & 0xfffffff7) + (uint)param_3 * 8;
  *(int *)(param_1 + 0x1ac) = iVar1;
  LOCK();
  cVar2 = *param_1;
  if (cVar2 == '\x01') {
    *param_1 = '\0';
  }
  UNLOCK();
  if (cVar2 != '\x01') {
    FUN_140479001();
  }
  FUN_140382329(uVar3,param_2,iVar1);
  return;
}


