// FUN_1402e406e @ 1402e406e size=170

longlong FUN_1402e406e(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 local_308 [240];
  undefined1 local_218 [272];
  undefined1 local_108 [240];
  
  FUN_1402e2df0(local_108,param_1);
  FUN_140469a10(local_308,param_1,0xf0);
  FUN_140469a10(param_1,local_108,0xf0);
  FUN_140469a10(local_218,param_2,0x100);
  lVar2 = FUN_140361f10(0,0x208);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x208);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,local_308,0x200);
  *(undefined1 *)(lVar2 + 0x200) = 0;
  return lVar2;
}


