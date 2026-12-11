// FUN_1400a31ff @ 1400a31ff size=195

ulonglong FUN_1400a31ff(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong unaff_RSI;
  int local_2f8 [90];
  undefined1 local_190 [360];
  undefined1 local_28;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar4 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))
                      (*(longlong *)(param_1 + 0x20),param_2);
    unaff_RSI = (ulonglong)uVar4;
    if ((char)uVar4 != '\x02') goto LAB_1400a32b3;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_140087626(local_2f8,lVar1 + 0x10,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10))
  ;
  unaff_RSI = CONCAT71((int7)(unaff_RSI >> 8),2);
  if (local_2f8[0] != -1) {
    lVar2 = *(longlong *)(lVar1 + 0x1260);
    if (lVar2 == 0) {
      FUN_140084d02(local_2f8);
    }
    else {
      lVar1 = *(longlong *)(lVar1 + 0x1268);
      lVar3 = *(longlong *)(lVar1 + 0x10);
      FUN_140469a10(local_190,local_2f8,0x168);
      local_28 = (undefined1)param_2;
      uVar4 = (**(code **)(lVar1 + 0x28))
                        (lVar2 + (lVar3 - 1U & 0xfffffffffffffff0) + 0x10,local_190,param_2);
      unaff_RSI = (ulonglong)uVar4;
    }
  }
LAB_1400a32b3:
  return unaff_RSI & 0xffffffff;
}


