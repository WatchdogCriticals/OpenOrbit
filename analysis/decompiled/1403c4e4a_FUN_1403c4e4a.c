// FUN_1403c4e4a @ 1403c4e4a size=269

void FUN_1403c4e4a(undefined8 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  uVar2 = DAT_1405cbcc8;
  if (DAT_1405cbcc8 == 0) {
    uVar2 = FUN_14047f8e0();
  }
  bVar1 = 0xff;
  if ((uVar2 & 2) != 0) {
    uVar2 = DAT_1405cbcc8;
    if (DAT_1405cbcc8 == 0) {
      uVar2 = FUN_14047f8e0();
    }
    bVar1 = 0xff;
    if (((uint)uVar2 >> 10 & 1) != 0) {
      uVar2 = DAT_1405cbcc8;
      if (DAT_1405cbcc8 == 0) {
        uVar2 = FUN_14047f8e0();
      }
      bVar1 = 0xff;
      if (((uint)uVar2 >> 9 & 1) != 0) {
        uVar2 = DAT_1405cbcc8;
        if (DAT_1405cbcc8 == 0) {
          uVar2 = FUN_14047f8e0();
        }
        if (((uint)uVar2 >> 0x13 & 1) != 0) {
          uVar2 = DAT_1405cbcc8;
          if (DAT_1405cbcc8 == 0) {
            uVar2 = FUN_14047f8e0();
          }
          bVar1 = 2;
          if ((uVar2 >> 0x20 & 1) != 0) goto LAB_1403c4ef4;
        }
        uVar2 = DAT_1405cbcc8;
        if (DAT_1405cbcc8 == 0) {
          uVar2 = FUN_14047f8e0();
        }
        if ((short)uVar2 < 0) {
          uVar2 = DAT_1405cbcc8;
          if (DAT_1405cbcc8 == 0) {
            uVar2 = FUN_14047f8e0();
          }
          bVar1 = (byte)(uVar2 >> 0x20) & 1;
        }
        else {
          bVar1 = 0;
        }
      }
    }
  }
LAB_1403c4ef4:
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(byte *)((longlong)param_1 + 0xc) = bVar1;
  return;
}


