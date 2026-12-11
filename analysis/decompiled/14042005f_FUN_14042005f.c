// FUN_14042005f @ 14042005f size=186

ulonglong FUN_14042005f(longlong *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ushort *)((longlong)param_1 + 0x12);
  lVar3 = param_1[2];
  *(undefined2 *)(param_1 + 2) = 0;
  if ((char)lVar3 == '\0') {
    puVar2 = (ushort *)*param_1;
    if (puVar2 == (ushort *)param_1[1]) {
      uVar6 = 2;
      uVar5 = 0;
      goto LAB_1404200eb;
    }
    *param_1 = (longlong)(puVar2 + 1);
    uVar1 = *puVar2;
  }
  uVar4 = (uint)uVar1;
  if ((uVar4 & 0xf800) == 0xd800) {
    uVar5 = (ulonglong)uVar4;
    if ((uVar4 < 0xdc00) && (puVar2 = (ushort *)*param_1, puVar2 != (ushort *)param_1[1])) {
      *param_1 = (longlong)(puVar2 + 1);
      uVar1 = *puVar2;
      if (0xfbff < (ushort)(uVar1 + 0x2000)) {
        uVar5 = ((ulonglong)((uVar1 & 0x3ff) << 0x10) | (ulonglong)(uVar4 & 0x3ff) << 0x1a) +
                0x100000000;
        goto LAB_1404200e0;
      }
      *(undefined2 *)(param_1 + 2) = 1;
      *(ushort *)((longlong)param_1 + 0x12) = uVar1;
    }
    uVar6 = 1;
  }
  else {
    uVar5 = (ulonglong)uVar1 << 0x10;
LAB_1404200e0:
    uVar6 = 0;
  }
LAB_1404200eb:
  return uVar5 << 0x10 | uVar6;
}


