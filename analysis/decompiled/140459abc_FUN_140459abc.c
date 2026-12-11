// FUN_140459abc @ 140459abc size=168

undefined1 FUN_140459abc(longlong param_1,longlong param_2,char param_3,undefined8 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar2 = FUN_140458b22(param_4,param_2 * 2);
  FUN_140458c82(param_4,param_2 * 2);
  if (param_2 != 0) {
    lVar3 = 0;
    do {
      param_2 = param_2 + -1;
      bVar1 = *(byte *)(param_1 + lVar3);
      lVar4 = lVar3;
      if (param_3 != '\0') {
        lVar4 = param_2;
      }
      FUN_140458d60(param_4,(int)"0123456789ABCDEF"[bVar1 >> 4],lVar4 * 2);
      FUN_140458d60(param_4,(int)"0123456789ABCDEF"[bVar1 & 0xf],lVar4 * 2 + 1);
      lVar3 = lVar3 + 1;
    } while (param_2 != 0);
  }
  return uVar2;
}


