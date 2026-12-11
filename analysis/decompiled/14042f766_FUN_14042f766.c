// FUN_14042f766 @ 14042f766 size=95

void FUN_14042f766(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_14042096b(param_3,param_4);
  uVar3 = uVar1;
  uVar2 = FUN_14042a309(*(undefined8 *)(param_2 + 0x38));
  if ((int)uVar3 == 0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    param_1[1] = 0x8000000000000000;
    param_1[2] = uVar2;
    *(int *)(param_1 + 3) = (int)uVar3;
    uVar3 = 0x8000000000000007;
  }
  *param_1 = uVar3;
  FUN_1404208c3(uVar1);
  return;
}


