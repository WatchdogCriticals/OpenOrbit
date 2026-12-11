// FUN_14007a0d1 @ 14007a0d1 size=76

void FUN_14007a0d1(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_110 [248];
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  FUN_140469a10(local_110,param_2,0xf8);
  (**(code **)(lVar2 + 0x18))(uVar1,local_110);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  return;
}


