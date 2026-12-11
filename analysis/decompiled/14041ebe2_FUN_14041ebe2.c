// FUN_14041ebe2 @ 14041ebe2 size=55

undefined8 FUN_14041ebe2(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  do {
    if (iVar2 == 0) {
      *param_3 = 0;
      return 0;
    }
    LOCK();
    iVar1 = *(int *)(param_1 + 0x10);
    bVar4 = iVar2 == iVar1;
    if (bVar4) {
      *(int *)(param_1 + 0x10) = iVar2 + 1;
    }
    else {
      iVar2 = iVar1;
    }
    UNLOCK();
  } while (!bVar4);
  uVar3 = (**(code **)**(undefined8 **)(param_1 + 8))();
  LOCK();
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  UNLOCK();
  return uVar3;
}


