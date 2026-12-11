// FUN_1401f5227 @ 1401f5227 size=274

ulonglong FUN_1401f5227(longlong *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  void *pvVar5;
  size_t sVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  undefined7 uVar11;
  undefined8 unaff_RBP;
  bool bVar12;
  bool local_44;
  
  bVar1 = *(byte *)(param_2 + 0x20);
  pvVar5 = *(void **)(param_2 + 8);
  sVar6 = *(size_t *)(param_2 + 0x10);
  bVar7 = FUN_1401f4e68(pvVar5,sVar6);
  bVar2 = *(byte *)(param_2 + 0x21);
  param_1 = (longlong *)*param_1;
  local_44 = true;
  bVar12 = true;
  if ((*param_1 != -1) && (param_1[2] == sVar6)) {
    iVar9 = memcmp((void *)param_1[1],pvVar5,sVar6);
    bVar12 = iVar9 != 0;
  }
  bVar3 = *(byte *)(param_3 + 0x20);
  pvVar5 = *(void **)(param_3 + 8);
  sVar6 = *(size_t *)(param_3 + 0x10);
  bVar8 = FUN_1401f4e68(pvVar5,sVar6);
  bVar4 = *(byte *)(param_3 + 0x21);
  if ((*param_1 != -1) && (param_1[2] == sVar6)) {
    iVar9 = memcmp((void *)param_1[1],pvVar5,sVar6);
    local_44 = iVar9 != 0;
  }
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),bVar3) & 0xffffffff;
  uVar11 = (undefined7)(uVar10 >> 8);
  uVar10 = CONCAT71(uVar11,(byte)(bVar1 ^ 1) < (byte)((byte)uVar10 ^ 1));
  if (bVar1 == bVar3) {
    if (bVar7 == bVar8) {
      uVar10 = (ulonglong)((bVar2 ^ 1) < (bVar4 ^ 1));
      if (bVar2 == bVar4) {
        uVar10 = (ulonglong)(bVar12 < local_44);
      }
    }
    else {
      uVar10 = CONCAT71(uVar11,bVar7 & (bVar8 ^ 1));
    }
  }
  return uVar10;
}


