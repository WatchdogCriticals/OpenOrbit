// FUN_140174667 @ 140174667 size=88

ulonglong FUN_140174667(undefined8 *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  bVar2 = *(byte *)((longlong)param_1 + 0x3c);
  uVar4 = (ulonglong)bVar2;
  if (bVar2 == 0) {
    uVar4 = FUN_1400011d8(*param_1,param_1[1],1,1);
    return uVar4;
  }
  if (bVar2 == 3) {
    puVar3 = (ulonglong *)param_1[6];
    uVar4 = 0xcc;
    LOCK();
    uVar1 = *puVar3;
    if (uVar1 == 0xcc) {
      *puVar3 = 0x84;
    }
    else {
      uVar4 = uVar1;
    }
    UNLOCK();
    if (uVar1 != 0xcc) {
      uVar4 = (**(code **)(puVar3[2] + 0x20))();
    }
    *(undefined1 *)((longlong)param_1 + 0x3d) = 0;
  }
  return uVar4;
}


