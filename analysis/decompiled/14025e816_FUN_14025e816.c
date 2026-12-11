// FUN_14025e816 @ 14025e816 size=71

void FUN_14025e816(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 local_28 [24];
  
  lVar1 = FUN_140366de0(param_2,param_3);
  if (lVar1 == 0) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_140003a50(local_28,lVar1,param_3);
    FUN_1400427a8(param_1,local_28);
  }
  return;
}


