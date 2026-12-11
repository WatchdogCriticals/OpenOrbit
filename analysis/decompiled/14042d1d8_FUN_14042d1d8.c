// FUN_14042d1d8 @ 14042d1d8 size=71

void FUN_14042d1d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = FUN_14042096b(param_3,param_4);
  if (lVar1 == 0) {
    puVar2 = &DAT_140574d48;
  }
  else {
    puVar2 = *(undefined **)(lVar1 + 0x10);
  }
  FUN_14042d21f(param_1,param_2,puVar2);
  FUN_1404208c3(lVar1);
  return;
}


