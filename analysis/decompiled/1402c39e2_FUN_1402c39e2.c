// FUN_1402c39e2 @ 1402c39e2 size=166

void FUN_1402c39e2(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_1402c3a88();
  }
  LOCK();
  plVar1 = param_2 + 0x39;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    LOCK();
    param_2[0x11] = param_2[0x11] + 1;
    UNLOCK();
    lVar4 = FUN_1402c4358(param_2 + 0x10);
    LOCK();
    *(ulonglong *)(lVar4 + 0x2310) = *(ulonglong *)(lVar4 + 0x2310) | 0x200000000;
    UNLOCK();
    uVar5 = param_2[0x22];
    do {
      LOCK();
      uVar2 = param_2[0x22];
      bVar6 = uVar5 == uVar2;
      if (bVar6) {
        param_2[0x22] = uVar5 | 2;
      }
      else {
        uVar5 = uVar2;
      }
      UNLOCK();
    } while (!bVar6);
    if (uVar5 == 0) {
      lVar3 = param_2[0x20];
      param_2[0x20] = 0;
      LOCK();
      lVar4 = param_2[0x22];
      param_2[0x22] = 0;
      UNLOCK();
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 8))(param_2[0x21],lVar4);
      }
    }
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_1402c3acd(param_2);
    return;
  }
  return;
}


