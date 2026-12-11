// FUN_1402c4927 @ 1402c4927 size=120

char FUN_1402c4927(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  
  LOCK();
  *(undefined1 *)(param_1 + 0x10) = 1;
  UNLOCK();
  LOCK();
  cVar3 = (char)param_1[0xc];
  *(char *)(param_1 + 0xc) = '\x01';
  UNLOCK();
  if (cVar3 == '\0') {
    lVar1 = param_1[10];
    param_1[10] = 0;
    LOCK();
    lVar2 = param_1[0xc];
    *(undefined1 *)(param_1 + 0xc) = 0;
    UNLOCK();
    cVar3 = '\0';
    if (lVar1 != 0) {
      cVar3 = (**(code **)(lVar1 + 8))(param_1[0xb],(char)lVar2);
    }
  }
  LOCK();
  lVar1 = param_1[0xf];
  *(char *)(param_1 + 0xf) = '\x01';
  UNLOCK();
  if ((char)lVar1 == '\0') {
    lVar1 = param_1[0xd];
    param_1[0xd] = 0;
    if (lVar1 != 0) {
      (**(code **)(lVar1 + 0x18))(param_1[0xe]);
    }
    LOCK();
    cVar3 = (char)param_1[0xf];
    *(char *)(param_1 + 0xf) = '\0';
    UNLOCK();
  }
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    cVar3 = FUN_1402c499f(param_1);
    return cVar3;
  }
  return cVar3;
}


