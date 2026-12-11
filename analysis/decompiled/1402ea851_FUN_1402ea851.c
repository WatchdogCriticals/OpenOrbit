// FUN_1402ea851 @ 1402ea851 size=317

int * FUN_1402ea851(int *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  char local_20c [4];
  undefined1 local_208 [244];
  undefined1 local_114 [244];
  
  iVar1 = -2;
  if (param_3 != 0x10) goto LAB_1402ea97d;
  if ((~(uint)DAT_1405c99b8 & 0x24) == 0) {
    FUN_1402eabcf(local_20c,0,param_2,((uint)DAT_1405c99b8 & 0x40) >> 6);
    iVar1 = -1;
    if (local_20c[0] == '\0') {
      FUN_140469a10(local_114,local_208,0xf4);
      iVar1 = 0;
    }
LAB_1402ea95a:
    if (iVar1 == -1) {
LAB_1402ea978:
      iVar1 = -2;
      goto LAB_1402ea97d;
    }
  }
  else {
    if ((DAT_1405c99b8 & 4) != 0) {
      FUN_14046a0b0(local_20c,0,0xf4);
      iVar2 = FUN_14043e440(param_2,0x80,local_20c);
      iVar1 = -1;
      if (iVar2 == 0) {
        FUN_140469a10(local_114,local_20c,0xf4);
        iVar1 = 1;
      }
      goto LAB_1402ea95a;
    }
    FUN_14046a0b0(local_20c,0,0xf4);
    iVar1 = FUN_14045c428(param_2,0x80,local_20c);
    if (iVar1 != 0) goto LAB_1402ea978;
    FUN_140469a10(local_114,local_20c,0xf4);
    iVar1 = 2;
  }
  FUN_140469a10(param_1 + 1,local_114,0xf4);
LAB_1402ea97d:
  *param_1 = iVar1;
  return param_1;
}


