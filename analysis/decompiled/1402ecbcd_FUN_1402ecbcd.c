// FUN_1402ecbcd @ 1402ecbcd size=589

void FUN_1402ecbcd(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong local_648;
  ulonglong uStack_640;
  undefined8 local_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined1 local_538 [284];
  undefined1 local_41c [244];
  undefined8 local_328;
  undefined8 auStack_320 [64];
  undefined1 local_11c [244];
  
  uVar2 = (uint)DAT_1405c99b8;
  if ((~uVar2 & 0x26) == 0) {
    FUN_1402eabcf(&local_638,param_2,param_3,(uVar2 & 0x40) >> 6);
    if ((char)local_638 == '\0') {
      FUN_140469a10(local_41c,(longlong)&local_638 + 4,0xf4);
      FUN_140469a10(local_11c,local_41c,0xf4);
      local_638 = &local_648;
      local_648 = 0;
      uStack_640 = 0;
      local_328 = 0;
      auStack_320[0] = 0;
      local_630 = 0x10;
      local_628 = 0;
      FUN_1402eaa71(local_11c,&local_638);
      local_648 = local_648 >> 0x38 | (local_648 & 0xff000000000000) >> 0x28 |
                  (local_648 & 0xff0000000000) >> 0x18 | (local_648 & 0xff00000000) >> 8 |
                  (local_648 & 0xff000000) << 8 | (local_648 & 0xff0000) << 0x18 |
                  (local_648 & 0xff00) << 0x28 | local_648 << 0x38;
      uStack_640 = uStack_640 >> 0x38 | (uStack_640 & 0xff000000000000) >> 0x28 |
                   (uStack_640 & 0xff0000000000) >> 0x18 | (uStack_640 & 0xff00000000) >> 8 |
                   (uStack_640 & 0xff000000) << 8 | (uStack_640 & 0xff0000) << 0x18 |
                   (uStack_640 & 0xff00) << 0x28 | uStack_640 << 0x38;
      if ((~uVar2 & 0x101) == 0) {
        lVar1 = 0;
        FUN_14046a0b0(&local_328,0,0x100);
        FUN_1404415c0(&local_328,&local_648);
        FUN_140469a10(&local_638,&local_328,0x100);
        FUN_140469a10(local_538,local_41c,0xf4);
        FUN_140469a10(auStack_320,&local_638,0x200);
      }
      else if ((~uVar2 & 0x52) == 0) {
        FUN_1402ece1a();
        FUN_140469a10(local_538,local_41c,0xf4);
        FUN_140469a10(auStack_320,&local_638,0x200);
        lVar1 = 1;
      }
      else {
        FUN_1402ece67(&local_638,&local_648);
        FUN_140469a10(local_538,local_41c,0xf4);
        FUN_140469a10(auStack_320,&local_638,0x200);
        lVar1 = 2;
      }
      local_638 = (ulonglong *)lVar1;
      FUN_140469a10(&local_630,&local_328,0x208);
    }
    else {
      local_638 = (ulonglong *)0xffffffffffffffff;
    }
  }
  else if ((DAT_1405c99b8 & 4) == 0) {
    FUN_1402ecfc4();
  }
  else {
    FUN_1402eceb4(&local_638);
  }
  lVar1 = (longlong)local_638;
  if (local_638 != (ulonglong *)0xffffffffffffffff) {
    FUN_140469a10(param_1 + 1,&local_630,0x208);
  }
  *param_1 = lVar1;
  return;
}


