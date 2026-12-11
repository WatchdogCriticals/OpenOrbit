// FUN_140362990 @ 140362990 size=106

bool FUN_140362990(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = FUN_140360bf0(*param_1);
  if (lVar2 != 0) {
    uVar1 = param_1[1];
    if (uVar1 != 0) {
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
    param_1[1] = lVar2;
  }
  return lVar2 != 0;
}


