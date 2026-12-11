// FUN_140175e07 @ 140175e07 size=70

ulonglong FUN_140175e07(undefined8 *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  bVar2 = *(byte *)(param_1 + 7);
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
                    /* WARNING: Could not recover jumptable at 0x000140175e49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(puVar3[2] + 0x20))();
      return uVar4;
    }
  }
  return uVar4;
}


