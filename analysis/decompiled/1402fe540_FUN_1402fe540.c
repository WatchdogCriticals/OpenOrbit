// FUN_1402fe540 @ 1402fe540 size=105

longlong FUN_1402fe540(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 local_b8 [176];
  
  FUN_1402f3e7e(local_b8,*(undefined8 *)*param_1,param_2,param_3);
  lVar2 = FUN_140361f10(0,0xb0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0xb0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,local_b8,0xb0);
  return lVar2;
}


