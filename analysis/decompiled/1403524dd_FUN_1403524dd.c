// FUN_1403524dd @ 1403524dd size=156

void FUN_1403524dd(char *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 local_10;
  
  local_40 = *param_2;
  uStack_3c = param_2[1];
  uStack_38 = param_2[2];
  uStack_34 = param_2[3];
  local_30 = param_2[4];
  uStack_2c = param_2[5];
  uStack_28 = param_2[6];
  uStack_24 = param_2[7];
  local_20 = param_2[8];
  uStack_1c = param_2[9];
  uStack_18 = param_2[10];
  uStack_14 = param_2[0xb];
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  local_10 = 0x80;
  FUN_1403516d3();
  if (*param_1 != -1) {
    local_78 = *(undefined4 *)param_1;
    uStack_74 = *(undefined4 *)(param_1 + 4);
    uStack_70 = *(undefined4 *)(param_1 + 8);
    uStack_6c = *(undefined4 *)(param_1 + 0xc);
    local_68 = *(undefined4 *)(param_1 + 0x10);
    uStack_64 = *(undefined4 *)(param_1 + 0x14);
    uStack_60 = *(undefined4 *)(param_1 + 0x18);
    uStack_5c = *(undefined4 *)(param_1 + 0x1c);
    lVar1 = FUN_140350c98(&local_58);
    if (lVar1 != 0) {
      *(longlong *)(param_1 + 8) = lVar1;
      *param_1 = -1;
      FUN_14034e7f2(&local_78);
    }
  }
  FUN_1400011d8(local_58,local_50,1,1);
  return;
}


