// FUN_1403b41b5 @ 1403b41b5 size=475

void FUN_1403b41b5(undefined8 *param_1,HBITMAP param_2,uint param_3,uint param_4)

{
  LPVOID pvVar1;
  DWORD DVar2;
  HDC hdc;
  uint uVar3;
  IErrorInfo *pIVar4;
  uint local_c0;
  undefined1 local_bc [4];
  undefined8 local_b8;
  LPVOID pvStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong local_90;
  IErrorInfo *local_88;
  code *local_80;
  uint *local_78;
  code *local_70;
  tagBITMAPINFO local_64;
  
  local_c0 = param_4;
  FUN_1400012cd(&local_b8,(ulonglong)param_4 * (ulonglong)param_3 * 4);
  local_64.bmiHeader.biSizeImage = 0;
  local_64.bmiHeader.biXPelsPerMeter = 0;
  local_64.bmiHeader.biYPelsPerMeter = 0;
  local_64.bmiHeader.biClrUsed = 0;
  local_64.bmiHeader.biClrImportant = 0;
  local_64.bmiColors[0].rgbBlue = '\0';
  local_64.bmiColors[0].rgbGreen = '\0';
  local_64.bmiColors[0].rgbRed = '\0';
  local_64.bmiColors[0].rgbReserved = '\0';
  local_64.bmiHeader.biSize = 0x28;
  local_64.bmiHeader.biHeight = -param_4;
  local_64.bmiHeader.biPlanes = 1;
  local_64.bmiHeader.biBitCount = 0x20;
  local_64.bmiHeader.biCompression = 0;
  local_64.bmiHeader.biWidth = param_3;
  hdc = CreateCompatibleDC((HDC)0x0);
  pvVar1 = pvStack_b0;
  local_bc = (undefined1  [4])GetDIBits(hdc,param_2,0,param_4,pvStack_b0,&local_64,0);
  if (local_bc == (undefined1  [4])param_4) {
    DeleteDC(hdc);
  }
  else {
    local_88 = (IErrorInfo *)local_bc;
    local_80 = FUN_14001c2a0;
    local_78 = &local_c0;
    local_70 = FUN_14001c2a0;
    FUN_140004220(&local_a0,&DAT_1405600f1);
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar3 = DVar2;
    }
    DVar2 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar2 = uVar3;
    }
    if (((int)DVar2 < 0) || (DVar2 = 0x80004005, local_90 == 0)) {
      pIVar4 = (IErrorInfo *)0x0;
    }
    else {
      FUN_14041fb8a(0x80004005,local_98,local_90);
      local_88 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_88);
      pIVar4 = local_88;
    }
    FUN_1400011d8(local_a0,local_98,1,1);
    DeleteDC(hdc);
    if (DVar2 != 0) {
      *param_1 = 0x8000000000000028;
      param_1[1] = pIVar4;
      *(DWORD *)(param_1 + 2) = DVar2;
      FUN_1400011d8(local_b8,pvVar1,1,1);
      return;
    }
  }
  param_1[3] = local_a8;
  param_1[1] = local_b8;
  param_1[2] = pvStack_b0;
  *param_1 = 0xffffffffffffffff;
  return;
}


