// FUN_1401f4afe @ 1401f4afe size=100

void FUN_1401f4afe(ulonglong *param_1)

{
  byte bVar1;
  bool bVar2;
  
  LOCK();
  bVar2 = DAT_1405c9170 == '\0';
  if (bVar2) {
    DAT_1405c9170 = '\x01';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_14047e5e0(&DAT_1405c9170);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = FUN_14047e470();
    bVar1 = bVar1 ^ 1;
  }
  bVar2 = DAT_1405c9171 != '\0';
  param_1[1] = (ulonglong)&DAT_1405c9170;
  *(byte *)(param_1 + 2) = bVar1;
  *param_1 = (ulonglong)bVar2;
  return;
}


