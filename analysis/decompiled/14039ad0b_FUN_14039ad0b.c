// FUN_14039ad0b @ 14039ad0b size=180

void FUN_14039ad0b(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  bool bVar18;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  lVar1 = *param_1;
  LOCK();
  bVar18 = *(char *)(lVar1 + 0x10) == '\0';
  if (bVar18) {
    *(char *)(lVar1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar18) {
    FUN_1404792b8();
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar8 = param_2[6];
  uVar9 = param_2[7];
  uVar10 = param_2[8];
  uVar11 = param_2[9];
  uVar12 = param_2[10];
  uVar13 = param_2[0xb];
  uVar14 = param_2[0xd];
  uVar15 = param_2[0xe];
  uVar16 = param_2[0xf];
  *(undefined4 *)(lVar1 + 400) = param_2[0xc];
  *(undefined4 *)(lVar1 + 0x194) = uVar14;
  *(undefined4 *)(lVar1 + 0x198) = uVar15;
  *(undefined4 *)(lVar1 + 0x19c) = uVar16;
  *(undefined4 *)(lVar1 + 0x180) = uVar10;
  *(undefined4 *)(lVar1 + 0x184) = uVar11;
  *(undefined4 *)(lVar1 + 0x188) = uVar12;
  *(undefined4 *)(lVar1 + 0x18c) = uVar13;
  *(undefined4 *)(lVar1 + 0x170) = uVar6;
  *(undefined4 *)(lVar1 + 0x174) = uVar7;
  *(undefined4 *)(lVar1 + 0x178) = uVar8;
  *(undefined4 *)(lVar1 + 0x17c) = uVar9;
  *(undefined4 *)(lVar1 + 0x160) = uVar2;
  *(undefined4 *)(lVar1 + 0x164) = uVar3;
  *(undefined4 *)(lVar1 + 0x168) = uVar4;
  *(undefined4 *)(lVar1 + 0x16c) = uVar5;
  LOCK();
  bVar18 = *(char *)(lVar1 + 0x10) == '\x01';
  if (bVar18) {
    *(char *)(lVar1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar18) {
    FUN_140479001(lVar1 + 0x10);
  }
  FUN_14038afed(&local_38,param_1[1]);
  iVar17 = local_30 - local_38;
  local_30 = local_2c - local_34;
  local_38 = 0;
  local_34 = iVar17;
  FUN_14039a753(param_1,&local_38);
  return;
}


