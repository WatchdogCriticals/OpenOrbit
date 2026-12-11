// FUN_1402f234f @ 1402f234f size=93

longlong FUN_1402f234f(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  do {
    uVar1 = *(undefined8 *)(param_1 + -8 + param_2 * 8);
    param_2 = param_2 + -1;
    lVar3 = 0x41;
    while (lVar3 != 1) {
      lVar2 = FUN_140462d90(uVar1,lVar3 + -2);
      lVar3 = lVar3 + -1;
      if (lVar2 != 0) {
        return lVar3 + param_2 * 0x40;
      }
    }
  } while (param_2 != 0);
  return 0;
}


