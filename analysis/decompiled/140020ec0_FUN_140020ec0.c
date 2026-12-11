// FUN_140020ec0 @ 140020ec0 size=118

void FUN_140020ec0(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined1 *local_30;
  code *local_28;
  undefined1 *local_20;
  code *local_18;
  undefined1 local_9;
  
  if (param_1[8] == '\x01') {
    local_9 = param_1[9];
    local_30 = &local_9;
    local_28 = FUN_14001c820;
    local_18 = FUN_140021740;
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_1404babde;
    local_20 = param_1;
  }
  else {
    local_28 = FUN_140021740;
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_1404bac0f;
    local_30 = param_1;
  }
  FUN_1400131a0(uVar1,uVar2,puVar3,&local_30);
  return;
}


