// FUN_14042cfde @ 14042cfde size=90

void FUN_14042cfde(undefined8 *param_1,longlong param_2,byte param_3)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  ShowWindow(*(HWND *)(param_2 + 0x58),(uint)param_3 * 5);
  uVar1 = FUN_14041c0ca(*(undefined8 *)(param_2 + 0x30));
  if (uVar2 == 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    param_1[1] = 0x8000000000000000;
    param_1[2] = uVar1;
    *(uint *)(param_1 + 3) = uVar2;
    uVar1 = 0x8000000000000007;
  }
  *param_1 = uVar1;
  return;
}


