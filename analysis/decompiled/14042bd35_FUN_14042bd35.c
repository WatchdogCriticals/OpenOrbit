// FUN_14042bd35 @ 14042bd35 size=214

FARPROC FUN_14042bd35(undefined8 param_1,LPCSTR param_2,longlong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  longlong lVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  LPCWSTR lpLibFileName;
  uint uVar7;
  uint local_1c;
  
  lVar5 = FUN_14042096b(param_1,10);
  bVar1 = param_2[param_3 + -1];
  if ((char)bVar1 < '\0') {
    bVar2 = param_2[param_3 + -2];
    if ((char)bVar2 < -0x40) {
      bVar3 = param_2[param_3 + -3];
      if ((char)bVar3 < -0x40) {
        uVar7 = bVar3 & 0x3f | ((byte)param_2[param_3 + -4] & 7) << 6;
      }
      else {
        uVar7 = bVar3 & 0xf;
      }
      uVar7 = bVar2 & 0x3f | uVar7 << 6;
    }
    else {
      uVar7 = bVar2 & 0x1f;
    }
    local_1c = (uint)(bVar1 & 0x3f) | uVar7 << 6;
  }
  else {
    local_1c = (uint)bVar1;
  }
  if (local_1c != 0) {
    FUN_1404897fe(&local_1c,&DAT_140576238,&PTR_s____cargo_registry_src_index_crat_140576298);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (lVar5 == 0) {
    lpLibFileName = L"";
  }
  else {
    lpLibFileName = *(LPCWSTR *)(lVar5 + 0x10);
  }
  hModule = LoadLibraryW(lpLibFileName);
  if (hModule == (HMODULE)0x0) {
    GetLastError();
    pFVar6 = (FARPROC)0x0;
  }
  else {
    pFVar6 = GetProcAddress(hModule,param_2);
  }
  FUN_1404208c3(lVar5);
  return pFVar6;
}


