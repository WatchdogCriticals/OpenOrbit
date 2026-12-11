// FUN_14021b35c @ 14021b35c size=585

void FUN_14021b35c(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 uVar13;
  longlong *local_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined4 local_68;
  uint local_64;
  ulonglong local_60;
  ulonglong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  
  uVar11 = param_1[2];
  uVar1 = param_1[3];
  lVar2 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  lVar4 = plVar3[0x16];
  local_80 = plVar3;
  if (*(longlong *)(lVar4 + 0x10) == 0) {
    lVar5 = plVar3[0x17];
    *(undefined8 *)(lVar4 + 0x10) = 0xffffffffffffffff;
    if (lVar2 < 0) {
      uVar11 = 0;
LAB_14021b3ab:
      FUN_14046a627(uVar11,lVar2);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (lVar2 == 0) {
      lVar7 = 1;
      lVar12 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar2);
      if (lVar7 == 0) {
        uVar11 = 1;
        goto LAB_14021b3ab;
      }
      FUN_140469a10(lVar7,uVar1,lVar2);
      lVar12 = lVar2;
    }
    uVar13 = 1;
    FUN_1400011d8(*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20),1);
    *(longlong *)(lVar4 + 0x18) = lVar12;
    *(longlong *)(lVar4 + 0x20) = lVar7;
    *(longlong *)(lVar4 + 0x28) = lVar2;
    iVar9 = (int)lVar4 + 0x30;
    FUN_1400568d2();
    *(undefined8 *)(lVar4 + 0x30) = 0xffffffffffffffff;
    lVar12 = *(longlong *)(lVar4 + 0x48);
    if (lVar12 == -3) {
      local_60 = 0xfffffffffffffffd;
    }
    else {
      if (lVar12 == -2) {
        local_68 = *(undefined4 *)(lVar4 + 0x58);
        uVar8 = *(ulonglong *)(lVar4 + 0x50);
        local_78 = 0xfffffffffffffffe;
        local_70 = uVar8;
      }
      else {
        uVar13 = *(undefined4 *)(lVar4 + 0x60);
        if (lVar12 == -1) {
          uVar8 = (ulonglong)*(ushort *)(lVar4 + 0x50);
          local_70 = CONCAT62(local_70._2_6_,*(ushort *)(lVar4 + 0x50));
          local_78 = 0xffffffffffffffff;
        }
        else {
          FUN_140004610(&local_78,*(undefined8 *)(lVar4 + 0x50),*(undefined8 *)(lVar4 + 0x58));
          uVar8 = (ulonglong)local_64;
        }
        iVar9 = *(int *)(lVar4 + 100);
      }
      local_58 = local_70;
      local_50 = local_68;
      local_4c = (undefined4)uVar8;
      local_60 = local_78;
      local_48 = uVar13;
      local_44 = iVar9;
      if (local_78 != 0xfffffffffffffffd) {
      }
    }
    uVar8 = local_60;
    *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + 1;
    if (*(longlong *)(lVar5 + 0x10) == 0) {
      *(undefined8 *)(lVar5 + 0x10) = 0xffffffffffffffff;
      FUN_140056915(lVar5 + 0x18,uVar1,lVar2);
      if (uVar8 < 0xfffffffffffffffd) {
        FUN_1400011d8(uVar8,local_58,1,1);
      }
      *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + 1;
      FUN_1400011d8(uVar11,uVar1,1,1);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403b7cf3(&local_80);
      }
      FUN_1400cb90f(*param_1,param_1[1]);
      FUN_140225895(*param_1,param_1[1]);
      return;
    }
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404e4780;
  }
  else {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14053f530;
  }
  FUN_14046c200(ppuVar10);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


