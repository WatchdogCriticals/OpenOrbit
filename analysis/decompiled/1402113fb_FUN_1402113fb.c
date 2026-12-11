// FUN_1402113fb @ 1402113fb size=192

longlong FUN_1402113fb(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar1 = param_4 * 0x140;
    lVar4 = param_4 * 0x230;
    param_1 = FUN_1402113fb(param_1,param_1 + lVar1,param_1 + lVar4,param_4);
    param_2 = FUN_1402113fb(param_2,param_2 + lVar1,param_2 + lVar4,param_4);
    param_3 = FUN_1402113fb(param_3,lVar1 + param_3,lVar4 + param_3,param_4);
  }
  cVar2 = FUN_140210631(param_1,param_2);
  cVar3 = FUN_140210631(param_1,param_3);
  if (cVar2 == cVar3) {
    cVar3 = FUN_140210631(param_2,param_3);
    param_1 = param_2;
    if (cVar2 != cVar3) {
      param_1 = param_3;
    }
  }
  return param_1;
}


