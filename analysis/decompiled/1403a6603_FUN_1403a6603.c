// FUN_1403a6603 @ 1403a6603 size=79

void FUN_1403a6603(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  bool bVar3;
  
  plVar1 = (longlong *)*param_1;
  uVar2 = param_1[1];
  LOCK();
  bVar3 = (char)plVar1[2] == '\0';
  if (bVar3) {
    *(char *)(plVar1 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar3) {
    FUN_1404792b8(plVar1 + 2);
  }
  FUN_1403afe74(plVar1 + 2,uVar2);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14038429b(plVar1);
    return;
  }
  return;
}


