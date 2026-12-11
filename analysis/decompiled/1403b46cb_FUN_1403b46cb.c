// FUN_1403b46cb @ 1403b46cb size=248

void FUN_1403b46cb(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char local_180 [176];
  undefined1 local_d0 [176];
  
  uVar2 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar2 < 3) {
    plVar5 = (longlong *)FUN_14047eff0();
  }
  else {
    LOCK();
    plVar5 = (longlong *)(uVar2 - 0x10);
    lVar1 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 == 0 || SCARRY8(lVar1,1) != *plVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    plVar5 = (longlong *)(uVar2 - 0x10);
  }
  lVar1 = *(longlong *)(param_2 + 0x20);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (plVar5[2] == lVar1) {
    if (*plVar5 == 0) {
      FUN_140362120();
    }
    FUN_14038bcb5(param_2 + 0x28,param_3,*(longlong *)(param_2 + 0x50) + 0x10,
                  *(undefined8 *)(param_2 + 0x18));
    *param_1 = 0xffffffffffffffff;
  }
  else {
    if (*plVar5 == 0) {
      FUN_140362120();
    }
    FUN_1403b47c3(local_180,param_2,param_3);
    if (local_180[0] == -1) {
      uVar4 = 0xffffffffffffffff;
    }
    else {
      FUN_140469a10(local_d0,local_180,0xb0);
      FUN_14039d5fe(local_d0);
      uVar4 = 3;
    }
    *param_1 = uVar4;
  }
  return;
}


