// FUN_14038ad70 @ 14038ad70 size=87

void FUN_14038ad70(char *param_1)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  iVar2 = uVar1 - 1;
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 0x20) = iVar2;
  LOCK();
  bVar4 = *param_1 == '\x01';
  if (bVar4) {
    *param_1 = '\0';
  }
  UNLOCK();
  if (uVar1 < 2) {
    if (!bVar4) {
      FUN_140479001();
    }
    BVar3 = ReleaseCapture();
    if (BVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014038ada7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      GetLastError();
      return;
    }
  }
  else if (!bVar4) {
    FUN_140479001();
    return;
  }
  return;
}


