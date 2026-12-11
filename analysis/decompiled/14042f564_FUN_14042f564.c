// FUN_14042f564 @ 14042f564 size=417

void FUN_14042f564(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  tagRECT local_38;
  tagPOINT local_20;
  
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  if (*(char *)(param_2 + 0x60) == '\0') {
    plVar6 = *(longlong **)(param_2 + 0x30);
    DVar3 = (**(code **)(*plVar6 + 0x28))(plVar6,(tagPOINT *)&local_38);
    local_20.x = (LONG)plVar6;
    if ((int)DVar3 < 0) {
      local_20.x = 0;
      local_20.y = 0;
      GetErrorInfo(0,(IErrorInfo **)&local_20);
      goto LAB_14042f6c4;
    }
    uVar7 = 1;
    local_20.y = 0;
  }
  else {
    BVar2 = GetClientRect(*(HWND *)(param_2 + 0x58),&local_38);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      uVar5 = DVar3 & 0xffff | 0x80070000;
      if ((int)DVar3 < 1) {
        uVar5 = DVar3;
      }
      DVar3 = 0x535f4f4b;
      if (uVar5 != 0) {
        DVar3 = uVar5;
      }
      local_20.x = 0;
      local_20.y = 0;
LAB_14042f6c4:
      param_1[1] = 0x8000000000000007;
      param_1[2] = 0x8000000000000000;
      *(tagPOINT *)(param_1 + 3) = local_20;
      *(DWORD *)(param_1 + 4) = DVar3;
      uVar4 = 1;
      goto LAB_14042f6ec;
    }
    local_20.x = local_38.left;
    local_20.y = local_38.top;
    if (0x7ffffffffffffffe < *(ulonglong *)(param_2 + 0x48)) {
      FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_140576168);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(ulonglong *)(param_2 + 0x48) = *(ulonglong *)(param_2 + 0x48) + 1;
    MapWindowPoints(*(HWND *)(param_2 + 0x58),*(HWND *)(param_2 + 0x50),&local_20,1);
    *(longlong *)(param_2 + 0x48) = *(longlong *)(param_2 + 0x48) + -1;
    uVar7 = 0;
  }
  dVar10 = 0.0;
  if (0.0 <= (double)(local_38.right - local_38.left)) {
    dVar10 = (double)(local_38.right - local_38.left);
  }
  uVar8 = 0xffe00000;
  uVar9 = 0x41efffff;
  dVar11 = 4294967295.0;
  if (dVar10 <= 4294967295.0) {
    dVar11 = dVar10;
  }
  dVar10 = 0.0;
  if (0.0 <= (double)(local_38.bottom - local_38.top)) {
    dVar10 = (double)(local_38.bottom - local_38.top);
  }
  if (dVar10 <= 4294967295.0) {
    uVar8 = SUB84(dVar10,0);
    uVar9 = (undefined4)((ulonglong)dVar10 >> 0x20);
  }
  *(undefined4 *)(param_1 + 1) = uVar7;
  *(LONG *)((longlong)param_1 + 0xc) = local_20.x;
  *(LONG *)(param_1 + 2) = local_20.y;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(int *)((longlong)param_1 + 0x24) = (int)(longlong)dVar11;
  *(int *)(param_1 + 5) = (int)(longlong)(double)CONCAT44(uVar9,uVar8);
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  uVar4 = 0;
LAB_14042f6ec:
  *param_1 = uVar4;
  return;
}


