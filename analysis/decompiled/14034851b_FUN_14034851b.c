// FUN_14034851b @ 14034851b size=185

undefined4 FUN_14034851b(char *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  char *local_48;
  byte local_40;
  char **local_38;
  code *local_30;
  
  LOCK();
  bVar3 = *param_1 == '\0';
  if (bVar3) {
    *param_1 = '\x01';
  }
  UNLOCK();
  bVar1 = 2;
  if (bVar3) {
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = FUN_14047e470();
      bVar1 = bVar1 ^ 1;
    }
    if (param_1[1] == '\0') {
      local_38 = &local_48;
      local_30 = FUN_1403485d4;
      local_48 = param_1;
      local_40 = bVar1;
      uVar2 = FUN_1400131a0(*param_2,param_2[1],&DAT_140574e6c);
      param_1 = local_48;
      bVar1 = local_40;
      goto LAB_1403485b3;
    }
  }
  uVar2 = (**(code **)(param_2[1] + 0x18))(*param_2,"KeyLogFile { <locked> }",0x17);
  if (!bVar3) {
    return uVar2;
  }
LAB_1403485b3:
  FUN_1400246e3(param_1,bVar1);
  return uVar2;
}


