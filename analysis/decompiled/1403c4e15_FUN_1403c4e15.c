// FUN_1403c4e15 @ 1403c4e15 size=53

ulonglong FUN_1403c4e15(ulonglong param_1)

{
  ulonglong uVar1;
  undefined7 uVar2;
  
  uVar2 = (undefined7)(param_1 >> 8);
  switch((uint)param_1 & 3) {
  case 0:
    param_1 = CONCAT71(uVar2,*(undefined1 *)(param_1 + 0x10));
    break;
  case 1:
    param_1 = CONCAT71(uVar2,*(undefined1 *)(param_1 + 0x1f));
    break;
  case 2:
    uVar1 = (**(code **)(PTR_PTR_1405c96e8 + 8))(param_1 >> 0x20);
    return uVar1;
  case 3:
    param_1 = param_1 >> 0x20;
  }
  return param_1 & 0xffffffff;
}


