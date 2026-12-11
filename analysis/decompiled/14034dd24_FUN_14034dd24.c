// FUN_14034dd24 @ 14034dd24 size=169

undefined8 FUN_14034dd24(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *local_28;
  char local_20;
  undefined8 *local_18;
  undefined1 *local_10;
  
  local_18 = param_1;
  if (0x7fe < ((uint)((ulonglong)*param_1 >> 0x34) & 0x7ff)) {
    local_10 = &LAB_140020cf0;
    uVar2 = FUN_1400131a0(*param_2,param_2[1],&DAT_140574e6c);
    return uVar2;
  }
  local_20 = '\0';
  local_10 = &LAB_140020cf0;
  local_28 = param_2;
  cVar1 = FUN_1400131a0(&local_28,"",&DAT_140574e6c);
  if ((cVar1 == '\0') &&
     ((local_20 != '\0' ||
      (cVar1 = (**(code **)(param_2[1] + 0x18))(*param_2,".0a borrowed string",2), cVar1 == '\0'))))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


