// FUN_14035c820 @ 14035c820 size=1002

undefined8 FUN_14035c820(char *param_1,undefined8 *param_2)

{
  LPVOID lpMem;
  DWORD64 DVar1;
  DWORD64 ControlPc;
  char cVar2;
  PRUNTIME_FUNCTION FunctionEntry;
  HANDLE hHeap;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  PCONTEXT in_stack_fffffffffffff998;
  _CONTEXT local_648;
  PVOID local_170 [3];
  char *local_158;
  char *local_150;
  char *local_148;
  undefined8 *local_140;
  undefined1 *local_138;
  undefined8 **local_130;
  char *local_128;
  undefined4 *local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  DWORD64 local_f8;
  undefined8 *local_e8;
  DWORD64 *local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  char local_c8;
  undefined4 local_c0 [2];
  DWORD64 local_b8;
  DWORD64 local_b0;
  DWORD64 local_a8;
  undefined8 local_a0;
  DWORD64 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  DWORD64 local_80;
  char local_78;
  undefined8 **local_70;
  undefined8 local_68;
  undefined8 *local_60;
  ulonglong local_58;
  undefined1 local_4e;
  char local_4d;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  cVar2 = *param_1;
  local_4b = cVar2;
  FUN_14035ccc0(&local_648);
  if (local_648.P1Home == 0xffffffffffffffff) {
    if ((1 < ((uint)local_648.P2Home & 3) - 2) && ((local_648.P2Home & 3) != 0)) {
      (**(code **)(local_648.P2Home + 0x17))(local_648.P2Home - 1);
    }
  }
  else {
    local_f8 = local_648.P4Home;
    local_108 = local_648.P2Home;
    uStack_100 = local_648.P3Home;
  }
  local_98 = local_648.P1Home;
  local_90 = (undefined4)local_108;
  uStack_8c = local_108._4_4_;
  uStack_88 = (undefined4)uStack_100;
  uStack_84 = uStack_100._4_4_;
  local_80 = local_f8;
  local_78 = cVar2;
  local_60 = param_2;
  local_4a = cVar2;
  cVar2 = (**(code **)(param_2[1] + 0x18))(*param_2,"stack backtrace:\n",0x11);
  if (cVar2 == '\0') {
    local_e8 = local_60;
    local_d0 = 0;
    local_c8 = local_4a;
    local_e0 = &local_98;
    local_d8 = &PTR_FUN_14055b168;
    local_49 = '\0';
    local_a0 = 0;
    local_4e = 1;
    local_4c = local_4a;
    uVar4 = 0;
    FUN_14046a0b0(&local_648,0,0x4d0);
    RtlCaptureContext(&local_648);
    while( true ) {
      ControlPc = local_648.Rip;
      local_58 = 0;
      FunctionEntry = RtlLookupFunctionEntry(local_648.Rip,&local_58,(PUNWIND_HISTORY_TABLE)0x0);
      if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) break;
      local_c0[0] = 0;
      local_b8 = local_58;
      local_a8 = local_648.Rsp;
      if (local_4b == '\0' && 100 < uVar4) break;
      local_4d = '\0';
      local_158 = &local_4d;
      local_150 = &local_4b;
      local_148 = &local_4c;
      local_140 = &local_a0;
      local_138 = &local_4e;
      local_130 = &local_e8;
      local_128 = &local_49;
      local_120 = local_c0;
      local_b0 = ControlPc;
      FUN_14035cfc0(local_c0,&local_158,&DAT_140559ac0);
      DVar1 = local_648.Rsp;
      cVar2 = local_49;
      if ((local_4d == '\0') && (local_4c != '\0')) {
        local_70 = &local_e8;
        local_68 = 0;
        local_158 = (char *)0xffffffffffffffff;
        local_170[0] = (PVOID)0x2;
        cVar2 = FUN_14035d990(&local_70,local_b0,&local_158,local_170,
                              (ulonglong)in_stack_fffffffffffff998 & 0xffffffff00000000);
        local_49 = cVar2;
        local_70[3] = (undefined8 *)((longlong)local_70[3] + 1);
        DVar1 = local_648.Rsp;
      }
      if (cVar2 != '\0') break;
      local_170[0] = (PVOID)0x0;
      local_158 = (char *)0x0;
      in_stack_fffffffffffff998 = &local_648;
      local_648.Rsp = DVar1;
      RtlVirtualUnwind(0,local_58,ControlPc,FunctionEntry,in_stack_fffffffffffff998,local_170,
                       (PDWORD64)&local_158,(PKNONVOLATILE_CONTEXT_POINTERS)0x0);
      if ((local_648.Rip == 0) || ((local_648.Rip == ControlPc && (local_648.Rsp == DVar1)))) break;
      uVar4 = uVar4 + 1;
    }
    if ((local_49 == '\0') &&
       ((local_4a != '\0' ||
        (cVar2 = (**(code **)(local_60[1] + 0x18))
                           (*local_60,
                            "note: Some details are omitted, run with `RUST_BACKTRACE=full` for a verbose backtrace.\n"
                            ,0x58), cVar2 == '\0')))) {
      uVar5 = 0;
      uVar3 = 0;
      local_648.P1Home = local_98;
      goto joined_r0x00014035cbab;
    }
    local_648.P1Home = local_98;
  }
  uVar5 = 1;
  uVar3 = 1;
joined_r0x00014035cbab:
  if (0 < (longlong)local_648.P1Home) {
    lpMem = (LPVOID)CONCAT44(uStack_8c,local_90);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
    uVar3 = uVar5;
  }
  return uVar3;
}


