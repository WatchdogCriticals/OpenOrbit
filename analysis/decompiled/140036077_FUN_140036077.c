// FUN_140036077 @ 140036077 size=216

void FUN_140036077(uint *param_1,HKEY param_2,LPCWSTR param_3,LPBYTE param_4,ulonglong param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  DWORD local_20;
  uint local_1c;
  
  local_20 = 0;
  bVar4 = param_5 >> 0x20 == 0;
  local_1c = 0;
  if (bVar4) {
    local_1c = (uint)param_5;
  }
  uVar3 = 0x8007000d;
  if (bVar4) {
    uVar2 = RegQueryValueExW(param_2,param_3,(LPDWORD)0x0,&local_20,param_4,&local_1c);
    if (uVar2 == 0) {
      uVar3 = 6;
      if (local_20 - 1 < 0xb) {
        uVar3 = (uint)(byte)(&DAT_140579600)[local_20 - 1];
      }
      if (param_5 < local_1c) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404c1f08);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *param_1 = uVar3;
      param_1[1] = local_20;
      *(LPBYTE *)(param_1 + 2) = param_4;
      *(ulonglong *)(param_1 + 4) = (ulonglong)local_1c;
      return;
    }
    uVar3 = uVar2 & 0xffff | 0x80070000;
    if ((int)uVar2 < 1) {
      uVar3 = uVar2;
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = uVar3;
  *param_1 = 0xffffffff;
  return;
}


