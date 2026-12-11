// FUN_1404377df @ 1404377df size=171

void FUN_1404377df(undefined2 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  int local_48 [6];
  
  FUN_140014410(local_48,param_4,param_5);
  if (local_48[0] == 1) {
    *param_1 = 1;
    *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
    *(char **)(param_1 + 8) = "Invalid UTF-8 as symlink target";
    *(undefined8 *)(param_1 + 0xc) = 0x1f;
  }
  else {
    lVar1 = FUN_1404376a2(param_2,param_3,param_4,param_5,param_6,param_7);
    if (lVar1 == 0) {
      *param_1 = 0xffff;
    }
    else {
      *param_1 = 0;
      *(longlong *)(param_1 + 4) = lVar1;
    }
  }
  return;
}


