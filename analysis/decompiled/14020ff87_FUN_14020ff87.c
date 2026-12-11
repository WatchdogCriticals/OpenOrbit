// FUN_14020ff87 @ 14020ff87 size=968

void FUN_14020ff87(longlong param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong _Size;
  longlong lVar11;
  uint uVar13;
  undefined8 *puVar12;
  undefined8 local_88;
  void *local_80;
  ulonglong local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  void *local_50;
  ulonglong local_48;
  
  local_60 = param_2;
  FUN_140001e30(&local_88,*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78));
  FUN_140001e30(&local_58,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  pvVar2 = local_50;
  pvVar1 = local_80;
  lVar11 = local_78 - local_48;
  uVar4 = local_48;
  if (local_78 < local_48) {
    uVar4 = local_78;
  }
  iVar3 = memcmp(local_80,local_50,uVar4);
  uVar13 = (uint)((ulonglong)lVar11 >> 0x20);
  if (iVar3 != 0) {
    uVar13 = iVar3 >> 0x1f;
  }
  FUN_1400011d8(local_58,pvVar2,1,1);
  FUN_1400011d8(local_88,pvVar1,1,1);
  FUN_140001e30(&local_88,*(undefined8 *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x118));
  FUN_140001e30(&local_58,*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 200));
  pvVar2 = local_50;
  pvVar1 = local_80;
  lVar11 = local_78 - local_48;
  uVar4 = local_48;
  if (local_78 < local_48) {
    uVar4 = local_78;
  }
  iVar3 = memcmp(local_80,local_50,uVar4);
  if (iVar3 != 0) {
    lVar11 = (longlong)iVar3;
  }
  FUN_1400011d8(local_58,pvVar2,1,1);
  FUN_1400011d8(local_88,pvVar1,1,1);
  uVar4 = (ulonglong)(uint)(((int)uVar13 >> 0x1f) * -0x50);
  uVar6 = (ulonglong)(uint)(((int)~uVar13 >> 0x1f) * -0x50);
  local_70 = (undefined8 *)(param_1 + uVar6);
  puVar10 = (undefined8 *)(param_1 + 0xf0);
  puVar9 = (undefined8 *)(param_1 + 0xa0);
  if (lVar11 < 0) {
    puVar10 = (undefined8 *)(param_1 + 0xa0);
    puVar9 = (undefined8 *)(param_1 + 0xf0);
  }
  FUN_140001e30(&local_88,puVar9[4],puVar9[5]);
  FUN_140001e30(&local_58,*(undefined8 *)(param_1 + 0x20 + uVar4),
                *(undefined8 *)(param_1 + 0x28 + uVar4));
  pvVar2 = local_50;
  pvVar1 = local_80;
  lVar11 = local_78 - local_48;
  _Size = local_48;
  if (local_78 < local_48) {
    _Size = local_78;
  }
  iVar3 = memcmp(local_80,local_50,_Size);
  if (iVar3 != 0) {
    lVar11 = (longlong)iVar3;
  }
  FUN_1400011d8(local_58,pvVar2,1,1);
  FUN_1400011d8(local_88,pvVar1,1,1);
  FUN_140001e30(&local_88,puVar10[4],puVar10[5]);
  FUN_140001e30(&local_58,*(undefined8 *)(param_1 + 0x20 + uVar6),
                *(undefined8 *)(param_1 + 0x28 + uVar6));
  pvVar2 = local_50;
  pvVar1 = local_80;
  lVar5 = local_78 - local_48;
  uVar6 = local_48;
  if (local_78 < local_48) {
    uVar6 = local_78;
  }
  iVar3 = memcmp(local_80,local_50,uVar6);
  if (iVar3 != 0) {
    lVar5 = (longlong)iVar3;
  }
  puVar8 = local_70;
  local_68 = puVar10;
  if (lVar5 < 0) {
    puVar8 = puVar9;
    local_68 = local_70;
  }
  puVar12 = puVar9;
  puVar7 = (undefined8 *)(param_1 + uVar4);
  if (lVar11 < 0) {
    puVar12 = local_70;
    puVar7 = puVar9;
    puVar8 = (undefined8 *)(param_1 + uVar4);
  }
  if (lVar5 < 0) {
    puVar12 = puVar10;
  }
  FUN_1400011d8(local_58,pvVar2,1,1);
  FUN_1400011d8(local_88,pvVar1,1,1);
  FUN_140001e30(&local_88,puVar12[4],puVar12[5]);
  FUN_140001e30(&local_58,puVar8[4],puVar8[5]);
  lVar11 = local_78 - local_48;
  if (local_78 < local_48) {
    local_48 = local_78;
  }
  iVar3 = memcmp(local_80,local_50,local_48);
  if (iVar3 != 0) {
    lVar11 = (longlong)iVar3;
  }
  FUN_1400011d8(local_58,local_50,1,1);
  FUN_1400011d8(local_88,local_80,1,1);
  puVar9 = puVar12;
  if (lVar11 < 0) {
    puVar9 = puVar8;
    puVar8 = puVar12;
  }
  puVar10 = local_60;
  for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar10 = local_60 + 10;
  for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar10 = local_60 + 0x14;
  for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar9 = local_60 + 0x1e;
  for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar9 = *local_68;
    local_68 = local_68 + 1;
    puVar9 = puVar9 + 1;
  }
  return;
}


