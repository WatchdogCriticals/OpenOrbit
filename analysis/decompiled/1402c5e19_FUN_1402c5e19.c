// FUN_1402c5e19 @ 1402c5e19 size=142

void FUN_1402c5e19(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (param_1 != (longlong *)0x0) {
    uVar3 = param_1[6];
    do {
      LOCK();
      uVar1 = param_1[6];
      bVar4 = uVar3 == uVar1;
      if (bVar4) {
        param_1[6] = uVar3 | 4;
      }
      else {
        uVar3 = uVar1;
      }
      UNLOCK();
    } while (!bVar4);
    if (((uint)uVar3 & 10) == 8) {
      (**(code **)(param_1[2] + 0x10))(param_1[3]);
    }
    if (((uint)uVar3 & 3) == 1) {
      LOCK();
      param_1[6] = param_1[6] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(param_1[4] + 0x18))(param_1[5]);
    }
    if ((uVar3 & 2) != 0) {
      lVar2 = param_1[7];
      param_1[7] = 0;
      if (lVar2 != 0) {
        FUN_140033346();
      }
    }
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_1402c5ea7(param_1);
      return;
    }
  }
  return;
}


