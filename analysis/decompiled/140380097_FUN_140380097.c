// FUN_140380097 @ 140380097 size=121

void FUN_140380097(undefined8 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  bVar2 = *(byte *)(lVar3 + 0x151);
  if (bVar2 == 2) {
    pbVar1 = (byte *)(lVar3 + 0x151);
    FUN_14047ffa1(pbVar1);
    bVar2 = *pbVar1;
  }
  if ((bVar2 & 1) == 0) {
    if (DAT_1405c9290 != 0) {
      FUN_14047ffe0();
    }
    if (DAT_1405c9294 == '\0') {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar4 = 1;
      goto LAB_1403800d6;
    }
  }
  uVar4 = 0;
LAB_1403800d6:
  *param_1 = uVar4;
  return;
}


