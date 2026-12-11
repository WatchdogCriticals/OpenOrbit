// FUN_1402da0a6 @ 1402da0a6 size=120

void FUN_1402da0a6(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  LOCK();
  *(undefined1 *)(param_1 + 0x10) = 1;
  UNLOCK();
  LOCK();
  lVar1 = param_1[0xc];
  *(char *)(param_1 + 0xc) = '\x01';
  UNLOCK();
  if ((char)lVar1 == '\0') {
    lVar1 = param_1[10];
    param_1[10] = 0;
    LOCK();
    *(undefined1 *)(param_1 + 0xc) = 0;
    UNLOCK();
    if (lVar1 != 0) {
      (**(code **)(lVar1 + 0x18))(param_1[0xb]);
    }
  }
  LOCK();
  lVar1 = param_1[0xf];
  *(char *)(param_1 + 0xf) = '\x01';
  UNLOCK();
  if ((char)lVar1 == '\0') {
    lVar1 = param_1[0xd];
    param_1[0xd] = 0;
    LOCK();
    lVar2 = param_1[0xf];
    *(undefined1 *)(param_1 + 0xf) = 0;
    UNLOCK();
    if (lVar1 != 0) {
      (**(code **)(lVar1 + 8))(param_1[0xe],(char)lVar2);
    }
  }
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_1402c499f(param_1);
    return;
  }
  return;
}


