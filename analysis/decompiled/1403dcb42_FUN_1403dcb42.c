// FUN_1403dcb42 @ 1403dcb42 size=1307

void FUN_1403dcb42(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  LPVOID lpMem;
  HANDLE hHeap;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined7 uVar16;
  longlong lVar17;
  ulonglong unaff_R13;
  int iVar18;
  char local_111;
  longlong local_110;
  undefined8 *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  char *local_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_f8 = param_2 + 400;
  local_e8 = param_2 + 0x78;
  uStack_f0 = &DAT_1400058a5;
  uStack_e0 = &DAT_1400058a5;
  FUN_140004220(&local_58,&DAT_140564f72);
  local_d0 = local_50;
  local_c0 = local_48;
  FUN_140377940(&local_98);
  local_100 = local_88;
  cVar4 = FUN_14035f090(local_90);
  if (cVar4 == '\0') {
    FUN_14035ccc0(&local_f8);
    puVar10 = uStack_f0;
    uVar11 = local_f8;
    lVar13 = local_90;
    if (local_f8 == 0xffffffffffffffff) goto LAB_1403dcffa;
    FUN_1403688c0(&local_78,uStack_f0,local_e8,local_90,local_100);
    local_100 = local_68;
    FUN_1403ef67e(uVar11,puVar10);
    lVar17 = local_70;
  }
  else {
    lVar17 = local_90;
  }
  local_110 = local_90;
  lVar13 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar13 + 0x28);
  local_108 = param_1;
  if (*(char *)(lVar13 + 0x30) == '\0') {
    FUN_14046c750(puVar1);
  }
  uVar11 = *puVar1 + 0x2d358dccaa6c78a5;
  *puVar1 = uVar11;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11 ^ 0x8bb84b93962eacc9;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar11;
  local_c8 = SUB168(auVar2 * auVar3,8) ^ SUB168(auVar2 * auVar3,0);
  iVar18 = -3;
  do {
    if (iVar18 == 0) {
      iVar7 = ProcessPrng(&local_f8,8);
      if (iVar7 == 1) {
        local_c8 = local_f8;
      }
    }
    FUN_1403ef6c3(&local_f8,&local_c8,local_d0,local_c0,1,0,6);
    puVar10 = uStack_f0;
    FUN_1403688c0(&local_b8,lVar17,local_100,uStack_f0,local_e8);
    FUN_1403ef67e(local_f8,puVar10);
    local_111 = '\0';
    uVar15 = CONCAT44(uStack_ac,uStack_b0);
    uVar11 = CONCAT44(uStack_a4,local_a8);
    uVar12 = uVar11;
    pcVar8 = (char *)FUN_14036ab60(uVar15);
    if (pcVar8 == (char *)0x0) {
      local_e8 = CONCAT44(uStack_a4,local_a8);
      uStack_e0 = (undefined8 *)CONCAT44(uStack_9c,uStack_a0);
      local_f8 = CONCAT44(uStack_b4,local_b8);
      uStack_f0 = (undefined8 *)CONCAT44(uStack_ac,uStack_b0);
      local_d8 = &local_111;
      puVar10 = (undefined8 *)FUN_1400046e0();
      cVar6 = local_111;
LAB_1403dcef7:
      param_1 = local_108;
      lVar13 = local_110;
      if (cVar4 == '\0') {
        FUN_1403ef67e(local_78,lVar17);
      }
      FUN_1403ef67e(local_98);
      if (cVar6 == '\x02') goto LAB_1403dd00a;
      local_f8 = 0;
      uStack_f0 = (undefined8 *)0x1;
      local_e8 = 0;
      uStack_e0 = (undefined8 *)CONCAT71(uStack_e0._1_7_,1);
      lpMem = (LPVOID)FUN_1400046e0();
      param_1[1] = uVar12;
      param_1[2] = puVar10;
      param_1[3] = uVar12;
      *(undefined1 *)(param_1 + 4) = 0;
      uVar15 = 0xffffffffffffffff;
      if (lVar13 != 0) {
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      goto LAB_1403dd018;
    }
    uVar16 = (undefined7)(unaff_R13 >> 8);
    switch((uint)pcVar8 & 3) {
    case 0:
      unaff_R13 = CONCAT71(uVar16,pcVar8[0x10]);
      break;
    case 1:
      unaff_R13 = CONCAT71(uVar16,pcVar8[0x1f]);
      break;
    case 2:
      uVar14 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)pcVar8 >> 0x20);
      unaff_R13 = (ulonglong)uVar14;
      break;
    case 3:
      unaff_R13 = (ulonglong)pcVar8 >> 0x20;
    }
    FUN_140003e60(&local_f8,uVar15,uVar11);
    local_d8 = pcVar8;
    puVar10 = (undefined8 *)FUN_1403ef4e5(unaff_R13 & 0xffffffff,&local_f8);
    local_f8 = CONCAT44(uStack_b4,local_b8);
    uStack_f0 = (undefined8 *)CONCAT44(uStack_ac,uStack_b0);
    local_e8 = CONCAT44(uStack_a4,local_a8);
    uStack_e0 = (undefined8 *)CONCAT44(uStack_9c,uStack_a0);
    FUN_1403ef67e(local_f8,uStack_f0);
    uVar14 = (uint)puVar10 & 3;
    uVar12 = (ulonglong)uVar14;
    cVar6 = (char)((ulonglong)puVar10 >> 0x20);
    switch(uVar14) {
    case 0:
      cVar5 = *(char *)(puVar10 + 2);
      break;
    case 1:
      cVar5 = *(char *)((longlong)puVar10 + 0x1f);
      break;
    case 2:
      cVar5 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)puVar10 >> 0x20);
      break;
    case 3:
      cVar5 = cVar6;
    }
    if (cVar5 != '\f') {
      switch(uVar14) {
      case 0:
        cVar6 = *(char *)(puVar10 + 2);
        break;
      case 1:
        cVar6 = *(char *)((longlong)puVar10 + 0x1f);
        break;
      case 2:
        cVar6 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)puVar10 >> 0x20);
        break;
      case 3:
      }
      if (cVar6 != '\b') {
        cVar6 = '\x02';
        goto LAB_1403dcef7;
      }
    }
    if ((1 < uVar14 - 2) && (uVar12 != 0)) {
      (**(code **)((longlong)puVar10 + 0x17))((longlong)puVar10 + -1);
    }
    iVar18 = iVar18 + 1;
  } while (iVar18 != 0xfffd);
  pcVar9 = (char *)FUN_140362d80(0xc,"too many temporary files exist",0x1e);
  uVar16 = (undefined7)((ulonglong)pcVar8 >> 8);
  switch((uint)pcVar9 & 3) {
  case 0:
    uVar11 = CONCAT71(uVar16,pcVar9[0x10]);
    break;
  case 1:
    uVar11 = CONCAT71(uVar16,pcVar9[0x1f]);
    break;
  case 2:
    uVar14 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)pcVar9 >> 0x20);
    uVar11 = (ulonglong)uVar14;
    break;
  case 3:
    uVar11 = (ulonglong)pcVar9 >> 0x20;
  }
  param_1 = local_108;
  lVar13 = local_110;
  FUN_140003e60(&local_f8,lVar17,local_100);
  local_d8 = pcVar9;
  puVar10 = (undefined8 *)FUN_1403ef4e5(uVar11 & 0xffffffff,&local_f8);
  if (cVar4 == '\0') {
    FUN_1403ef67e(local_78,lVar17);
  }
LAB_1403dcffa:
  FUN_1403ef67e(local_98,lVar13);
LAB_1403dd00a:
  param_1[1] = puVar10;
  uVar15 = 0x800000000000002a;
LAB_1403dd018:
  FUN_1400011d8(local_58,local_d0,1,1);
  *param_1 = uVar15;
  return;
}


