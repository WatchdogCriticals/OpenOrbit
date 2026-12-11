// FUN_14037d60b @ 14037d60b size=479

void FUN_14037d60b(ulonglong *param_1)

{
  ULARGE_INTEGER UVar1;
  BOOL BVar2;
  HANDLE hDevice;
  ulonglong uVar3;
  DWORD local_8c;
  ULARGE_INTEGER local_88;
  undefined1 local_80;
  ULARGE_INTEGER local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  hDevice = CreateFileW((LPCWSTR)param_1[0x12],0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if ((longlong)hDevice - 1U < 0xfffffffffffffffe) {
    if (((int)*param_1 == 2) && (param_1[1] == 0xffffffffffffffff)) {
      local_88.QuadPart = 7;
      local_80 = 0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_78.QuadPart = 0;
      local_8c = 0;
      BVar2 = DeviceIoControl(hDevice,0x2d1400,&local_88,0xc,&local_78,0xc,&local_8c,
                              (LPOVERLAPPED)0x0);
      if (BVar2 == 0) {
        GetLastError();
        uVar3 = 2;
      }
      else {
        uVar3 = 2;
        if (local_8c == 0xc) {
          uVar3 = uStack_70 & 0xff ^ 1;
        }
      }
      *param_1 = uVar3;
      param_1[1] = 0xffffffffffffffff;
    }
    local_38 = 0;
    uStack_30 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78.QuadPart = 0;
    uStack_70 = 0;
    local_28 = 0;
    local_88.QuadPart = (ulonglong)local_88.s.HighPart << 0x20;
    BVar2 = DeviceIoControl(hDevice,0x70020,(LPVOID)0x0,0,&local_78,0x58,(LPDWORD)&local_88.QuadPart
                            ,(LPOVERLAPPED)0x0);
    uVar3 = uStack_70;
    UVar1.s = local_78.s;
    if (BVar2 == 0) {
      GetLastError();
    }
    else if ((-1 < (longlong)local_78.QuadPart) && (-1 < (longlong)uStack_70)) {
      FUN_14037cedc(hDevice);
      *(int *)(param_1 + 0x16) = (int)param_1[0x18];
      *(int *)((longlong)param_1 + 0xb4) = *(int *)((longlong)param_1 + 0xc4);
      *(int *)(param_1 + 0x17) = (int)param_1[0x19];
      *(int *)((longlong)param_1 + 0xbc) = *(int *)((longlong)param_1 + 0xcc);
      *(_struct_22 *)(param_1 + 0x19) = UVar1.s;
      param_1[0x18] = uVar3;
      goto LAB_14037d79a;
    }
    FUN_14037cedc(hDevice);
  }
  else {
    GetLastError();
  }
LAB_14037d79a:
  local_88.QuadPart = 0;
  local_78.QuadPart = 0;
  BVar2 = GetDiskFreeSpaceExW((LPCWSTR)param_1[0xb],(PULARGE_INTEGER)0x0,&local_88,&local_78);
  if (BVar2 == 0) {
    GetLastError();
  }
  else {
    *(_struct_22 *)(param_1 + 0x14) = local_88.s;
    *(_struct_22 *)(param_1 + 0x15) = local_78.s;
  }
  return;
}


