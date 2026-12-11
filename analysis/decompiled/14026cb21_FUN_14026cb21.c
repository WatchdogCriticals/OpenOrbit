// FUN_14026cb21 @ 14026cb21 size=121

void FUN_14026cb21(undefined8 *param_1,ulonglong param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_38 = *(undefined8 *)(param_3 + 4);
  local_48 = *param_3;
  uStack_44 = param_3[1];
  uStack_40 = param_3[2];
  uStack_3c = param_3[3];
  local_2c = param_5;
  uVar3 = param_2;
  local_30 = param_4;
  lVar2 = FUN_140084c9d(*(undefined8 *)(param_2 + 0x158));
  uVar1 = FUN_14022f91b(lVar2 + 8,&local_48);
  *(undefined4 *)(param_1 + 1) = uVar1;
  *param_1 = 0xffffffffffffffff;
  FUN_1400246e3(lVar2,uVar3 & 0xffffff01);
  FUN_140084d02(param_2);
  return;
}


