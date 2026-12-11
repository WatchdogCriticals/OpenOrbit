// FUN_14037a780 @ 14037a780 size=1057

void FUN_14037a780(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  DWORD DVar3;
  LPCWSTR pWVar4;
  HANDLE pvVar5;
  undefined8 *puVar6;
  HANDLE pvVar7;
  longlong local_300;
  LPCWSTR local_2f8;
  longlong local_2f0;
  undefined1 local_2e8;
  longlong local_b0;
  LPCWSTR local_a8;
  longlong local_98;
  LPCWSTR local_90;
  longlong local_88;
  HANDLE local_80;
  longlong local_78;
  LPCWSTR local_70;
  LPCWSTR local_68;
  longlong local_60;
  LPCWSTR local_58;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (param_3 == 0) {
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    param_1[1] = 0x300000002;
    *param_1 = 2;
    return;
  }
  local_58 = (LPCWSTR)FUN_140361f10(0,param_3);
  if (local_58 == (LPCWSTR)0x0) {
    FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(local_58,param_2,param_3);
  pWVar4 = (LPCWSTR)FUN_140361f10(0,param_3);
  if (pWVar4 == (LPCWSTR)0x0) {
    local_49 = 1;
    FUN_14046a627(1,param_3);
    goto LAB_14037ab9f;
  }
  FUN_140469a10(pWVar4,param_2,param_3);
  local_2e8 = 0;
  local_300 = param_3;
  local_2f8 = pWVar4;
  local_2f0 = param_3;
  FUN_1403678a0(&local_300,&DAT_14055b427,1);
  local_60 = local_300;
  local_4a = 1;
  local_68 = local_2f8;
  FUN_140362620(&local_98,local_2f8,local_2f0);
  if (local_98 == -1) {
LAB_14037a969:
    pWVar4 = local_58;
    param_1[1] = local_90;
    *param_1 = 2;
    if (local_60 != 0) {
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,local_68);
    }
    pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014037a9be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(pvVar5,0,pWVar4);
    return;
  }
  local_300 = local_98;
  local_2f8 = local_90;
  local_2f0 = local_88;
  local_4a = 1;
  FUN_140365800(&local_b0,&local_300,1);
  local_90 = local_a8;
  if (local_b0 == -1) goto LAB_14037a969;
  FUN_14046a0b0(&local_300,0,0x250);
  pvVar5 = FindFirstFileExW(local_a8,FindExInfoBasic,&local_300,FindExSearchNameMatch,(LPVOID)0x0,0)
  ;
  pWVar4 = local_58;
  if (pvVar5 == (HANDLE)0xffffffffffffffff) {
    DVar3 = GetLastError();
    if (DVar3 == 2) {
      puVar6 = (undefined8 *)FUN_140361f10(0,0x30);
      if (puVar6 == (undefined8 *)0x0) {
        local_78 = local_b0;
        local_70 = local_a8;
        FUN_14046a644(8,0x30);
        goto LAB_14037ab9f;
      }
      *puVar6 = 1;
      puVar6[1] = 1;
      puVar6[2] = param_3;
      puVar6[3] = pWVar4;
      puVar6[4] = param_3;
      *(undefined1 *)(puVar6 + 5) = 0;
      *param_1 = 0;
      param_1[2] = puVar6;
      *(undefined4 *)(param_1 + 3) = 0;
      if (local_b0 != 0) {
        pvVar5 = GetProcessHeap();
        HeapFree(pvVar5,0,local_a8);
      }
      if (local_60 == 0) {
        return;
      }
      pvVar5 = GetProcessHeap();
      pWVar4 = local_68;
      goto LAB_14037ab01;
    }
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    param_1[1] = (ulonglong)DVar3 << 0x20 | 2;
    *param_1 = 2;
  }
  else {
    puVar6 = (undefined8 *)FUN_140361f10(0,0x30);
    if (puVar6 == (undefined8 *)0x0) {
      local_78 = local_b0;
      local_70 = local_a8;
      local_80 = pvVar5;
      FUN_14046a644(8,0x30);
LAB_14037ab9f:
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar6 = 1;
    puVar6[1] = 1;
    puVar6[2] = param_3;
    puVar6[3] = pWVar4;
    puVar6[4] = param_3;
    *(undefined1 *)(puVar6 + 5) = 0;
    FUN_140469a10((longlong)param_1 + 0x1c,&local_300,0x250);
    *param_1 = 1;
    param_1[1] = pvVar5;
    param_1[2] = puVar6;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  lVar2 = local_60;
  if (local_b0 != 0) {
    pvVar7 = GetProcessHeap();
    HeapFree(pvVar7,0,local_a8);
  }
  if (lVar2 != 0) {
    pvVar7 = GetProcessHeap();
    HeapFree(pvVar7,0,local_68);
  }
  if (pvVar5 != (HANDLE)0xffffffffffffffff) {
    return;
  }
  pvVar5 = GetProcessHeap();
LAB_14037ab01:
  HeapFree(pvVar5,0,pWVar4);
  return;
}


