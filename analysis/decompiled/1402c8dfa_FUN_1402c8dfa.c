// FUN_1402c8dfa @ 1402c8dfa size=915

longlong *
FUN_1402c8dfa(ulonglong *param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 unaff_RBX;
  ulonglong *puVar9;
  ulonglong *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong local_358;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined2 local_300;
  ulonglong local_2f8;
  undefined2 local_2f0;
  undefined1 local_2ee;
  int local_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  ulonglong local_2d8;
  ulonglong *local_258;
  code *local_250 [31];
  longlong *local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined **local_140;
  ulonglong local_138;
  ulonglong uStack_130;
  
  if ((int)*param_2 != -1) {
    uVar3 = param_2[0xf];
    uVar5 = param_2[0x10];
    local_140 = (undefined **)*param_1;
    *param_1 = 2;
    if (local_140 == (undefined **)0x2) {
      plVar6 = (longlong *)FUN_140033133(3);
      FUN_1402c1d82(uVar3,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)uVar5) & 0xffffffff);
      FUN_14003022b(param_2);
      FUN_1400302cb(param_2[0xc]);
      return plVar6;
    }
    local_138 = param_1[1];
    uStack_130 = param_1[2];
    local_330 = 0;
    uStack_328 = 0;
    local_2ee = 2;
    local_358 = 0;
    local_340 = 0;
    local_338 = 8;
    local_320 = 8;
    local_318 = 0;
    local_310 = 2;
    local_308 = 0;
    local_300 = 0;
    local_2f8 = 0;
    local_2e8 = (int)param_2[0xe];
    iStack_2e4 = *(int *)((longlong)param_2 + 0x74);
    iStack_2e0 = (int)param_2[0xf];
    iStack_2dc = *(int *)((longlong)param_2 + 0x7c);
    local_2d8 = param_2[0x10];
    local_2f0 = (undefined2)param_2[0xd];
    FUN_14003022b(&local_358);
    puVar9 = param_2;
    puVar10 = &local_358;
    for (lVar8 = 0xc; lVar8 != 0; lVar8 = lVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    local_2ee = *(undefined1 *)((longlong)param_2 + 0x6a);
    uVar3 = param_2[0xc];
    FUN_1400302cb(0);
    local_2f8 = uVar3;
    FUN_140469a10(local_250,&local_358,0x88);
    local_258 = (ulonglong *)0xfffffffffffffffe;
    FUN_1402c4255(&local_140,&local_258);
    return (longlong *)0x0;
  }
  plVar6 = (longlong *)param_2[1];
  local_358 = *param_1;
  *param_1 = 2;
  if (local_358 == 2) {
    if ((char)param_1[5] != '\0') {
      return plVar6;
    }
    uVar3 = param_1[3];
    uVar5 = param_1[4];
    LOCK();
    local_358 = *(ulonglong *)(uVar5 + 0x10);
    *(ulonglong *)(uVar5 + 0x10) = 3;
    UNLOCK();
    if (3 < local_358) {
      local_258 = &local_358;
      local_250[0] = FUN_140021740;
      FUN_14046bfb0(&DAT_14057234d,&local_258,&PTR_s____cargo_registry_src_index_crat_140572390);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (local_358 == 2) {
      do {
        LOCK();
        cVar1 = *(char *)(uVar5 + 0x28);
        *(char *)(uVar5 + 0x28) = '\x01';
        UNLOCK();
      } while (cVar1 != '\0');
      lVar8 = *(longlong *)(uVar5 + 0x18);
      *(undefined8 *)(uVar5 + 0x18) = 0;
      LOCK();
      uVar2 = *(undefined1 *)(uVar5 + 0x28);
      *(undefined1 *)(uVar5 + 0x28) = 0;
      UNLOCK();
      if (lVar8 != 0) {
        (**(code **)(lVar8 + 8))(*(undefined8 *)(uVar5 + 0x20),lVar8,uVar2);
      }
    }
    if (*(char *)(uVar3 + 0x1b8) == '\0') {
      *(undefined1 *)(uVar3 + 0x1b8) = 1;
    }
    LOCK();
    *(ulonglong *)(uVar3 + 0x1c0) = *(ulonglong *)(uVar3 + 0x1c0) | 1;
    UNLOCK();
    FUN_1403f8c82(uVar3 + 0x180);
    local_140 = &PTR_LAB_1404c0f20;
    local_138 = 0;
    FUN_1402c918d(&local_258,uVar3);
    plVar7 = local_158;
    if (local_158 == (longlong *)0xfffffffffffffffe) {
      return plVar6;
    }
    FUN_140469a10(&local_358,&local_258,0x100);
    uVar11 = (uint)local_158;
    if (0xfffffffd < uVar11) {
      return plVar6;
    }
    FUN_140469a10(&local_258,&local_358,0x100,param_4,local_150,uStack_148);
    uVar12 = local_150;
    uVar13 = uStack_148;
    FUN_140469a10(&local_140,&local_358,0x100);
    local_158 = (longlong *)0x2;
    FUN_1402c3d1c(&local_258);
    if (uVar11 == 2) {
      return plVar6;
    }
    FUN_140469a10(&local_258,&local_140,0x100);
    local_358 = (ulonglong)plVar7;
    uStack_34c = uStack_14c;
    uStack_344 = uStack_144;
    local_350 = uVar12;
    uStack_348 = uVar13;
    plVar7 = (longlong *)FUN_140033133(4);
    lVar8 = FUN_14003a11a(plVar6);
    if (*plVar7 != 0) {
      FUN_14003010a(*plVar7,plVar7[1]);
    }
    *plVar7 = lVar8;
    plVar7[1] = (longlong)&PTR_FUN_1404c28c8;
    local_158 = plVar7;
  }
  else {
    local_350 = (undefined4)param_1[1];
    uStack_34c = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_348 = (undefined4)param_1[2];
    uStack_344 = *(undefined4 *)((longlong)param_1 + 0x14);
    local_258 = (ulonglong *)0xffffffffffffffff;
    local_158 = plVar6;
  }
  FUN_1402c4255(&local_358);
  return (longlong *)0x0;
}


