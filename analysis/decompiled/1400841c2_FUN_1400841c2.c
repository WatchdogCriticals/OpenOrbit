// FUN_1400841c2 @ 1400841c2 size=1053

LRESULT FUN_1400841c2(HWND param_1,UINT param_2,WPARAM param_3,longlong *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  LPVOID lpMem;
  HANDLE hHeap;
  LRESULT LVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  undefined4 *puStack_130;
  ulonglong local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  longlong local_108;
  longlong local_100;
  ulonglong local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined4 *puStack_d0;
  ulonglong local_c8;
  LONG_PTR local_c0;
  ulonglong local_b8;
  longlong local_b0;
  ulonglong local_a8;
  ulonglong local_88 [4];
  ulonglong local_68;
  ulonglong local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_48;
  undefined1 local_47;
  
  if (param_2 == 1) {
    SetWindowLongPtrW(param_1,-0x15,*param_4);
    return 0;
  }
  if (param_2 == 2) {
    lpMem = (LPVOID)GetWindowLongPtrW(param_1,-0x15);
    FUN_14007ea27(lpMem);
    uVar9 = *(undefined8 *)((longlong)lpMem + 0x98);
    puVar2 = *(undefined8 **)((longlong)lpMem + 0xa0);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar9);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar9,puVar2[2]);
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
    return 0;
  }
  if (param_2 != 0x4a) {
                    /* WARNING: Could not recover jumptable at 0x0001400842b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LVar4 = DefWindowProcW(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar4;
  }
  if (*param_4 == 0x606) {
    lVar8 = param_4[2];
    uVar11 = 0x7c;
    if (lVar8 == 0) goto LAB_1400842ec;
    uVar5 = (ulonglong)*(uint *)(param_4 + 1);
    if (uVar5 != 0) {
      uVar15 = 0;
      do {
        if (*(char *)(lVar8 + uVar15) == '\0') goto LAB_1400842f4;
        uVar15 = uVar15 + 1;
      } while (uVar5 != uVar15);
      uVar15 = uVar5;
      goto LAB_1400842f4;
    }
LAB_1400842f1:
    uVar15 = 0;
  }
  else {
    if (*param_4 != 0x607) {
      return 1;
    }
    lVar8 = param_4[2];
    uVar11 = 0;
    if (lVar8 == 0) {
LAB_1400842ec:
      lVar8 = 1;
      goto LAB_1400842f1;
    }
    uVar15 = (ulonglong)*(uint *)(param_4 + 1);
  }
LAB_1400842f4:
  FUN_140001770(&local_108,lVar8,uVar15);
  lVar8 = local_100;
  local_148 = 0;
  uVar5 = 0;
  do {
    uVar15 = lVar8 + uVar5;
    if (local_f8 - uVar5 < 0x10) {
      if (local_f8 == uVar5) goto LAB_140084377;
      uVar14 = 0;
      while (*(char *)(uVar15 + uVar14) != (char)uVar11) {
        uVar14 = uVar14 + 1;
        if (local_f8 - uVar5 == uVar14) goto LAB_140084377;
      }
    }
    else {
      uVar14 = FUN_140017b30(uVar11);
      if ((uVar14 & 1) == 0) {
LAB_140084377:
        uVar15 = local_f8;
        break;
      }
      uVar14 = uVar15;
    }
    uVar15 = uVar14 + uVar5 + 1;
    uVar14 = uVar14 + uVar5;
    if ((uVar14 < local_f8) && (*(char *)(lVar8 + uVar14) == (char)uVar11)) {
      uVar10 = 0;
      local_148 = uVar15;
      goto LAB_14008437d;
    }
    uVar5 = uVar15;
  } while (uVar15 <= local_f8);
  uVar10 = 1;
  uVar14 = local_f8;
LAB_14008437d:
  if ((longlong)uVar14 < 0) {
    uVar9 = 0;
LAB_140084387:
    FUN_14046a627(uVar9,uVar14);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (uVar14 == 0) {
    lVar6 = 1;
    local_140 = 0;
  }
  else {
    lVar6 = FUN_140361f10(0,uVar14);
    if (lVar6 == 0) {
      uVar9 = 1;
      goto LAB_140084387;
    }
    FUN_140469a10(lVar6,lVar8,uVar14);
    local_140 = uVar14;
  }
  local_88[0] = local_148;
  local_88[1] = local_f8;
  local_88[2] = lVar8;
  local_88[3] = local_f8;
  local_60 = local_f8;
  local_50 = 1;
  local_48 = 1;
  local_68 = uVar15;
  local_58 = uVar11;
  local_54 = uVar11;
  local_47 = uVar10;
  FUN_1400845df(&local_f0);
  if (CONCAT44(uStack_ec,local_f0) == -1) {
    local_d8 = 0;
    puStack_d0 = (undefined4 *)&DAT_00000008;
    local_c8 = 0;
  }
  else {
    puVar7 = (undefined4 *)FUN_140361f10(0,0x60);
    if (puVar7 == (undefined4 *)0x0) {
      uVar9 = 8;
      uVar14 = 0x60;
      goto LAB_140084387;
    }
    *(undefined8 *)(puVar7 + 4) = local_e0;
    *puVar7 = local_f0;
    puVar7[1] = uStack_ec;
    puVar7[2] = uStack_e8;
    puVar7[3] = uStack_e4;
    local_138 = 4;
    local_128 = 1;
    puVar12 = local_88;
    puVar13 = &local_d8;
    for (lVar8 = 9; lVar8 != 0; lVar8 = lVar8 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    lVar8 = 0;
    puStack_130 = puVar7;
    while( true ) {
      uVar5 = local_128;
      FUN_1400845df(&local_120,&local_d8);
      if (CONCAT44(uStack_11c,local_120) == -1) break;
      if (uVar5 == local_138) {
        FUN_14046c962(&local_138,uVar5,1,8,0x18);
        puVar7 = puStack_130;
      }
      *(undefined8 *)(lVar8 + 0x28 + (longlong)puVar7) = local_110;
      puVar1 = (undefined4 *)(lVar8 + 0x18 + (longlong)puVar7);
      *puVar1 = local_120;
      puVar1[1] = uStack_11c;
      puVar1[2] = uStack_118;
      puVar1[3] = uStack_114;
      local_128 = uVar5 + 1;
      lVar8 = lVar8 + 0x18;
    }
    local_d8 = local_138;
    puStack_d0 = puStack_130;
    local_c8 = local_128;
  }
  local_c0 = GetWindowLongPtrW(param_1,-0x15);
  local_b8 = local_140;
  local_b0 = lVar6;
  local_a8 = uVar14;
  (**(code **)(*(longlong *)(local_c0 + 0xa0) + 0x20))
            (*(undefined8 *)(local_c0 + 0x98),local_c0,&local_d8);
  if (local_108 != -1) {
    FUN_1400011d8(local_108,local_100,1,1);
  }
  return 1;
}


