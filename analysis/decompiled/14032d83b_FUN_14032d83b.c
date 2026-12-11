// FUN_14032d83b @ 14032d83b size=205

void FUN_14032d83b(undefined8 *param_1,longlong param_2,char *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  longlong local_d8;
  undefined4 local_d0;
  undefined2 local_38;
  
  if (*param_3 == '\v') {
    FUN_14031de80(&local_d8,param_3 + 8);
    lVar8 = 0x10;
    if (local_d8 < 0) {
      lVar8 = local_d8;
    }
    uVar9 = *(undefined4 *)(&DAT_14057ad70 + lVar8 * 4);
    FUN_140304191(&local_d8);
  }
  else {
    uVar9 = 0x60001;
    if (*param_3 == '\t') {
      uVar9 = 0xd0001;
    }
  }
  local_38 = 4;
  local_d8 = -0x8000000000000000;
  local_d0 = uVar9;
  FUN_1403007d8(param_2,&local_d8,*(char *)(param_2 + 0x49) == '\x02');
  *(undefined1 *)(param_2 + 0x339) = 1;
  uVar1 = *(undefined8 *)param_3;
  uVar2 = *(undefined8 *)(param_3 + 8);
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x18);
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  uVar6 = *(undefined8 *)(param_3 + 0x28);
  uVar7 = *(undefined8 *)(param_3 + 0x38);
  param_1[6] = *(undefined8 *)(param_3 + 0x30);
  param_1[7] = uVar7;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}


