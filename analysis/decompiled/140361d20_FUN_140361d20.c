// FUN_140361d20 @ 140361d20 size=464

void FUN_140361d20(void)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  HMODULE pHVar4;
  DWORD dwFlsIndex;
  BOOL BVar5;
  int iVar6;
  HMODULE pHVar7;
  undefined8 uVar8;
  DWORD DVar9;
  bool bVar10;
  HMODULE local_38 [2];
  undefined4 local_28;
  undefined1 local_24;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  cVar1 = *(char *)(lVar2 + 0x150);
  *(undefined1 *)(lVar2 + 0x150) = 1;
  if (cVar1 != '\0') {
    return;
  }
  LOCK();
  DAT_1405c9a40 = DAT_1405c9a40 + 1;
  UNLOCK();
  LOCK();
  UNLOCK();
  if (DAT_1405c9a44 == '\0') {
    DVar9 = DAT_1405c9270;
    if (DAT_1405c9270 == 0xffffffff) {
      dwFlsIndex = FlsAlloc(FUN_140361f50);
      if (dwFlsIndex == 0xffffffff) {
        local_38[0] = (HMODULE)0x2;
        local_28 = 0;
        local_24 = 0;
        uVar8 = FUN_140360bf0(local_38,"fatal runtime error: out of FLS keys, aborting\n",0x2f);
        FUN_14035c060(uVar8);
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(7);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      DVar9 = 0xffffffff;
      LOCK();
      bVar10 = DAT_1405c9270 == 0xffffffff;
      if (bVar10) {
        DAT_1405c9270 = dwFlsIndex;
      }
      else {
        DVar9 = DAT_1405c9270;
      }
      UNLOCK();
      if (bVar10) {
        local_38[0] = (HMODULE)0x0;
        BVar5 = GetModuleHandleExW(6,(LPCWSTR)FUN_140361f50,local_38);
        pHVar4 = local_38[0];
        DVar9 = dwFlsIndex;
        if ((((BVar5 == 0) || (local_38[0] == (HMODULE)0x0)) ||
            (pHVar7 = GetModuleHandleW((LPCWSTR)0x0), pHVar4 != pHVar7 || pHVar7 == (HMODULE)0x0))
           && (iVar6 = atexit((_func_5014 *)&LAB_1403620e0), iVar6 != 0)) {
          local_38[0] = (HMODULE)0x2;
          local_28 = 0;
          local_24 = 0;
          uVar8 = FUN_140360bf0(local_38,
                                "fatal runtime error: failed to register fls atexit hook, aborting\n"
                                ,0x42);
          FUN_14035c060(uVar8);
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(7);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      else {
        FlsFree(dwFlsIndex);
      }
    }
    BVar5 = IsThreadAFiber();
    if ((BVar5 != 1) && (BVar5 = FlsSetValue(DVar9,(PVOID)0x1), BVar5 == 0)) {
      local_38[0] = (HMODULE)0x2;
      local_28 = 0;
      local_24 = 0;
      uVar8 = FUN_140360bf0(local_38,"fatal runtime error: failed to set FLS value, aborting\n",0x37
                           );
      FUN_14035c060(uVar8);
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  LOCK();
  DAT_1405c9a40 = DAT_1405c9a40 + -1;
  UNLOCK();
  return;
}


