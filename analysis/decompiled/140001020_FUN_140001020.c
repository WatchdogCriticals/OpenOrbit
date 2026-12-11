// FUN_140001020 @ 140001020 size=243

undefined8 FUN_140001020(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  HANDLE pvVar4;
  longlong lVar5;
  bool bVar6;
  undefined1 *local_28;
  ULONG local_20;
  undefined1 local_19;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  lVar5 = *(longlong *)(lVar1 + 0x128);
  if (lVar5 == 0) {
    lVar3 = DAT_1405c9a48;
    do {
      if (lVar3 == -1) {
        FUN_14047e7d0();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      lVar5 = lVar3 + 1;
      LOCK();
      bVar6 = lVar3 == DAT_1405c9a48;
      if (bVar6) {
        DAT_1405c9a48 = lVar5;
      }
      else {
        lVar3 = DAT_1405c9a48;
      }
      UNLOCK();
    } while (!bVar6);
    *(longlong *)(lVar1 + 0x128) = lVar5;
  }
  DAT_1405c9a38 = lVar5;
  AddVectoredExceptionHandler(0,FUN_140376e80);
  local_20 = 0x5000;
  SetThreadStackGuarantee(&local_20);
  pvVar4 = GetCurrentThread();
  (*(code *)PTR_FUN_1405c9280)(pvVar4,L"main");
  FUN_140001000(FUN_14000100c);
  if (DAT_1405c9288 != 0) {
    local_19 = 1;
    local_28 = &local_19;
    FUN_14047eb60(&DAT_1405c9288,0,&local_28,&DAT_140559908,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055acf0);
  }
  return 0;
}


