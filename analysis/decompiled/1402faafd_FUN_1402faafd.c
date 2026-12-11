// FUN_1402faafd @ 1402faafd size=165

undefined8 FUN_1402faafd(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong local_48;
  undefined8 *local_40;
  char local_38;
  undefined1 local_37;
  
  local_38 = (**(code **)(param_3[1] + 0x18))(*param_3,"[",1);
  local_37 = 0;
  local_40 = param_3;
  if (param_2 != 0) {
    do {
      local_48 = param_1;
      FUN_140015640(&local_40,&local_48,&LAB_1402ea806);
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  uVar1 = 1;
  if (local_38 == '\0') {
    uVar1 = (**(code **)(local_40[1] + 0x18))(*local_40,"]",1);
  }
  return uVar1;
}


