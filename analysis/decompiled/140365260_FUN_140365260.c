// FUN_140365260 @ 140365260 size=174

longlong FUN_140365260(undefined8 param_1)

{
  code *pcVar1;
  DWORD DVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  ulonglong local_30;
  undefined4 local_28;
  undefined1 local_24;
  longlong local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_38 = 0xffffffffffffffff;
  lVar3 = FUN_140365340(param_1,&local_38);
  DVar2 = GetCurrentThreadId();
  local_20 = lVar3;
  if (DVar2 != 0) {
    local_30 = (ulonglong)DVar2;
    local_38 = 1;
    if (*(int *)(lVar3 + 0x30) != 0) {
      FUN_14047ee4b(lVar3 + 0x28,&local_38);
    }
    if ((int)local_38 == 1) {
      local_38 = 2;
      local_28 = 0;
      local_24 = 0;
      uVar4 = FUN_140360bf0(&local_38,"fatal runtime error: thread OS id already set, aborting\n",
                            0x38);
      FUN_14035c060(uVar4);
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  return local_20;
}


