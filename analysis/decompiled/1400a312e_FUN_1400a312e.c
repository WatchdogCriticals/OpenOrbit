// FUN_1400a312e @ 1400a312e size=209

ulonglong FUN_1400a312e(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong unaff_RDI;
  int local_300 [90];
  undefined1 local_198 [360];
  undefined1 local_30;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar4 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))
                      (*(longlong *)(param_1 + 0x20),param_2);
    unaff_RDI = (ulonglong)uVar4;
    if ((char)uVar4 != '\x02') goto LAB_1400a31e6;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_140087626(local_300,lVar1 + 0x10,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10))
  ;
  unaff_RDI = CONCAT71((int7)(unaff_RDI >> 8),2);
  if (local_300[0] != -1) {
    lVar2 = *(longlong *)(lVar1 + 0x1260);
    if (lVar2 == 0) {
      FUN_140084d02(local_300);
    }
    else {
      lVar1 = *(longlong *)(lVar1 + 0x1268);
      lVar3 = *(longlong *)(lVar1 + 0x10);
      FUN_140469a10(local_198,local_300,0x168);
      local_30 = (undefined1)param_2;
      uVar4 = (**(code **)(lVar1 + 0x28))
                        (lVar2 + (lVar3 - 1U & 0xfffffffffffffff0) + 0x10,local_198,param_2);
      unaff_RDI = (ulonglong)uVar4;
    }
  }
LAB_1400a31e6:
  FUN_14009a88c(param_1);
  return unaff_RDI & 0xffffffff;
}


