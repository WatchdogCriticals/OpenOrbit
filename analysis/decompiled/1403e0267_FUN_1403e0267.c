// FUN_1403e0267 @ 1403e0267 size=245

FARPROC FUN_1403e0267(longlong param_1,LPCSTR param_2,longlong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  uint uVar6;
  undefined8 local_48;
  LPCWSTR local_40;
  longlong local_30;
  longlong local_28;
  undefined2 local_20;
  undefined4 local_18;
  
  local_28 = param_1 + 10;
  local_20 = 0;
  local_18 = 1;
  local_30 = param_1;
  FUN_140381ef5(&local_48);
  bVar1 = param_2[param_3 + -1];
  if ((char)bVar1 < '\0') {
    bVar2 = param_2[param_3 + -2];
    if ((char)bVar2 < -0x40) {
      bVar3 = param_2[param_3 + -3];
      if ((char)bVar3 < -0x40) {
        uVar6 = bVar3 & 0x3f | ((byte)param_2[param_3 + -4] & 7) << 6;
      }
      else {
        uVar6 = bVar3 & 0xf;
      }
      uVar6 = bVar2 & 0x3f | uVar6 << 6;
    }
    else {
      uVar6 = bVar2 & 0x1f;
    }
    uVar6 = (uint)(bVar1 & 0x3f) | uVar6 << 6;
  }
  else {
    uVar6 = (uint)bVar1;
  }
  local_30 = CONCAT44(local_30._4_4_,uVar6);
  if (uVar6 != 0) {
    FUN_1404897fe(&local_30,&DAT_140576238,&PTR_s____cargo_registry_src_index_crat_1405665e8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  hModule = LoadLibraryW(local_40);
  if (hModule == (HMODULE)0x0) {
    GetLastError();
    pFVar5 = (FARPROC)0x0;
  }
  else {
    pFVar5 = GetProcAddress(hModule,param_2);
  }
  FUN_1400011d8(local_48,local_40,2,2);
  return pFVar5;
}


