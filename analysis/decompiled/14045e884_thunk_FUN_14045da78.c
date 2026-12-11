// thunk_FUN_14045da78 @ 14045e884 size=5

void thunk_FUN_14045da78(undefined1 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar4 = (param_2[1] - (ulonglong)(byte)-(char)((longlong)(*param_2 + 0xfff8000000000013U) >> 0x33)
          ) + 0xfff8000000000001;
  uVar7 = (param_2[2] - (ulonglong)(byte)-(char)((longlong)uVar4 >> 0x33)) + 0xfff8000000000001;
  uVar6 = (param_2[3] - (ulonglong)(byte)-(char)((longlong)uVar7 >> 0x33)) + 0xfff8000000000001;
  lVar5 = (param_2[4] - (ulonglong)(byte)-(char)((longlong)uVar6 >> 0x33)) + -0x7ffffffffffff;
  uVar1 = -(ulonglong)((char)(lVar5 >> 0x33) != '\0');
  uVar2 = (uVar1 & 0x7ffffffffffed) + (*param_2 + 0xfff8000000000013U & 0x7ffffffffffff);
  uVar3 = uVar1 & 0x7ffffffffffff;
  uVar4 = (uVar4 & 0x7ffffffffffff) + uVar3 + (uVar2 >> 0x33);
  uVar2 = uVar2 & 0x7ffffffffffff;
  uVar7 = (uVar4 >> 0x33) + uVar3 + (uVar7 & 0x7ffffffffffff);
  uVar6 = uVar3 + (uVar6 & 0x7ffffffffffff) + (uVar7 >> 0x33);
  uVar3 = (uVar2 >> 0x30) + (uVar4 & 0x7ffffffffffff) * 8;
  uVar7 = (uVar3 >> 0x30) + (uVar7 & 0x7ffffffffffff) * 0x40;
  *param_1 = (char)uVar2;
  uVar4 = (uVar7 >> 0x38) + (uVar6 & 0x7ffffffffffff) * 2;
  param_1[1] = (char)(uVar2 >> 8);
  param_1[2] = (char)(uVar2 >> 0x10);
  param_1[3] = (char)(uVar2 >> 0x18);
  param_1[4] = (char)(uVar2 >> 0x20);
  param_1[5] = (char)(uVar2 >> 0x28);
  param_1[6] = (char)uVar3;
  param_1[7] = (char)(uVar3 >> 8);
  param_1[8] = (char)(uVar3 >> 0x10);
  param_1[9] = (char)(uVar3 >> 0x18);
  param_1[10] = (char)(uVar3 >> 0x20);
  lVar5 = (((uVar6 >> 0x33) + uVar1 + lVar5) * 0x10 & 0x7ffffffffffff0) + (uVar4 >> 0x30);
  param_1[0xb] = (char)(uVar3 >> 0x28);
  param_1[0xc] = (char)uVar7;
  param_1[0xd] = (char)(uVar7 >> 8);
  param_1[0xe] = (char)(uVar7 >> 0x10);
  param_1[0xf] = (char)(uVar7 >> 0x18);
  param_1[0x10] = (char)(uVar7 >> 0x20);
  param_1[0x1e] = (char)((ulonglong)lVar5 >> 0x28);
  param_1[0x1f] = (char)((ulonglong)lVar5 >> 0x30);
  param_1[0x11] = (char)(uVar7 >> 0x28);
  param_1[0x12] = (char)(uVar7 >> 0x30);
  param_1[0x13] = (char)uVar4;
  param_1[0x14] = (char)(uVar4 >> 8);
  param_1[0x15] = (char)(uVar4 >> 0x10);
  param_1[0x16] = (char)(uVar4 >> 0x18);
  param_1[0x17] = (char)(uVar4 >> 0x20);
  param_1[0x18] = (char)(uVar4 >> 0x28);
  param_1[0x19] = (char)lVar5;
  param_1[0x1a] = (char)((ulonglong)lVar5 >> 8);
  param_1[0x1b] = (char)((ulonglong)lVar5 >> 0x10);
  param_1[0x1c] = (char)((ulonglong)lVar5 >> 0x18);
  param_1[0x1d] = (char)((ulonglong)lVar5 >> 0x20);
  return;
}


