// FUN_1403e431b @ 1403e431b size=647

void FUN_1403e431b(undefined4 *param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar6 = param_4 ^ 0x646f72616e646f83;
  param_4 = param_4 ^ 0x7465646279746573;
  uVar9 = (uint)param_3 & 7;
  uVar2 = param_3 & 0xfffffffffffffff8;
  if (uVar2 == 0) {
    uVar2 = 0;
    uVar5 = 0x736f6d6570736575;
    uVar3 = 0x6c7967656e657261;
  }
  else {
    uVar5 = 0x736f6d6570736575;
    uVar3 = 0x6c7967656e657261;
    uVar1 = 0;
    do {
      uVar5 = uVar5 + uVar6;
      uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar5;
      param_4 = param_4 ^ *(ulonglong *)(param_2 + uVar1);
      uVar7 = (param_4 << 0x10 | param_4 >> 0x30) ^ uVar3 + param_4;
      uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar7;
      uVar3 = uVar3 + param_4 + uVar6;
      uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar3;
      uVar3 = uVar3 << 0x20 | uVar3 >> 0x20;
      param_4 = (uVar7 << 0x15 | uVar7 >> 0x2b) ^ uVar5;
      uVar5 = uVar5 ^ *(ulonglong *)(param_2 + uVar1);
      uVar1 = uVar1 + 8;
    } while (uVar1 < uVar2);
  }
  if (uVar9 < 4) {
    uVar7 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_2 + uVar2);
    uVar7 = 4;
  }
  if ((int)uVar7 + 1U < uVar9) {
    uVar1 = uVar1 | (ulonglong)*(ushort *)(uVar7 + param_2 + uVar2) << (char)uVar7 * '\b';
    uVar7 = uVar7 | 2;
  }
  if ((uint)uVar7 < uVar9) {
    uVar1 = uVar1 | (ulonglong)*(byte *)(param_2 + uVar2 + uVar7) << (sbyte)((uint)uVar7 << 3);
  }
  uVar5 = uVar5 + uVar6;
  uVar1 = param_3 << 0x38 | uVar1;
  uVar7 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar5;
  param_4 = param_4 ^ uVar1;
  uVar8 = (param_4 << 0x10 | param_4 >> 0x30) ^ uVar3 + param_4;
  uVar6 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar8;
  uVar2 = uVar3 + param_4 + uVar7;
  uVar5 = (uVar8 << 0x15 | uVar8 >> 0x2b) ^ uVar6;
  uVar3 = (uVar7 << 0x11 | uVar7 >> 0x2f) ^ uVar2;
  uVar6 = (uVar6 ^ uVar1) + uVar3;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar6;
  uVar2 = ((uVar2 << 0x20 | uVar2 >> 0x20) ^ 0xee) + uVar5;
  uVar5 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar2;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar5;
  uVar2 = uVar2 + uVar3;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar2;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar6;
  uVar6 = uVar6 + uVar3;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar6;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar5;
  uVar5 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar2;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar5;
  uVar2 = uVar2 + uVar3;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar2;
  uVar1 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar6;
  uVar6 = uVar6 + uVar3;
  uVar5 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar6;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar1;
  uVar1 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ uVar2;
  uVar3 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar1;
  uVar1 = uVar1 << 0x15 | uVar1 >> 0x2b;
  uVar2 = uVar2 + uVar5;
  uVar5 = (uVar5 << 0x11 | uVar5 >> 0x2f) ^ uVar2;
  uVar6 = uVar2 << 0x20 | uVar2 >> 0x20;
  uVar7 = uVar1 ^ uVar3;
  uVar2 = uVar6 ^ uVar1 ^ uVar5;
  uVar3 = uVar3 + (uVar5 ^ 0xdd);
  uVar5 = ((uVar5 ^ 0xdd) << 0xd | uVar5 >> 0x33) ^ uVar3;
  uVar6 = uVar6 + uVar7;
  uVar1 = (uVar7 << 0x10 | uVar7 >> 0x30) ^ uVar6;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar1;
  uVar6 = uVar6 + uVar5;
  uVar5 = (uVar5 << 0x11 | uVar5 >> 0x2f) ^ uVar6;
  uVar1 = (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar3;
  uVar3 = uVar3 + uVar5;
  uVar5 = (uVar5 << 0xd | uVar5 >> 0x33) ^ uVar3;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar1;
  uVar1 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ uVar6;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar1;
  uVar6 = uVar6 + uVar5;
  uVar5 = (uVar5 << 0x11 | uVar5 >> 0x2f) ^ uVar6;
  uVar1 = (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar3;
  uVar3 = (uVar5 << 0xd | uVar5 >> 0x33) ^ uVar3 + uVar5;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar1;
  uVar5 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ uVar6;
  lVar4 = uVar6 + uVar3;
  *param_1 = (int)(uVar2 >> 0x20);
  param_1[1] = (int)uVar2;
  param_1[2] = (uint)lVar4 ^ (uint)((ulonglong)lVar4 >> 0x20) ^
               ((uint)(uVar3 << 0x11) | (uint)(uVar3 >> 0x2f)) ^
               ((uint)(uVar5 << 0x15) | (uint)(uVar5 >> 0x2b));
  return;
}


