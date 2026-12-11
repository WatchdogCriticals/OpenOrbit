// FUN_1402ac921 @ 1402ac921 size=51

undefined4 FUN_1402ac921(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  uVar3 = (**(code **)(lVar2 + 0x18))(uVar1);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  return uVar3;
}


