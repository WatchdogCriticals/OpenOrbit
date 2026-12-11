// FUN_140378ae0 @ 140378ae0 size=1443

void FUN_140378ae0(longlong *param_1,HANDLE param_2)

{
  code *pcVar1;
  longlong *plVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  HANDLE pvVar8;
  LPWSTR pWVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  WCHAR local_6c8 [512];
  WCHAR local_2c8 [260];
  HANDLE local_c0;
  LPWSTR local_b8;
  ulonglong local_b0;
  undefined8 local_a0;
  longlong local_98;
  undefined4 *local_90;
  longlong local_88;
  undefined4 *local_80;
  LPWSTR local_78;
  undefined4 *local_70;
  longlong *local_68;
  WCHAR local_5e;
  undefined4 local_5c;
  HANDLE local_58;
  LPWSTR local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_80 = (undefined4 *)0x0;
  local_78 = (LPWSTR)0x2;
  local_70 = (undefined4 *)0x0;
  puVar13 = (undefined4 *)0x200;
  local_50 = (LPWSTR)0x2;
  puVar17 = (undefined4 *)0x0;
  puVar19 = (undefined4 *)0x0;
  puVar15 = (undefined4 *)0x0;
  local_68 = param_1;
  local_58 = param_2;
  do {
    puVar12 = (undefined4 *)0x200;
    pWVar9 = local_6c8;
    puVar16 = puVar13;
    while( true ) {
      SetLastError(0);
      DVar3 = GetFinalPathNameByHandleW(local_58,pWVar9,(DWORD)puVar16,2);
      if ((DVar3 == 0) && (DVar4 = GetLastError(), DVar4 != 0)) {
        DVar3 = GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        puVar15 = (undefined4 *)((ulonglong)DVar3 << 0x20 | 2);
        if (local_80 == (undefined4 *)0x0) goto LAB_140378e91;
        lVar7 = -2;
        goto LAB_140378e70;
      }
      puVar13 = (undefined4 *)(ulonglong)DVar3;
      if (puVar16 == puVar13) {
        DVar3 = GetLastError();
        if (DVar3 != 0x7a) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
          goto LAB_140379094;
        }
        puVar13 = (undefined4 *)((longlong)puVar16 * 2);
        if ((undefined4 *)0xfffffffe < puVar13) {
          puVar13 = (undefined4 *)0xffffffff;
        }
      }
      else if (puVar13 <= puVar16) {
        if (puVar12 < puVar13) {
          FUN_14046c060(0,puVar13,puVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
          goto LAB_140379094;
        }
        uVar10 = 0;
        FUN_14046a0b0(local_2c8,0,0x208);
        DVar3 = GetLogicalDrives();
        local_58 = (HANDLE)CONCAT44(local_58._4_4_,DVar3);
        if ((DVar3 & 0x2000000) == 0) {
          iVar18 = 0x41;
          goto LAB_140378cd0;
        }
        iVar5 = 0x41;
        goto LAB_140378db0;
      }
      if (puVar13 < (undefined4 *)0x201) break;
      if ((ulonglong)((longlong)puVar19 - (longlong)puVar15) <
          (ulonglong)((longlong)puVar13 - (longlong)puVar15)) {
        FUN_14047e490(&local_80,puVar15,(longlong)puVar13 - (longlong)puVar15,2,2);
        local_50 = local_78;
        puVar17 = local_80;
      }
      puVar12 = (undefined4 *)0xffffffff;
      if (puVar17 < (undefined4 *)0xffffffff) {
        puVar12 = puVar17;
      }
      pWVar9 = local_50;
      puVar15 = puVar12;
      puVar16 = puVar12;
      puVar19 = puVar17;
      local_70 = puVar12;
    }
  } while( true );
LAB_140378db0:
  iVar11 = iVar5;
  iVar5 = 0x5a;
  iVar18 = 0x5a;
  if ((char)iVar11 != 'Z') {
    iVar5 = iVar11 + 1;
    iVar18 = iVar11;
    if (((uint)local_58 >> (iVar11 - 1U & 0x1f) & 1) == 0) goto LAB_140378db0;
  }
  local_5e = (ushort)iVar18 & 0xff;
  local_5c = 0x3a;
  DVar3 = QueryDosDeviceW(&local_5e,local_2c8,0x104);
  if (DVar3 != 0) {
    puVar15 = (undefined4 *)(ulonglong)DVar3;
    if (0x104 < DVar3) goto LAB_140378fd5;
    if ((DVar3 != 1) && (*(int *)(local_6c8 + (longlong)puVar15 + 0x1fe) == 0)) {
      puVar15 = (undefined4 *)((longlong)puVar15 + -2);
    }
    if ((puVar15 <= puVar13) && (iVar6 = memcmp(pWVar9,local_2c8,(longlong)puVar15 * 2), iVar6 == 0)
       ) goto LAB_140378eef;
  }
  if (((char)iVar11 == 'Z') || (0x5a < (byte)iVar5)) goto LAB_140378e66;
  goto LAB_140378db0;
LAB_140378cd0:
  if ((char)uVar10 == '\x19') goto LAB_140378e66;
  if (((uint)local_58 >> (uVar10 & 0x1f) & 1) != 0) {
    local_5e = (WCHAR)iVar18;
    local_5c = 0x3a;
    DVar3 = QueryDosDeviceW(&local_5e,local_2c8,0x104);
    if (DVar3 != 0) {
      puVar15 = (undefined4 *)(ulonglong)DVar3;
      if (0x104 < DVar3) goto LAB_140378fd5;
      if ((DVar3 != 1) && (*(int *)(local_6c8 + (longlong)puVar15 + 0x1fe) == 0)) {
        puVar15 = (undefined4 *)((longlong)puVar15 + -2);
      }
      if ((puVar15 <= puVar13) &&
         (iVar5 = memcmp(pWVar9,local_2c8,(longlong)puVar15 * 2), iVar5 == 0)) goto LAB_140378eef;
    }
    if (0x5a < (byte)((char)uVar10 + 0x42U)) goto LAB_140378e66;
  }
  iVar18 = iVar18 + 1;
  uVar10 = uVar10 + 1;
  goto LAB_140378cd0;
LAB_140378e66:
  lVar7 = -1;
  goto joined_r0x000140378fca;
LAB_140378fd5:
  FUN_14046c060(0,puVar15,0x104,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055bd40);
LAB_140379094:
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
LAB_140378eef:
  uVar14 = (longlong)puVar13 - (longlong)puVar15;
  lVar7 = uVar14 + 6;
  puVar13 = (undefined4 *)FUN_140361f10(0,lVar7);
  if (puVar13 == (undefined4 *)0x0) {
    FUN_14046a627(1,lVar7);
    goto LAB_140379094;
  }
  *puVar13 = 0x5c3f5c5c;
  *(char *)(puVar13 + 1) = (char)iVar18;
  *(undefined1 *)((longlong)puVar13 + 5) = 0x3a;
  local_88 = 6;
  local_a0 = 1;
  local_98 = lVar7;
  local_90 = puVar13;
  FUN_140001b40(&local_c0,pWVar9 + (longlong)puVar15,uVar14);
  if (uVar14 < local_b0) {
    local_58 = local_c0;
    local_50 = local_b8;
    FUN_14047e490(&local_98,6,local_b0,1,1);
    lVar7 = local_88;
    pWVar9 = local_50;
    puVar13 = local_90;
    local_c0 = local_58;
LAB_140378f7a:
    FUN_140469a10((longlong)puVar13 + lVar7,pWVar9,local_b0);
  }
  else {
    lVar7 = 6;
    pWVar9 = local_b8;
    if (local_b0 != 0) goto LAB_140378f7a;
  }
  if (local_c0 != (HANDLE)0x0) {
    pvVar8 = GetProcessHeap();
    HeapFree(pvVar8,0,pWVar9);
  }
  local_50 = (LPWSTR)(lVar7 + local_b0);
  puVar15 = puVar13;
  lVar7 = local_98;
joined_r0x000140378fca:
  if (local_80 != (undefined4 *)0x0) {
LAB_140378e70:
    pWVar9 = local_78;
    pvVar8 = GetProcessHeap();
    HeapFree(pvVar8,0,pWVar9);
  }
  if (lVar7 == -2) {
LAB_140378e91:
    plVar2 = local_68;
    if ((1 < ((uint)puVar15 & 3) - 2) && (((ulonglong)puVar15 & 3) != 0)) {
      (**(code **)((longlong)puVar15 + 0x17))((longlong)puVar15 + -1);
    }
    *plVar2 = -1;
  }
  else {
    *local_68 = lVar7;
    local_68[1] = (longlong)puVar15;
    local_68[2] = (longlong)local_50;
    *(undefined1 *)(local_68 + 3) = 0;
  }
  return;
}


