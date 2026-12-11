// FUN_1400adf8a @ 1400adf8a size=254

undefined8 FUN_1400adf8a(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_720 [11];
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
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
  undefined1 local_508 [360];
  ulonglong local_3a0 [112];
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  puVar4 = local_720;
  for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_6c8 = *param_3;
  uStack_6c4 = param_3[1];
  uStack_6c0 = param_3[2];
  uStack_6bc = param_3[3];
  local_6b8 = param_3[4];
  uStack_6b4 = param_3[5];
  uStack_6b0 = param_3[6];
  uStack_6ac = param_3[7];
  local_6a8 = param_3[8];
  uStack_6a4 = param_3[9];
  uStack_6a0 = param_3[10];
  uStack_69c = param_3[0xb];
  local_698 = param_3[0xc];
  uStack_694 = param_3[0xd];
  uStack_690 = param_3[0xe];
  uStack_68c = param_3[0xf];
  (*(code *)puVar2[5])(local_3a0,uVar1,local_720);
  lVar3 = 1;
  if (2 < local_3a0[0]) {
    lVar3 = local_3a0[0] - 3;
  }
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else if (lVar3 == 1) {
    FUN_140469a10(local_720,local_3a0,0x380);
    FUN_1400849c3(local_3a0);
    FUN_140084d02(local_508);
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
  }
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return uVar5;
}


