// FUN_1402c47d4 @ 1402c47d4 size=122

void FUN_1402c47d4(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != (longlong *)0x0) {
    LOCK();
    *(undefined1 *)(param_1 + 8) = 1;
    UNLOCK();
    LOCK();
    lVar1 = param_1[4];
    *(char *)(param_1 + 4) = '\x01';
    UNLOCK();
    if ((char)lVar1 == '\0') {
      lVar1 = param_1[2];
      param_1[2] = 0;
      LOCK();
      lVar2 = param_1[4];
      *(undefined1 *)(param_1 + 4) = 0;
      UNLOCK();
      if (lVar1 != 0) {
        (**(code **)(lVar1 + 8))(param_1[3],(char)lVar2);
      }
    }
    LOCK();
    lVar1 = param_1[7];
    *(char *)(param_1 + 7) = '\x01';
    UNLOCK();
    if ((char)lVar1 == '\0') {
      lVar1 = param_1[5];
      param_1[5] = 0;
      if (lVar1 != 0) {
        (**(code **)(lVar1 + 0x18))(param_1[6]);
      }
      LOCK();
      *(undefined1 *)(param_1 + 7) = 0;
      UNLOCK();
    }
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_1402c484e(param_1);
      return;
    }
  }
  return;
}


