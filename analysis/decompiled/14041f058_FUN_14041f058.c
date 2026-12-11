// FUN_14041f058 @ 14041f058 size=93

void FUN_14041f058(undefined8 *param_1)

{
  DWORD DVar1;
  HANDLE pvVar2;
  uint uVar3;
  undefined8 uVar4;
  
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (pvVar2 == (HANDLE)0x0) {
    DVar1 = GetLastError();
    uVar3 = DVar1 & 0xffff | 0x80070000;
    if ((int)DVar1 < 1) {
      uVar3 = DVar1;
    }
    DVar1 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar1 = uVar3;
    }
    *(DWORD *)(param_1 + 2) = DVar1;
    uVar4 = 1;
    pvVar2 = (HANDLE)0x0;
  }
  else {
    param_1[2] = pvVar2;
    uVar4 = 0;
  }
  param_1[1] = pvVar2;
  *param_1 = uVar4;
  return;
}


