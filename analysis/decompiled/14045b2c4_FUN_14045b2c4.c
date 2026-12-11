// FUN_14045b2c4 @ 14045b2c4 size=251

void FUN_14045b2c4(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  FUN_140469a10(param_1,param_2,0x10);
  uVar1 = (*param_1 >> 4 ^ *param_1) & 0xf000f000f000f0;
  uVar2 = uVar1 << 4 ^ uVar1 ^ *param_1;
  uVar1 = (uVar2 >> 8 ^ uVar2) & 0xff000000ff00;
  uVar2 = uVar1 << 8 ^ uVar1 ^ uVar2;
  uVar1 = (uVar2 >> 0x10 ^ uVar2) & 0xffff0000;
  uVar2 = uVar1 << 0x10 ^ uVar1 ^ uVar2;
  uVar1 = (param_1[1] >> 4 ^ param_1[1]) & 0xf000f000f000f0;
  uVar3 = uVar1 << 4 ^ uVar1 ^ param_1[1];
  uVar1 = (uVar3 >> 8 ^ uVar3) & 0xff000000ff00;
  uVar3 = uVar1 << 8 ^ uVar1 ^ uVar3;
  uVar1 = (uVar3 >> 0x10 ^ uVar3) & 0xffff0000;
  uVar3 = uVar1 << 0x10 ^ uVar1 ^ uVar3;
  *param_1 = uVar3 << 0x20 | uVar2 & 0xffffffff;
  param_1[1] = uVar3 & 0xffffffff00000000 | uVar2 >> 0x20;
  return;
}


