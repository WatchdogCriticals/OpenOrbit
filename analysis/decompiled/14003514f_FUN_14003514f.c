// FUN_14003514f @ 14003514f size=349

void FUN_14003514f(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  longlong lVar5;
  char *pcVar6;
  undefined1 local_61;
  longlong local_60;
  undefined8 *local_58;
  char local_50;
  undefined1 local_4f;
  undefined4 *local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *local_20;
  
  local_50 = (**(code **)(param_2[1] + 0x18))(*param_2,"hyper::Error",0xc);
  local_60 = 0;
  local_4f = 0;
  param_1 = (longlong *)*param_1;
  local_58 = param_2;
  FUN_140013880(&local_60,param_1 + 2,FUN_1400352ac);
  puVar2 = local_58;
  lVar1 = local_60;
  lVar5 = *param_1;
  if (lVar5 == 0) goto LAB_1400351bf;
  cVar4 = '\x01';
  if (local_50 == '\0') {
    if ((*(byte *)((longlong)local_58 + 0x12) & 0x80) == 0) {
      pcVar6 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
      if (local_60 == 0) {
        pcVar6 = "(";
      }
      cVar3 = (**(code **)(local_58[1] + 0x18))(*local_58,pcVar6,(local_60 != 0) + '\x01');
      cVar4 = '\x01';
      if (cVar3 == '\0') {
        cVar4 = (**(code **)(param_1[1] + 0x18))(*param_1,puVar2);
      }
    }
    else {
      if (local_60 == 0) {
        cVar3 = (**(code **)(local_58[1] + 0x18))(*local_58,"(\n",2);
        cVar4 = '\x01';
        if (cVar3 != '\0') goto LAB_1400351b3;
        lVar5 = *param_1;
      }
      local_20 = &local_61;
      local_61 = 1;
      local_30 = *(undefined4 *)puVar2;
      uStack_2c = *(undefined4 *)((longlong)puVar2 + 4);
      uStack_28 = *(undefined4 *)(puVar2 + 1);
      uStack_24 = *(undefined4 *)((longlong)puVar2 + 0xc);
      local_48 = &local_30;
      local_38 = puVar2[2];
      local_40 = &DAT_1404b4b88;
      cVar4 = (**(code **)(param_1[1] + 0x18))(lVar5);
      if (cVar4 == '\0') {
        cVar4 = (**(code **)(local_40 + 0x18))(local_48,",",2);
      }
      else {
        cVar4 = '\x01';
      }
    }
  }
LAB_1400351b3:
  local_60 = lVar1 + 1;
  local_50 = cVar4;
LAB_1400351bf:
  FUN_140013b70(&local_60);
  return;
}


