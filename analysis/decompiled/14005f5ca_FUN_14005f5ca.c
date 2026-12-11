// FUN_14005f5ca @ 14005f5ca size=233

HBITMAP FUN_14005f5ca(longlong param_1)

{
  HDC hdc;
  HDC hdc_00;
  HBITMAP h;
  HGDIOBJ h_00;
  BITMAPINFO local_5c;
  
  hdc = CreateCompatibleDC((HDC)0x0);
  local_5c.bmiHeader.biClrImportant = 0;
  local_5c.bmiColors[0].rgbBlue = '\0';
  local_5c.bmiColors[0].rgbGreen = '\0';
  local_5c.bmiColors[0].rgbRed = '\0';
  local_5c.bmiColors[0].rgbReserved = '\0';
  local_5c.bmiHeader.biSizeImage = 0;
  local_5c.bmiHeader.biXPelsPerMeter = 0;
  local_5c.bmiHeader.biYPelsPerMeter = 0;
  local_5c.bmiHeader.biClrUsed = 0;
  local_5c.bmiHeader.biSize = 0x28;
  local_5c.bmiHeader.biWidth = 0x10;
  local_5c.bmiHeader.biHeight = 0x10;
  local_5c.bmiHeader.biPlanes = 1;
  local_5c.bmiHeader.biBitCount = 0x20;
  local_5c.bmiHeader.biCompression = 0;
  hdc_00 = GetDC((HWND)0x0);
  h = CreateDIBSection(hdc_00,&local_5c,0,(void **)0x0,(HANDLE)0x0,0);
  ReleaseDC((HWND)0x0,hdc_00);
  h_00 = SelectObject(hdc,h);
  DrawIconEx(hdc,0,0,*(HICON *)(param_1 + 0x10),0x10,0x10,0,(HBRUSH)0x0,3);
  SelectObject(hdc,h_00);
  DeleteDC(hdc);
  return h;
}


