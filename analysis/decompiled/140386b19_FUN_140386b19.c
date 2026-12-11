// FUN_140386b19 @ 140386b19 size=115

int FUN_140386b19(char *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x20);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  LOCK();
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    *param_1 = '\x01';
  }
  UNLOCK();
  if (cVar2 != '\0') {
    FUN_1404792b8(param_1);
  }
  lVar4 = *(longlong *)(param_1 + 0x18);
  if (lVar4 == *(longlong *)(param_1 + 8)) {
    FUN_14031b5bc(param_1 + 8);
  }
  lVar5 = *(longlong *)(param_1 + 0x10);
  *(undefined4 *)(lVar5 + lVar4 * 0x70) = 0xffffffff;
  *(int *)(lVar5 + 0x68 + lVar4 * 0x70) = iVar3;
  *(longlong *)(param_1 + 0x18) = lVar4 + 1;
  LOCK();
  cVar2 = *param_1;
  if (cVar2 == '\x01') {
    *param_1 = '\0';
  }
  UNLOCK();
  if (cVar2 != '\x01') {
    FUN_140479001(param_1);
  }
  return iVar3;
}


