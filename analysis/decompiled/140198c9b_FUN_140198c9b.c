// FUN_140198c9b @ 140198c9b size=281

undefined8 *
FUN_140198c9b(undefined8 *param_1,longlong param_2,undefined8 *param_3,undefined4 *param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_f0 [11];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58 [7];
  
  puVar3 = local_f0;
  for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  local_98 = *param_4;
  uStack_94 = param_4[1];
  uStack_90 = param_4[2];
  uStack_8c = param_4[3];
  local_88 = param_4[4];
  uStack_84 = param_4[5];
  uStack_80 = param_4[6];
  uStack_7c = param_4[7];
  local_78 = param_4[8];
  uStack_74 = param_4[9];
  uStack_70 = param_4[10];
  uStack_6c = param_4[0xb];
  local_68 = param_4[0xc];
  uStack_64 = param_4[0xd];
  uStack_60 = param_4[0xe];
  uStack_5c = param_4[0xf];
  cVar1 = FUN_140198e84(CONCAT71((int7)((ulonglong)param_3 >> 8),*(undefined1 *)(param_2 + 0x98)) &
                        0xffffffff);
  uVar4 = 3;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      FUN_140199109(local_58,*(undefined8 *)(param_2 + 0x88));
      if (local_58[0] != -1) {
        FUN_1400827b6(local_58);
      }
    }
    else {
      FUN_140199464(*(undefined8 *)(param_2 + 0x88),local_f0);
      uVar4 = 5;
    }
  }
  *param_1 = uVar4;
  (**(code **)(*(longlong *)CONCAT44(uStack_64,local_68) + 0x10))();
  (**(code **)(*(longlong *)CONCAT44(uStack_5c,uStack_60) + 0x10))();
  FUN_1400011d8(local_f0[0],local_f0[1],1,1);
  FUN_14007ea27(param_2);
  return param_1;
}


