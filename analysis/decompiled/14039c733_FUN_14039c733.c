// FUN_14039c733 @ 14039c733 size=342

void FUN_14039c733(undefined8 *param_1,longlong param_2,HWND param_3,undefined8 param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  bool bVar10;
  tagPOINT local_40 [3];
  
  LOCK();
  bVar10 = *(char *)(param_2 + 0x10) == '\0';
  if (bVar10) {
    *(char *)(param_2 + 0x10) = '\x01';
  }
  UNLOCK();
  lVar9 = param_2;
  if (!bVar10) {
    FUN_1404792b8();
  }
  iVar7 = (int)lVar9;
  uVar4 = *(undefined8 *)(param_2 + 0x1b0);
  LOCK();
  bVar10 = *(char *)(param_2 + 0x10) == '\x01';
  if (bVar10) {
    *(char *)(param_2 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_140479001(param_2 + 0x10);
  }
  local_40[0].x = FUN_14042a1f0(param_4,(int)uVar4);
  local_40[0].y = iVar7;
  BVar1 = ClientToScreen(param_3,local_40);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = (ulonglong)DVar2;
    uVar6 = 0x1e4;
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140560608) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140560608;
    }
  }
  else {
    BVar1 = SetCursorPos(local_40[0].x,local_40[0].y);
    if (BVar1 != 0) {
      uVar4 = 0;
      goto LAB_14039c852;
    }
    DVar2 = GetLastError();
    uVar8 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar8 = DVar2;
    }
    uVar5 = 0x535f4f4b;
    if (uVar8 != 0) {
      uVar5 = uVar8;
    }
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
    }
    uVar3 = 0;
    if (uVar5 != 0x535f4f4b) {
      uVar3 = (ulonglong)uVar5;
    }
    uVar6 = 0x1e9;
  }
  param_1[1] = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
  param_1[2] = 0x65;
  param_1[3] = 0;
  param_1[4] = uVar3 << 0x20 | 2;
  *(undefined4 *)(param_1 + 5) = uVar6;
  uVar4 = 1;
LAB_14039c852:
  *param_1 = uVar4;
  return;
}


