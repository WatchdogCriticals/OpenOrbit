// FUN_14026439b @ 14026439b size=610

void FUN_14026439b(undefined8 *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong *puVar2;
  code *pcVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  HANDLE hHeap;
  undefined8 uVar7;
  uint uVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  ulonglong local_220;
  undefined8 local_218;
  ulonglong *local_210;
  longlong *local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 local_1e0;
  ulonglong *local_140;
  longlong *local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  ulonglong *local_108;
  longlong *local_100;
  undefined1 local_f8 [192];
  
  lVar6 = *(longlong *)(param_2 + 0x88);
  local_220 = param_3;
  local_218 = param_4;
  iVar5 = FUN_1402642cf(lVar6 + 0x13a8,param_3,param_4);
  uVar8 = (uint)param_3;
  if (iVar5 == 1) {
    lVar6 = FUN_140082a92(*(undefined8 *)(lVar6 + 0x14e0));
    FUN_140225bba(&local_210,*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10),
                  param_3 & 0xffffffff);
    plVar4 = local_208;
    if (local_210 == (ulonglong *)0xffffffffffffffff) {
      FUN_1403bab03(&local_210,lVar6 + 8,param_3 & 0xffffffff);
      if (local_208 != (longlong *)0x0) {
        LOCK();
        *local_208 = *local_208 + -1;
        UNLOCK();
        if (*local_208 == 0) {
          FUN_1403f2034(local_208,CONCAT44(uStack_1fc,local_200));
        }
      }
      FUN_1400246e3(lVar6,uVar8 & 0xffffff01);
      LOCK();
      lVar6 = *plVar4;
      *plVar4 = *plVar4 + 1;
      UNLOCK();
      if (*plVar4 == 0 || SCARRY8(lVar6,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140267d51();
      LOCK();
      lVar6 = *plVar4;
      if (lVar6 == 1) {
        *plVar4 = 0;
      }
      UNLOCK();
      plVar9 = plVar4;
      if (lVar6 == 1) {
        puVar2 = (ulonglong *)plVar4[2];
        plVar9 = (longlong *)plVar4[3];
        FUN_140469a10(&local_210,plVar4 + 4,0xc0);
        if (plVar4 != (longlong *)0xffffffffffffffff) {
          LOCK();
          plVar1 = plVar4 + 1;
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
            hHeap = GetProcessHeap();
            HeapFree(hHeap,0,plVar4);
          }
        }
        if (puVar2 == (ulonglong *)0xffffffffffffffff) goto LAB_1402644e2;
        local_108 = puVar2;
        local_100 = plVar9;
        FUN_140469a10(local_f8,&local_210,0xc0);
        local_210 = puVar2;
      }
      else {
LAB_1402644e2:
        FUN_140225ca0(&local_108,plVar9 + 2);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_140225d35(plVar9);
        }
        local_210 = local_108;
        if (local_108 == (ulonglong *)0xffffffffffffffff) goto LAB_1402645a1;
      }
      plVar4 = local_100;
      FUN_140469a10(&local_200,local_f8,0xc0);
      local_208 = plVar4;
      FUN_140225b7a(&local_210);
      puVar10 = (undefined1 *)0xffffffffffffffff;
      goto LAB_14026454b;
    }
    local_110 = local_1e0;
    local_120 = local_1f0;
    uStack_11c = uStack_1ec;
    uStack_118 = uStack_1e8;
    uStack_114 = uStack_1e4;
    local_130 = local_200;
    uStack_12c = uStack_1fc;
    uStack_128 = uStack_1f8;
    uStack_124 = uStack_1f4;
    local_140 = local_210;
    local_138 = local_208;
    FUN_1400827b6();
    FUN_1400246e3(lVar6,uVar8 & 0xffffff01);
  }
LAB_1402645a1:
  local_210 = &local_220;
  local_208 = (longlong *)&LAB_1402fc805;
  FUN_140004220(&local_140,&DAT_1404f32f6);
  FUN_140368f00(&local_210);
  uVar7 = FUN_140487fa0(&local_140,&local_210);
  param_1[1] = uVar7;
  puVar10 = &DAT_800000000000001e;
LAB_14026454b:
  FUN_14007ea27(param_2);
  *param_1 = puVar10;
  return;
}


