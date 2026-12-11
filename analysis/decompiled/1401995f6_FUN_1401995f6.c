// FUN_1401995f6 @ 1401995f6 size=280

bool FUN_1401995f6(void *param_1,size_t param_2,undefined8 *param_3,longlong param_4)

{
  void *pvVar1;
  int iVar2;
  undefined8 *local_70;
  undefined8 local_68;
  void *local_60;
  ulonglong local_58;
  undefined8 **local_50;
  undefined1 *local_48;
  
  for (param_4 = param_4 << 4; param_4 != 0; param_4 = param_4 + -0x10) {
    local_70 = param_3;
    if (param_2 == param_3[1]) {
      iVar2 = memcmp(param_1,(void *)*param_3,param_2);
      if (iVar2 == 0) break;
    }
    local_48 = &LAB_14041c875;
    local_50 = &local_70;
    FUN_140004220(&local_68,&DAT_1404f7b3f,&local_50);
    pvVar1 = local_60;
    if (param_2 < local_58) {
      FUN_1400011d8(local_68,local_60,1,1);
    }
    else {
      iVar2 = memcmp(local_60,(void *)((param_2 - local_58) + (longlong)param_1),local_58);
      FUN_1400011d8(local_68,pvVar1,1,1);
      if (iVar2 == 0) break;
    }
    param_3 = param_3 + 2;
  }
  return param_4 != 0;
}


