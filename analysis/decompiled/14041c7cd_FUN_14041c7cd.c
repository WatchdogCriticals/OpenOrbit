// FUN_14041c7cd @ 14041c7cd size=168

void FUN_14041c7cd(undefined8 param_1,int param_2,ulonglong param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_40;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_28;
  undefined8 local_20;
  
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"SetWindowCompositionAttribute");
    if (pFVar1 != (FARPROC)0x0) {
      uVar3 = (uint)(param_3 >> 8);
      if ((param_3 & 1) == 0) {
        uVar3 = 0;
      }
      uVar2 = uVar3 >> 0x18;
      uVar4 = uVar2 + (uVar2 == 0);
      if (param_2 != 4) {
        uVar4 = uVar2;
      }
      local_3c = (uint)(param_2 != 4) * 2;
      local_38 = uVar4 << 0x18 | uVar3 & 0xffffff;
      local_28 = &local_40;
      local_34 = 0;
      local_30 = 0x13;
      local_20 = 0x10;
      local_40 = param_2;
      (*pFVar1)(param_1);
    }
  }
  return;
}


