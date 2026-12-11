// FUN_140385ede @ 140385ede size=204

ulonglong FUN_140385ede(longlong param_1,HWND param_2,char param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined **local_30;
  undefined ***local_28;
  
  pbVar1 = (byte *)(param_1 + 0x10);
  LOCK();
  bVar4 = *(char *)(param_1 + 0x10) == '\0';
  if (bVar4) {
    *(char *)(param_1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_1404792b8();
  }
  if (param_3 == *(char *)(param_1 + 0x1ca)) {
    uVar3 = 1;
    LOCK();
    bVar2 = *pbVar1;
    if (bVar2 == 1) {
      *pbVar1 = 0;
    }
    else {
      uVar3 = (ulonglong)bVar2;
    }
    UNLOCK();
    if (bVar2 != 1) {
      uVar3 = FUN_140479001(pbVar1);
      return uVar3;
    }
  }
  else {
    *(char *)(param_1 + 0x1ca) = param_3;
    LOCK();
    bVar4 = *(char *)(param_1 + 0x10) == '\x01';
    if (bVar4) {
      *(char *)(param_1 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar4) {
      FUN_140479001(pbVar1);
    }
    if (DAT_1405c94f8 != 0) {
      local_28 = &local_30;
      local_30 = &PTR_LAB_1405c94f0;
      FUN_14047eb60(&DAT_1405c94f8,1,&local_28,&DAT_14055cdd0,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    uVar3 = SendMessageW(param_2,(UINT)PTR_LAB_1405c94f0,0,0);
  }
  return uVar3;
}


