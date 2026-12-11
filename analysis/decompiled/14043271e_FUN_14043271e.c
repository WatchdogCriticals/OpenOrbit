// FUN_14043271e @ 14043271e size=319

ulonglong FUN_14043271e(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar3 = param_2 ^ 0x646f72616e646f6d;
  uVar2 = param_2 ^ param_3 ^ 0x7465646279746573;
  uVar1 = (param_1 ^ 0x6c7967656e657261) + uVar2;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar1;
  uVar5 = (param_1 ^ 0x736f6d6570736575) + uVar3;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar5;
  uVar6 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar2;
  uVar1 = uVar1 + uVar3;
  uVar4 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar1;
  uVar3 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar6;
  uVar5 = uVar3 ^ 0x800000000000000;
  uVar2 = (param_3 ^ uVar6) + uVar4;
  uVar6 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar5;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2;
  uVar1 = (uVar3 << 0x10 | uVar5 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar1;
  uVar5 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar1 = (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar2;
  uVar2 = (uVar2 ^ 0x800000000000000) + uVar5;
  uVar3 = ((uVar6 << 0x20 | uVar6 >> 0x20) ^ 0xff) + uVar1;
  uVar5 = (uVar5 << 0xd | uVar5 >> 0x33) ^ uVar2;
  uVar1 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ uVar3;
  uVar3 = uVar3 + uVar5;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar1;
  uVar5 = (uVar5 << 0x11 | uVar5 >> 0x2f) ^ uVar3;
  uVar1 = (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar2;
  uVar2 = uVar2 + uVar5;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar1;
  uVar5 = (uVar5 << 0xd | uVar5 >> 0x33) ^ uVar2;
  uVar1 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ uVar3;
  uVar3 = uVar3 + uVar5;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar1;
  uVar5 = (uVar5 << 0x11 | uVar5 >> 0x2f) ^ uVar3;
  uVar1 = (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar2;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar1;
  uVar5 = (uVar5 << 0xd | uVar5 >> 0x33) ^ uVar2 + uVar5;
  uVar2 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ uVar3;
  uVar3 = uVar3 + uVar5;
  return (uVar3 << 0x20 | uVar3 >> 0x20) ^ uVar3 ^
         (uVar2 << 0x15 | uVar2 >> 0x2b) ^ (uVar5 << 0x11 | uVar5 >> 0x2f);
}


