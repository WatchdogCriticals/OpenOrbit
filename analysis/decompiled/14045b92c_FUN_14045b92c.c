// FUN_14045b92c @ 14045b92c size=233

void FUN_14045b92c(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_28 [4];
  
  *(undefined4 *)(param_1 + 0xf0) = 10;
  FUN_14045b2c4(local_28);
  FUN_140469a10(param_1,local_28,0x10);
  uVar2 = 1;
  do {
    param_1 = param_1 + 0x10;
    FUN_14045bc10(local_28 + 2,local_28);
    uVar4 = 0;
    bVar1 = (&UNK_14058911f)[uVar2];
    do {
      uVar3 = (ulonglong)(bVar1 >> (((byte)uVar4 & 0xf) << 2) & 0xf) ^
              (local_28[uVar4 + 2] >> 0x10 ^ local_28[uVar4 + 2] & 0xf000000000000) >> 0x24 ^
              local_28[uVar4];
      local_28[uVar4] = ((uVar3 << 0x10 ^ uVar3) << 0x10 ^ uVar3) << 0x10 ^ uVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
    FUN_140469a10(param_1,local_28,0x10);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xb);
  return;
}


