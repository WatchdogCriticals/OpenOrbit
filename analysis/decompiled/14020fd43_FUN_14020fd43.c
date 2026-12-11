// FUN_14020fd43 @ 14020fd43 size=580

longlong FUN_14020fd43(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  longlong lVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong _Size;
  longlong lVar7;
  undefined8 local_70;
  void *local_68;
  ulonglong local_60;
  undefined8 local_58;
  void *local_50;
  ulonglong local_48;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar1 = param_4 * 0x140;
    lVar7 = param_4 * 0x230;
    param_1 = FUN_14020fd43(param_1,param_1 + lVar1,param_1 + lVar7,param_4);
    param_2 = FUN_14020fd43(param_2,param_2 + lVar1,param_2 + lVar7,param_4);
    param_3 = FUN_14020fd43(param_3,lVar1 + param_3,lVar7 + param_3,param_4);
  }
  FUN_140001e30(&local_70,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  FUN_140001e30(&local_58,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  pvVar3 = local_50;
  pvVar2 = local_68;
  uVar5 = local_60 - local_48;
  uVar6 = local_48;
  if (local_60 < local_48) {
    uVar6 = local_60;
  }
  iVar4 = memcmp(local_68,local_50,uVar6);
  if (iVar4 != 0) {
    uVar5 = (longlong)iVar4;
  }
  FUN_1400011d8(local_58,pvVar3,1,1);
  FUN_1400011d8(local_70,pvVar2,1,1);
  FUN_140001e30(&local_70,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  FUN_140001e30(&local_58,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x28));
  pvVar3 = local_50;
  pvVar2 = local_68;
  uVar6 = local_60 - local_48;
  _Size = local_48;
  if (local_60 < local_48) {
    _Size = local_60;
  }
  iVar4 = memcmp(local_68,local_50,_Size);
  if (iVar4 != 0) {
    uVar6 = (longlong)iVar4;
  }
  FUN_1400011d8(local_58,pvVar3,1,1);
  FUN_1400011d8(local_70,pvVar2,1,1);
  if (-1 < (longlong)(uVar6 ^ uVar5)) {
    FUN_140001e30(&local_70,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
    FUN_140001e30(&local_58,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x28));
    uVar6 = local_60 - local_48;
    if (local_60 < local_48) {
      local_48 = local_60;
    }
    iVar4 = memcmp(local_68,local_50,local_48);
    if (iVar4 != 0) {
      uVar6 = (longlong)iVar4;
    }
    FUN_1400011d8(local_58,local_50,1,1);
    FUN_1400011d8(local_70,local_68,1,1);
    param_1 = param_2;
    if ((longlong)(uVar6 ^ uVar5) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}


