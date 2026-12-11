// FUN_1402cfeff @ 1402cfeff size=100

undefined8 FUN_1402cfeff(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = param_2;
  uVar1 = FUN_1402c92f1();
  if ((uVar1 & 1) == 0) {
    if (lVar3 == 0) {
      FUN_1402cfffc(param_1 + 0xb8);
      FUN_1402d00e1(param_1,param_2);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_140033133(8);
      FUN_140030143(uVar2,lVar3);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


