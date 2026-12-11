// FUN_1400344ef @ 1400344ef size=190

void FUN_1400344ef(longlong *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar2 = *param_1;
  lVar4 = param_1[2];
  if ((ulonglong)(lVar2 - lVar4) < param_3) {
    FUN_14046e324(param_1,lVar4,param_3,1,1);
    lVar2 = *param_1;
    lVar4 = param_1[2];
  }
  else if (param_3 == 0) {
    return;
  }
  bVar3 = 0x2d;
  uVar5 = 0;
  do {
    bVar1 = *(byte *)(param_2 + uVar5);
    if (lVar4 == lVar2) {
      FUN_14046a7b0(param_1);
      lVar2 = *param_1;
    }
    bVar3 = bVar1 ^ (bVar3 == 0x2d && (byte)(bVar1 + 0x9f) < 0x1a) << 5;
    *(byte *)(param_1[1] + lVar4) = bVar3;
    lVar4 = lVar4 + 1;
    param_1[2] = lVar4;
    uVar5 = uVar5 + 1;
  } while (param_3 != uVar5);
  return;
}


