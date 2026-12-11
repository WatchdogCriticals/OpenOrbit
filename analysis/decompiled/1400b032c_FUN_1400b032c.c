// FUN_1400b032c @ 1400b032c size=103

ulonglong FUN_1400b032c(undefined8 *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  bVar2 = *(byte *)(param_1 + 4);
  uVar4 = (ulonglong)bVar2;
  if (bVar2 == 0) {
    FUN_1400c6ae2(param_1[1],param_1[2]);
    uVar4 = FUN_1400011d8(*param_1,param_1[1],8,0x20);
    return uVar4;
  }
  if (bVar2 == 3) {
    puVar3 = (ulonglong *)param_1[3];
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
                    /* WARNING: Could not recover jumptable at 0x0001400b038f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(puVar3[2] + 0x20))();
      return uVar4;
    }
  }
  return uVar4;
}


