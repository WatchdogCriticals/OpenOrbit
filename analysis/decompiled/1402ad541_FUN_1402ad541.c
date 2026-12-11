// FUN_1402ad541 @ 1402ad541 size=133

void FUN_1402ad541(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar1 = *(undefined4 **)(param_4 + 8);
  local_28 = *param_4;
  uStack_24 = param_4[1];
  uStack_20 = param_4[2];
  uStack_1c = param_4[3];
  local_58 = param_4[4];
  uStack_54 = param_4[5];
  uStack_50 = param_4[6];
  uStack_4c = param_4[7];
  local_40 = *puVar1;
  uStack_3c = puVar1[1];
  uStack_38 = puVar1[2];
  uStack_34 = puVar1[3];
  local_14 = puVar1[4];
  local_60 = 0;
  local_48 = 0;
  local_18 = 1;
  puVar3 = &DAT_1404df888;
  if (DAT_1405c9908 == 2) {
    puVar3 = PTR_DAT_1405c9070;
  }
  pcVar2 = 
  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
  ;
  if (DAT_1405c9908 == 2) {
    pcVar2 = DAT_1405c9068;
  }
  local_30 = param_3;
  local_10 = param_1;
  local_8 = param_2;
  (**(code **)(puVar3 + 0x20))(pcVar2,&local_60);
  return;
}


