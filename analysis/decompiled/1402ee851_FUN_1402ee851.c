// FUN_1402ee851 @ 1402ee851 size=115

bool FUN_1402ee851(undefined8 param_1,undefined8 param_2,char param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,longlong param_7)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  
  cVar1 = FUN_1402ee8c4(param_1,param_2,param_6,param_7);
  bVar4 = true;
  if ((param_7 == param_5) && (cVar1 == '\0')) {
    lVar2 = FUN_140462af8(param_6,param_4,param_7);
    bVar4 = lVar2 == 0;
    if (param_3 == '\0' && !bVar4) {
      uVar3 = 0;
      lVar2 = 0;
      do {
        uVar3 = uVar3 | *(ulonglong *)(param_6 + lVar2 * 8);
        lVar2 = lVar2 + 1;
      } while (param_7 != lVar2);
      lVar2 = FUN_140462d78(uVar3);
      bVar4 = lVar2 != 0;
    }
  }
  return bVar4;
}


