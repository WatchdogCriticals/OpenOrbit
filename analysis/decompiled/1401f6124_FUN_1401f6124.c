// FUN_1401f6124 @ 1401f6124 size=231

longlong FUN_1401f6124(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4,
                      undefined8 *param_5)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar1 = param_4 * 0xa0;
    lVar4 = param_4 * 0x118;
    param_1 = FUN_1401f6124(param_1,param_1 + lVar1,param_1 + lVar4,param_4,param_5);
    param_2 = FUN_1401f6124(param_2,param_2 + lVar1,param_2 + lVar4,param_4,param_5);
    param_3 = FUN_1401f6124(param_3,lVar1 + param_3,lVar4 + param_3,param_4,param_5);
  }
  cVar2 = FUN_1401f5227(*param_5,param_1,param_2);
  cVar3 = FUN_1401f5227(*param_5,param_1,param_3);
  if (cVar2 == cVar3) {
    cVar3 = FUN_1401f5227(*param_5,param_2,param_3);
    param_1 = param_2;
    if (cVar2 != cVar3) {
      param_1 = param_3;
    }
  }
  return param_1;
}


