// FUN_14005053e @ 14005053e size=646

void FUN_14005053e(undefined1 *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  FUN_140051cc2(&local_68);
  uVar4 = (local_60 + -0x7ffffffffffff) -
          (ulonglong)(-(uint)(local_68 + 0xfff8000000000013U >> 0x33) & 0xff);
  uVar7 = (local_58 + -0x7ffffffffffff) - (ulonglong)(-(uint)(uVar4 >> 0x33) & 0xff);
  uVar8 = (local_50 + -0x7ffffffffffff) - (ulonglong)(-(uint)(uVar7 >> 0x33) & 0xff);
  uVar2 = (local_48 + -0x7ffffffffffff) - (ulonglong)(-(uint)(uVar8 >> 0x33) & 0xff);
  uVar9 = (ulonglong)(char)(uVar2 >> 0x33);
  uVar5 = (uVar9 & 0x7ffffffffffed) + (local_68 + 0xfff8000000000013U & 0x7ffffffffffff);
  uVar3 = uVar9 & 0x7ffffffffffff;
  uVar4 = (uVar4 & 0x7ffffffffffff) + uVar3 + (uVar5 >> 0x33);
  uVar7 = (uVar7 & 0x7ffffffffffff) + uVar3 + (uVar4 >> 0x33);
  uVar3 = uVar3 + (uVar8 & 0x7ffffffffffff) + (uVar7 >> 0x33);
  uVar2 = uVar2 + uVar9 + (uVar3 >> 0x33);
  uVar6 = (uint)uVar7;
  uVar1 = (uint)uVar4;
  *param_1 = (char)uVar5;
  param_1[1] = (char)(uVar5 >> 8);
  param_1[2] = (char)(uVar5 >> 0x10);
  param_1[3] = (char)(uVar5 >> 0x18);
  param_1[4] = (char)(uVar5 >> 0x20);
  param_1[5] = (char)(uVar5 >> 0x28);
  param_1[6] = ((byte)(uVar5 >> 0x30) & 7) + (char)uVar4 * '\b';
  param_1[7] = (char)(uVar1 >> 5);
  param_1[8] = (char)(uVar1 >> 0xd);
  param_1[9] = (char)(uVar1 >> 0x15);
  param_1[10] = (char)(uVar4 >> 0x1d);
  param_1[0xb] = (char)(uVar4 >> 0x25);
  param_1[0xc] = (byte)(uVar4 >> 0x2d) & 0x3f | (byte)(uVar6 << 6);
  param_1[0xd] = (char)(uVar6 >> 2);
  param_1[0xe] = (char)(uVar6 >> 10);
  param_1[0xf] = (char)(uVar7 >> 0x12);
  param_1[0x10] = (char)(uVar7 >> 0x1a);
  param_1[0x11] = (char)(uVar7 >> 0x22);
  param_1[0x12] = (char)(uVar7 >> 0x2a);
  param_1[0x13] = ((byte)(uVar7 >> 0x32) & 1) + (char)uVar3 * '\x02';
  param_1[0x14] = (char)(uVar3 >> 7);
  param_1[0x15] = (char)(uVar3 >> 0xf);
  param_1[0x16] = (char)(uVar3 >> 0x17);
  param_1[0x17] = (char)(uVar3 >> 0x1f);
  param_1[0x18] = (char)(uVar3 >> 0x27);
  param_1[0x19] = (byte)(uVar3 >> 0x2f) & 0xf | (byte)((int)uVar2 << 4);
  param_1[0x1a] = (char)(uVar2 >> 4);
  param_1[0x1b] = (char)(uVar2 >> 0xc);
  param_1[0x1c] = (char)(uVar2 >> 0x14);
  param_1[0x1d] = (char)(uVar2 >> 0x1c);
  param_1[0x1e] = (char)(uVar2 >> 0x24);
  param_1[0x1f] = (byte)(uVar2 >> 0x2c) & 0x7f;
  return;
}


