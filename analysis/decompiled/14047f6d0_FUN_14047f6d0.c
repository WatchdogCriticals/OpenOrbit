// FUN_14047f6d0 @ 14047f6d0 size=523

void FUN_14047f6d0(undefined8 *param_1,longlong param_2,ulonglong param_3,undefined2 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  LPVOID lpMem;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *lpMem_00;
  undefined8 uVar6;
  HANDLE pvVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_78;
  LPVOID pvStack_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  
  lVar10 = param_3 + 1;
  if (lVar10 < 0) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lpMem = (LPVOID)FUN_140361f10(0,lVar10);
  if (lpMem == (LPVOID)0x0) {
    FUN_14046a627(1,lVar10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lpMem,param_2,param_3);
  uVar4 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  if (uVar4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (*(char *)(param_2 + uVar8) == '\0') goto LAB_14047f843;
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
  }
  lVar9 = 0x101010101010100;
  do {
    uVar8 = *(ulonglong *)(param_2 + 8 + uVar4);
    if ((~((0x101010101010100 - uVar8 | uVar8) &
          (0x101010101010100 - *(ulonglong *)(param_2 + uVar4) | *(ulonglong *)(param_2 + uVar4))) &
        0x8080808080808080) != 0) break;
    uVar4 = uVar4 + 0x10;
  } while (uVar4 <= param_3 - 0x10);
  if (param_3 != uVar4) {
    lVar5 = 0;
    do {
      if (*(char *)(param_2 + uVar4 + lVar5) == '\0') {
LAB_14047f843:
        param_1[1] = &PTR_s_file_name_contained_an_unexpecte_140559cf0;
        *param_1 = 1;
        pvVar7 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014047f871. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        HeapFree(pvVar7,0,lpMem);
        return;
      }
      lVar5 = lVar5 + 1;
    } while (param_3 - uVar4 != lVar5);
  }
  local_78 = lVar10;
  pvStack_70 = lpMem;
  local_68 = param_3;
  lpMem_00 = (undefined1 *)FUN_140003ed0(&local_78);
  local_78 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  pvStack_70 = (LPVOID)0x1;
  local_40 = 0;
  iVar2 = getaddrinfo(lpMem_00,0,&local_78,&local_40);
  if (iVar2 == 0) {
    param_1[1] = local_40;
    param_1[2] = local_40;
    *(undefined2 *)(param_1 + 3) = param_4;
    uVar6 = 0;
  }
  else {
    uVar3 = WSAGetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    param_1[1] = (ulonglong)uVar3 << 0x20 | 2;
    uVar6 = 1;
  }
  *param_1 = uVar6;
  *lpMem_00 = 0;
  if (lVar9 != 0) {
    pvVar7 = GetProcessHeap();
    HeapFree(pvVar7,0,lpMem_00);
  }
  return;
}


