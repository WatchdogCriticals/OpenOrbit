// FUN_1402af358 @ 1402af358 size=211

void FUN_1402af358(longlong *param_1,undefined8 *param_2)

{
  undefined8 *local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_28 = (**(code **)(param_2[1] + 0x18))(*param_2,"reqwest::Error",0xe);
  local_27 = 0;
  param_1 = (longlong *)*param_1;
  local_30 = param_2;
  FUN_140014a80(&local_30,"kind/rus",4,param_1 + 0xb,FUN_1402af7a6);
  if (*param_1 != -1) {
    local_20 = (undefined4)param_1[1];
    uStack_1c = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_18 = (undefined4)param_1[2];
    uStack_14 = *(undefined4 *)((longlong)param_1 + 0x14);
    FUN_140014a80(&local_30,"url",3,&local_20,&LAB_140005d77);
  }
  if (param_1[0x10] != 0) {
    FUN_140014a80(&local_30,"source",6,param_1 + 0x10,&LAB_140022f31);
  }
  FUN_140014c10(&local_30);
  return;
}


