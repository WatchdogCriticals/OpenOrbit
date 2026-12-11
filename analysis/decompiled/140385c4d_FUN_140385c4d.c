// FUN_140385c4d @ 140385c4d size=378

void FUN_140385c4d(undefined8 *param_1,longlong param_2,HWND param_3,WPARAM param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined2 local_34;
  undefined2 local_32;
  tagPOINT local_30;
  
  local_30.x = 0;
  local_30.y = 0;
  BVar1 = GetCursorPos(&local_30);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar3 = DVar2;
    }
    DVar2 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar2 = uVar3;
    }
    if ((undefined **)PTR_PTR_1405c96e8 == &PTR_FUN_140574ab8) goto LAB_140385d59;
  }
  else {
    local_34 = (undefined2)local_30.x;
    local_32 = (undefined2)local_30.y;
    BVar1 = ReleaseCapture();
    if (BVar1 != 0) {
      LOCK();
      bVar5 = *(char *)(param_2 + 0x10) == '\0';
      if (bVar5) {
        *(char *)(param_2 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar5) {
        FUN_1404792b8();
      }
      *(undefined1 *)(param_2 + 0x1c0) = 1;
      LOCK();
      bVar5 = *(char *)(param_2 + 0x10) == '\x01';
      if (bVar5) {
        *(char *)(param_2 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar5) {
        FUN_140479001(param_2 + 0x10);
      }
      BVar1 = PostMessageW(param_3,0xa1,param_4,(LPARAM)&local_34);
      if (BVar1 != 0) {
        *param_1 = 0;
        return;
      }
    }
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar3 = DVar2;
    }
    DVar2 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar2 = uVar3;
    }
    if ((undefined **)PTR_PTR_1405c96e8 == &PTR_FUN_140574ab8) goto LAB_140385d59;
  }
  PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
LAB_140385d59:
  uVar4 = 0;
  if (DVar2 != 0x535f4f4b) {
    uVar4 = (ulonglong)DVar2;
  }
  param_1[1] = 
  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\mod.rs"
  ;
  param_1[2] = 0x62;
  param_1[3] = 0;
  param_1[4] = uVar4 << 0x20 | 2;
  *(undefined4 *)(param_1 + 5) = 0x74;
  *param_1 = 1;
  return;
}


