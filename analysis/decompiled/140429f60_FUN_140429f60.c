// FUN_140429f60 @ 140429f60 size=98

void FUN_140429f60(undefined8 *param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  (**(code **)(lVar2 + 0x18))(uVar1);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  if ((param_3 != 0) && (param_2 != (longlong *)0x0)) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}


