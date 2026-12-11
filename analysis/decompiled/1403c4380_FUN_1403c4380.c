// FUN_1403c4380 @ 1403c4380 size=96

undefined8
FUN_1403c4380(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
             undefined8 param_5)

{
  char cVar1;
  undefined8 uVar2;
  
  if (*param_1 != -1) {
    cVar1 = FUN_140023d49(param_1,1,param_2,param_3 + param_2,0,1);
    if (cVar1 == '\0') {
      uVar2 = FUN_1403c43e0(param_1 + 7,param_4,param_5);
      return uVar2;
    }
  }
  return 0;
}


