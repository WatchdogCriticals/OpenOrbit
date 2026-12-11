// FUN_1402c3e61 @ 1402c3e61 size=166

void FUN_1402c3e61(int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int local_220 [66];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_18;
  
  iVar2 = param_1[2];
  uVar1 = *(undefined8 *)(param_1 + 4);
  param_1[2] = 0;
  param_1[3] = 0;
  if (*param_1 == 1) {
    if ((char)iVar2 != '\0') {
      local_110 = FUN_14046cf90();
      local_118 = 0xffffffffffffffff;
      FUN_1402c419d(local_220,uVar1);
      if (local_220[0] != -2) {
        FUN_1402c3f74(local_220);
      }
    }
  }
  else if ((char)iVar2 != '\0') {
    local_18 = FUN_14046cf90();
    local_118 = 0xffffffffffffffff;
    FUN_1402c40e2(local_220,uVar1);
    if (local_220[0] != -3) {
      FUN_1402c4067(local_220);
    }
  }
  return;
}


