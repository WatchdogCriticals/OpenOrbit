// FUN_14034cfb0 @ 14034cfb0 size=260

void FUN_14034cfb0(longlong *param_1,undefined8 *param_2)

{
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  
  local_20 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140557925,7);
  local_1f = 0;
  local_28 = param_2;
  FUN_140014a80(&local_28,&DAT_14055792c,5,param_1 + 2,&LAB_14034d124);
  FUN_140014a80(&local_28,&DAT_140557931,5,param_1 + 3,&LAB_14034d124);
  FUN_140014a80(&local_28,&DAT_140557936,5,param_1 + 4,&LAB_14034d124);
  if (*param_1 != -1) {
    FUN_140014a80(&local_28,&DAT_14055793b,3,param_1,FUN_14034d0ec);
  }
  if (param_1[1] != -1) {
    FUN_140014a80(&local_28,&DAT_14055793e,5,param_1 + 1,FUN_14034d0b4);
  }
  FUN_140014c10(&local_28);
  return;
}


