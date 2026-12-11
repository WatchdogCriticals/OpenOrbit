// FUN_1400ae088 @ 1400ae088 size=213

undefined8 FUN_1400ae088(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 local_710 [11];
  undefined4 local_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 local_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 local_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 local_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined1 local_4f8 [360];
  ulonglong local_390 [112];
  
  puVar3 = local_710;
  for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_6b8 = *param_3;
  uStack_6b4 = param_3[1];
  uStack_6b0 = param_3[2];
  uStack_6ac = param_3[3];
  local_6a8 = param_3[4];
  uStack_6a4 = param_3[5];
  uStack_6a0 = param_3[6];
  uStack_69c = param_3[7];
  local_698 = param_3[8];
  uStack_694 = param_3[9];
  uStack_690 = param_3[10];
  uStack_68c = param_3[0xb];
  local_688 = param_3[0xc];
  uStack_684 = param_3[0xd];
  uStack_680 = param_3[0xe];
  uStack_67c = param_3[0xf];
  (**(code **)(param_1[1] + 0x28))(local_390,*param_1,local_710);
  lVar2 = 1;
  if (2 < local_390[0]) {
    lVar2 = local_390[0] - 3;
  }
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else if (lVar2 == 1) {
    FUN_140469a10(local_710,local_390,0x380);
    FUN_1400849c3(local_390);
    FUN_140084d02(local_4f8);
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


