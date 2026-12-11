// FUN_1402f57cb @ 1402f57cb size=155

undefined8
FUN_1402f57cb(code *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,ulonglong param_8,
             ulonglong param_9)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  char local_39;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar2 = param_8 - param_9;
  if ((param_9 <= param_8) && (uVar3 = param_7, (*param_1)(&local_39), local_39 != '\x01')) {
    local_28 = local_38;
    uStack_24 = uStack_34;
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    iVar1 = FUN_140462984(&local_28,param_6,0x10,param_4,param_5,uVar3,param_8,param_9);
    if (iVar1 == 0) {
      return param_7;
    }
    if (lVar2 != 0) {
      FUN_14046a0b0(param_7,0,lVar2);
    }
  }
  return 0;
}


