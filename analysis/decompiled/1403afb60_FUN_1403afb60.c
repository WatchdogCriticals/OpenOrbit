// FUN_1403afb60 @ 1403afb60 size=53

DWORD FUN_1403afb60(LPTRACKMOUSEEVENT param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  
  BVar1 = TrackMouseEvent(param_1);
  DVar2 = 0;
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
  }
  return DVar2;
}


