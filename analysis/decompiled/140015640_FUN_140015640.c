// FUN_140015640 @ 140015640 size=275

longlong * FUN_140015640(longlong *param_1,undefined8 param_2,code *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined4 *local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined1 local_29;
  
  uVar3 = 1;
  if ((char)param_1[1] == '\0') {
    puVar1 = (undefined8 *)*param_1;
    if ((*(byte *)((longlong)puVar1 + 0x12) & 0x80) == 0) {
      if (*(char *)((longlong)param_1 + 9) != '\0') {
        cVar2 = (**(code **)(puVar1[1] + 0x18))
                          (*puVar1,
                           ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired",
                           2);
        uVar3 = 1;
        if (cVar2 != '\0') goto LAB_14001573e;
      }
      uVar3 = (*param_3)(param_2,puVar1);
    }
    else {
      if (*(char *)((longlong)param_1 + 9) == '\0') {
        cVar2 = (**(code **)(puVar1[1] + 0x18))(*puVar1,&DAT_14055abc8,1);
        uVar3 = 1;
        if (cVar2 != '\0') goto LAB_14001573e;
      }
      local_29 = 1;
      local_60 = *(undefined4 *)puVar1;
      uStack_5c = *(undefined4 *)((longlong)puVar1 + 4);
      uStack_58 = *(undefined4 *)(puVar1 + 1);
      uStack_54 = *(undefined4 *)((longlong)puVar1 + 0xc);
      local_50 = &local_29;
      local_38 = puVar1[2];
      local_48 = &local_60;
      local_40 = &DAT_1404b4b88;
      cVar2 = (*param_3)(param_2,&local_48);
      if (cVar2 == '\0') {
        uVar3 = (**(code **)(local_40 + 0x18))(local_48,",",2);
      }
      else {
        uVar3 = 1;
      }
    }
  }
LAB_14001573e:
  *(undefined1 *)(param_1 + 1) = uVar3;
  *(undefined1 *)((longlong)param_1 + 9) = 1;
  return param_1;
}


