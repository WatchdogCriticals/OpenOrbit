// FUN_1402d4631 @ 1402d4631 size=80

longlong FUN_1402d4631(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x88);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x88);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_1,0x88);
  return lVar2;
}


