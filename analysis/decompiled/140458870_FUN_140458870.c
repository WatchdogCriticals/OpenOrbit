// FUN_140458870 @ 140458870 size=89

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

int FUN_140458870(longlong *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  do {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
    if (iVar1 == 0x7fffffff) {
      return 0x7ffffffe;
    }
    iVar2 = iVar1 + -1;
    LOCK();
    bVar3 = iVar1 == *(int *)((longlong)param_1 + 0xc);
    if (bVar3) {
      *(int *)((longlong)param_1 + 0xc) = iVar2;
    }
    UNLOCK();
  } while (!bVar3);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x20))(param_1,1);
    iVar2 = 0;
    if (DAT_1405cbcd8 != 0) {
      (**(code **)(*(longlong *)DAT_1405cbcd8 + 0x10))();
    }
  }
  return iVar2;
}


