// FUN_140300f42 @ 140300f42 size=96

void FUN_140300f42(undefined8 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if ((*(char *)(param_2 + 8) == '\x01') || (cVar1 = FUN_140300fa2(param_1,0), cVar1 != '\0')) {
    local_18 = *(undefined8 *)(param_2 + 8);
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    local_28 = param_2[4];
    uStack_24 = param_2[5];
    uStack_20 = param_2[6];
    uStack_1c = param_2[7];
    FUN_14030103c(local_58,param_1);
    FUN_140300d0c(param_1,local_58);
    return;
  }
  return;
}


