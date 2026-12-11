// FUN_1402d9d2e @ 1402d9d2e size=179

void FUN_1402d9d2e(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  int local_118 [66];
  
  if (param_1 != (longlong *)0x0) {
    uVar2 = param_1[6];
    do {
      LOCK();
      uVar1 = param_1[6];
      bVar3 = uVar2 == uVar1;
      if (bVar3) {
        param_1[6] = uVar2 | 4;
      }
      else {
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
    if (((uint)uVar2 & 10) == 8) {
      (**(code **)(param_1[2] + 0x10))(param_1[3]);
    }
    if (((uint)uVar2 & 3) == 1) {
      LOCK();
      param_1[6] = param_1[6] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(param_1[4] + 0x18))(param_1[5]);
    }
    if ((uVar2 & 2) != 0) {
      FUN_140469a10(local_118,param_1 + 7,0x108);
      param_1[7] = -3;
      if (local_118[0] != -3) {
        FUN_1402c4067(local_118);
      }
    }
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_1402c3ffa(param_1);
      return;
    }
  }
  return;
}


