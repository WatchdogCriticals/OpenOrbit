// FUN_140360470 @ 140360470 size=541

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

ulonglong FUN_140360470(uint param_1,undefined8 *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  HMODULE lpSource;
  ulonglong uVar3;
  HANDLE hHeap;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  uint **ppuVar7;
  WCHAR local_1078 [2048];
  uint *local_78;
  code *local_70;
  uint **local_68;
  code *local_60;
  uint *local_58;
  code *local_50;
  uint *local_48;
  code *local_40;
  uint local_34 [3];
  
  local_34[1] = 0xfffffffe;
  local_34[2] = 0xffffffff;
  lpSource = (HMODULE)0x0;
  local_34[0] = param_1;
  FUN_14046a0b0(local_1078,0,0x1000);
  DVar2 = 0x1200;
  if ((param_1 & 0x10000000) != 0) {
    lpSource = GetModuleHandleW(L"NTDLL.DLL");
    if (lpSource == (HMODULE)0x0) {
      lpSource = (HMODULE)0x0;
      DVar2 = 0x1200;
    }
    else {
      param_1 = param_1 & 0xefffffff;
      DVar2 = 0x1a00;
      local_34[0] = param_1;
    }
  }
  DVar2 = FormatMessageW(DVar2,lpSource,param_1,0,local_1078,0x800,(va_list *)0x0);
  if (DVar2 == 0) {
    DVar2 = GetLastError();
    local_58 = (uint *)CONCAT44(local_58._4_4_,DVar2);
    local_78 = local_34;
    local_70 = FUN_14001c2a0;
    local_68 = &local_58;
    local_60 = FUN_14001c2a0;
    uVar4 = *param_2;
    uVar5 = param_2[1];
    puVar6 = &DAT_14055badc;
    ppuVar7 = &local_78;
  }
  else {
    if (0x800 < DVar2) {
      FUN_14046c060(0,DVar2,0x800,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055bba0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140001490(&local_78,local_1078);
    if (local_78 != (uint *)0xffffffffffffffff) {
      local_48 = local_78;
      for (; local_68 != (uint **)0x0; local_68 = (uint **)((longlong)local_68 + -1)) {
        if ((0x20 < (ulonglong)(byte)(local_70 + -1)[(longlong)local_68]) ||
           ((0x100003600U >> ((ulonglong)(byte)(local_70 + -1)[(longlong)local_68] & 0x3f) & 1) == 0
           )) goto LAB_14036059a;
      }
      local_68 = (uint **)0x0;
LAB_14036059a:
      local_40 = local_70;
      uVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,local_70,local_68);
      if (local_48 == (uint *)0x0) {
        return uVar3;
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,local_40);
      return uVar3 & 0xffffffff;
    }
    local_58 = local_34;
    local_50 = FUN_14001c2a0;
    uVar4 = *param_2;
    uVar5 = param_2[1];
    puVar6 = &DAT_14055bb0e;
    ppuVar7 = &local_58;
  }
  uVar3 = FUN_1400131a0(uVar4,uVar5,puVar6,ppuVar7);
  return uVar3;
}


