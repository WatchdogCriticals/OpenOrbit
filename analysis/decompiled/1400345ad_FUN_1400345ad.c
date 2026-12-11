// FUN_1400345ad @ 1400345ad size=210

void FUN_1400345ad(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined8 *local_50;
  undefined1 local_48;
  undefined1 local_47;
  int local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar1 = *param_1;
  local_48 = (**(code **)(param_2[1] + 0x18))
                       (*param_2,
                        "HeaderInternalHeaderNameHeaderValueNewLineTokenTooManyHeadersContentLengthInvalidTransferEncodingUnexpectedBodyWriteAbortedServiceNoUpgradeManualUpgradeDispatchGone"
                        ,6);
  local_47 = 0;
  local_50 = param_2;
  FUN_140014a80(&local_50,"name",4,lVar1,&LAB_140005d77);
  FUN_140014410(local_40,*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18));
  if (local_40[0] == 1) {
    puVar2 = (undefined4 *)(lVar1 + 0x10);
    puVar3 = &LAB_1400300cd;
  }
  else {
    puVar2 = &local_28;
    local_28 = local_38;
    uStack_24 = uStack_34;
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    puVar3 = &LAB_140005d77;
  }
  FUN_140014a80(&local_50,"valu",5,puVar2,puVar3);
  FUN_140014c10(&local_50);
  return;
}


