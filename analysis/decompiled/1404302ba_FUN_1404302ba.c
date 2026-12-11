// FUN_1404302ba @ 1404302ba size=472

void FUN_1404302ba(longlong *param_1,longlong param_2,HWND param_3)

{
  longlong *plVar1;
  code *pcVar2;
  DWORD DVar3;
  HWND pHVar4;
  undefined8 *dwRefData;
  uint uVar5;
  longlong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  longlong lStack_40;
  longlong lStack_38;
  longlong lStack_30;
  longlong lStack_28;
  
  pHVar4 = SetParent(*(HWND *)(param_2 + 0x58),param_3);
  if (pHVar4 == (HWND)0x0) {
    DVar3 = GetLastError();
    uVar5 = DVar3 & 0xffff | 0x80070000;
    if ((int)DVar3 < 1) {
      uVar5 = DVar3;
    }
    DVar3 = 0x535f4f4b;
    if (uVar5 != 0) {
      DVar3 = uVar5;
    }
    *param_1 = -0x7ffffffffffffff9;
    param_1[1] = -0x8000000000000000;
    param_1[2] = 0;
    *(DWORD *)(param_1 + 3) = DVar3;
    return;
  }
  if (*(char *)(param_2 + 0x60) == '\0') {
    if (0x7ffffffffffffffe < *(ulonglong *)(param_2 + 0x48)) {
      FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_140576180);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(ulonglong *)(param_2 + 0x48) = *(ulonglong *)(param_2 + 0x48) + 1;
    pHVar4 = *(HWND *)(param_2 + 0x50);
    SendMessageW(pHVar4,0x465,0,0);
    RemoveWindowSubclass(pHVar4,FUN_14042b295,0x464);
    *(longlong *)(param_2 + 0x48) = *(longlong *)(param_2 + 0x48) + -1;
    plVar1 = *(longlong **)(param_2 + 0x30);
    (**(code **)(*plVar1 + 8))(plVar1);
    dwRefData = (undefined8 *)FUN_140361f10(0,8);
    if (dwRefData == (undefined8 *)0x0) {
      FUN_14046a644(8,8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *dwRefData = plVar1;
    SetWindowSubclass(param_3,FUN_14042b295,0x464,(DWORD_PTR)dwRefData);
    if (*(longlong *)(param_2 + 0x48) != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_140576198);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(HWND *)(param_2 + 0x50) = param_3;
    FUN_14042b20f(&local_50,param_3);
    if (local_50 != -1) {
      param_1[4] = lStack_30;
      param_1[5] = lStack_28;
      param_1[2] = lStack_40;
      param_1[3] = lStack_38;
      *param_1 = local_50;
      *(undefined4 *)(param_1 + 1) = local_48;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_44;
      return;
    }
    FUN_14042bc47(&local_50,param_2,local_48,uStack_44,0,0);
    if (local_50 != -1) {
      param_1[5] = lStack_28;
      param_1[3] = lStack_38;
      param_1[4] = lStack_30;
      param_1[1] = CONCAT44(uStack_44,local_48);
      param_1[2] = lStack_40;
      *param_1 = local_50;
      return;
    }
  }
  *param_1 = -1;
  return;
}


