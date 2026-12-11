// FUN_1402645fd @ 1402645fd size=675

void FUN_1402645fd(longlong *param_1,ulonglong param_2,longlong param_3,undefined4 param_4,
                  int *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  HANDLE hHeap;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  ulonglong uVar11;
  undefined7 uVar12;
  longlong *lpMem;
  longlong local_a0;
  longlong *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  longlong *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  uVar8 = param_2;
  lVar4 = FUN_140082a92(*(undefined8 *)(*(longlong *)(param_2 + 0x88) + 0x14e0));
  uVar8 = uVar8 & 0xffffff01;
  uVar9 = *(undefined8 *)(lVar4 + 8);
  FUN_140225bba(&local_78,uVar9,*(undefined8 *)(lVar4 + 0x10),param_4);
  uVar7 = (uint)uVar9;
  plVar3 = (longlong *)CONCAT44(uStack_6c,uStack_70);
  if (CONCAT44(uStack_74,local_78) != -1) {
    param_1[6] = local_48;
    *(undefined4 *)(param_1 + 4) = local_58;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_54;
    *(undefined4 *)(param_1 + 5) = uStack_50;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4c;
    *(undefined4 *)(param_1 + 2) = local_68;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_64;
    *(undefined4 *)(param_1 + 3) = uStack_60;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_5c;
    *param_1 = CONCAT44(uStack_74,local_78);
    param_1[1] = (longlong)plVar3;
    FUN_1400246e3(lVar4,uVar8);
    if (*param_5 != -1) {
      FUN_140119aaf(param_5);
    }
    goto LAB_1402647a5;
  }
  lVar5 = FUN_140084c9d(*(undefined8 *)(param_3 + 0x158));
  uVar11 = (ulonglong)uVar7 & 0xffffffffffffff01;
  if (*param_5 == -1) {
    local_a0 = -2;
  }
  else {
    uVar10 = (undefined1)uVar11;
    FUN_1403bbac9(&local_78,param_5,*(undefined8 *)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x10));
    lpMem = (longlong *)CONCAT44(uStack_6c,uStack_70);
    if (CONCAT44(uStack_74,local_78) != -1) {
      param_1[6] = local_48;
      *(undefined4 *)(param_1 + 4) = local_58;
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_54;
      *(undefined4 *)(param_1 + 5) = uStack_50;
      *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4c;
      *(undefined4 *)(param_1 + 2) = local_68;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_64;
      *(undefined4 *)(param_1 + 3) = uStack_60;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_5c;
      *param_1 = CONCAT44(uStack_74,local_78);
      param_1[1] = (longlong)lpMem;
      FUN_1400246e3(lVar5,(ulonglong)uVar7 & 1);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_140225d35(plVar3);
      }
      FUN_1400246e3(lVar4,uVar8);
      goto LAB_1402647a5;
    }
    LOCK();
    lVar2 = *lpMem;
    if (lVar2 == 1) {
      *lpMem = 0;
    }
    UNLOCK();
    uVar12 = (undefined7)((ulonglong)lVar5 >> 8);
    if (lVar2 == 1) {
      lVar2 = lpMem[2];
      plVar6 = (longlong *)lpMem[3];
      local_78 = (undefined4)lpMem[4];
      uStack_74 = *(undefined4 *)((longlong)lpMem + 0x24);
      uStack_70 = (undefined4)lpMem[5];
      uStack_6c = *(undefined4 *)((longlong)lpMem + 0x2c);
      uVar11 = CONCAT71(uVar12,uVar10);
      if (lpMem != (longlong *)0xffffffffffffffff) {
        LOCK();
        plVar1 = lpMem + 1;
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          local_80 = plVar6;
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,lpMem);
          plVar6 = local_80;
        }
      }
      if (lVar2 != -2) {
        local_90 = CONCAT44(uStack_74,local_78);
        uStack_88 = CONCAT44(uStack_6c,uStack_70);
        local_a0 = lVar2;
        local_98 = plVar6;
        goto LAB_140264770;
      }
      lpMem = plVar6;
    }
    uVar11 = CONCAT71(uVar12,uVar10);
    if (lpMem[2] == -1) {
      local_a0 = -1;
      local_98 = (longlong *)lpMem[3];
      local_90 = lpMem[4];
    }
    else {
      FUN_1402ae1b7(&local_a0);
    }
    uStack_88 = lpMem[5];
    LOCK();
    *lpMem = *lpMem + -1;
    UNLOCK();
    if (*lpMem == 0) {
      FUN_1403bbbec(lpMem);
    }
  }
LAB_140264770:
  FUN_140264fb8(param_1,plVar3 + 2,&local_a0);
  FUN_1400246e3(lVar5,uVar11 & 0xffffffff);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_140225d35(plVar3);
  }
  FUN_1400246e3(lVar4,uVar8);
LAB_1402647a5:
  FUN_140084d02(param_3);
  FUN_14007ea27(param_2);
  return;
}


