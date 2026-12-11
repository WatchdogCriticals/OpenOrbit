// FUN_140361710 @ 140361710 size=239

undefined8 FUN_140361710(undefined8 *param_1,undefined8 param_2,ulonglong param_3)

{
  HANDLE hHandle;
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 local_40 [2];
  undefined4 local_30;
  undefined1 local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_28 = 0x103;
  uStack_20 = 0;
  uVar3 = 0xffffffff;
  if (param_3 < 0xffffffff) {
    uVar3 = param_3;
  }
  hHandle = (HANDLE)*param_1;
  iVar2 = NtWriteFile(hHandle,0,0,0,&local_28,param_2,(int)uVar3,0,0);
  if (iVar2 == 0x103) {
    WaitForSingleObject(hHandle,0xffffffff);
    iVar2 = (int)local_28;
    if ((int)local_28 == 0x103) {
      local_40[0] = 2;
      local_30 = 0;
      local_2c = 0;
      uVar4 = FUN_14035bf90(local_40,
                            "fatal runtime error: I/O error: operation failed to complete synchronously, aborting\n"
                            ,0xab);
      FUN_14035c060(uVar4);
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  if (iVar2 < 0) {
    RtlNtStatusToDosError(iVar2);
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


