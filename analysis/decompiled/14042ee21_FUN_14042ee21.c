// FUN_14042ee21 @ 14042ee21 size=371

void FUN_14042ee21(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  bool bVar9;
  
  if (param_2 - 0x3afff44180U < 0xffffff6d0f110a00) {
    param_1[1] = 9;
    pcVar3 = "timestamp";
    uVar5 = 0;
  }
  else {
    uVar6 = param_2 % 0x15180;
    iVar8 = 0;
    if (uVar6 != 0) {
      iVar8 = (int)(param_2 >> 0x3f);
    }
    uVar4 = (ulonglong)((int)uVar6 + 0x15180);
    if (-1 < (longlong)uVar6) {
      uVar4 = uVar6;
    }
    iVar1 = (int)(param_2 / 0x15180);
    uVar6 = (ulonglong)(iVar8 + iVar1 + 0x33d8ddd5) * 0xe5ac1af3;
    uVar2 = (uint)(uVar6 >> 0x20);
    bVar9 = (uVar6 >> 0x2f & 3) == 0 || 0x28ee953 < (uint)(uVar6 >> 0xf);
    uVar6 = (ulonglong)(((uVar2 >> 0xf) + 0x33d8ddd5 + iVar1 + iVar8) - (uVar2 >> 0x11)) *
            0xb36d8398;
    uVar7 = (uVar4 & 0xffffffff) / 0xe10;
    pcVar3 = (char *)((ulonglong)(uint)((int)uVar4 + (int)((uVar4 & 0xffffffff) / 0x3c) * -0x3c) <<
                      0x20 | uVar7 << 0x30 |
                     (ulonglong)((uint)(((int)uVar4 + (int)uVar7 * -0xe10) * 0x889) >> 0x11) << 0x28
                     );
    *(uint *)(param_1 + 1) =
         ((uint)(uVar6 >> 0x28) << 10 | (uint)bVar9) +
         (uint)((uVar6 >> 8 & 0xffffffff) * 0x5b5 >> 0x22) +
         (uint)((uVar6 >> 0x28 & 3) == 0 && bVar9) * 0x200 + 0x6ec2c000;
    *(undefined1 *)((longlong)param_1 + 0xe) = 0;
    *(undefined2 *)((longlong)param_1 + 0xc) = 0;
    uVar5 = 2;
  }
  *param_1 = pcVar3;
  *(undefined1 *)(param_1 + 2) = uVar5;
  return;
}


