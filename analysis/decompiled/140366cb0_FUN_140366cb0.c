// FUN_140366cb0 @ 140366cb0 size=291

void FUN_140366cb0(undefined8 *param_1,HANDLE param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  _BY_HANDLE_FILE_INFORMATION local_58;
  undefined8 local_20;
  
  local_58.nFileSizeHigh = 0;
  local_58.nFileSizeLow = 0;
  local_58.nNumberOfLinks = 0;
  local_58.nFileIndexHigh = 0;
  local_58.ftLastAccessTime.dwHighDateTime = 0;
  local_58.ftLastWriteTime.dwLowDateTime = 0;
  local_58.ftLastWriteTime.dwHighDateTime = 0;
  local_58.dwVolumeSerialNumber = 0;
  local_58.dwFileAttributes = 0;
  local_58.ftCreationTime.dwLowDateTime = 0;
  local_58.ftCreationTime.dwHighDateTime = 0;
  local_58.ftLastAccessTime.dwLowDateTime = 0;
  local_58.nFileIndexLow = 0;
  BVar1 = GetFileInformationByHandle(param_2,&local_58);
  if (BVar1 == 0) {
LAB_140366d96:
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    param_1[1] = (ulonglong)DVar2 << 0x20 | 2;
    *param_1 = 2;
  }
  else {
    local_20._4_4_ = 0;
    if ((local_58.dwFileAttributes & 0x400) != 0) {
      local_20 = 0;
      BVar1 = GetFileInformationByHandleEx(param_2,FileAttributeTagInfo,&local_20,8);
      if (BVar1 == 0) goto LAB_140366d96;
      local_20._4_4_ = ((int)local_20 << 0x15) >> 0x1f & local_20._4_4_;
    }
    *param_1 = 1;
    param_1[1] = CONCAT44(local_58.nFileIndexHigh,local_58.nFileIndexLow);
    *(undefined4 *)(param_1 + 2) = 1;
    *(DWORD *)((longlong)param_1 + 0x14) = local_58.dwVolumeSerialNumber;
    *(undefined4 *)(param_1 + 3) = 1;
    *(DWORD *)((longlong)param_1 + 0x1c) = local_58.nNumberOfLinks;
    param_1[4] = CONCAT44(local_58.ftCreationTime.dwHighDateTime,
                          local_58.ftCreationTime.dwLowDateTime);
    param_1[5] = CONCAT44(local_58.ftLastAccessTime.dwHighDateTime,
                          local_58.ftLastAccessTime.dwLowDateTime);
    param_1[6] = CONCAT44(local_58.ftLastWriteTime.dwHighDateTime,
                          local_58.ftLastWriteTime.dwLowDateTime);
    param_1[7] = CONCAT44(local_58.nFileSizeHigh,local_58.nFileSizeLow);
    *(undefined4 *)(param_1 + 8) = 0;
    *(DWORD *)((longlong)param_1 + 0x4c) = local_58.dwFileAttributes;
    *(uint *)(param_1 + 10) = local_20._4_4_;
  }
  return;
}


