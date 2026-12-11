// FUN_140369b40 @ 140369b40 size=271

bool FUN_140369b40(HANDLE param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 local_40 [2];
  undefined4 local_30;
  undefined1 local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_28 = 0x103;
  uStack_20 = 0;
  uVar5 = 0xffffffff;
  if (param_3 < 0xffffffff) {
    uVar5 = param_3;
  }
  iVar3 = NtReadFile(0,0,0,0,&local_28,param_2,(int)uVar5,0,0);
  if (iVar3 == 0x103) {
    WaitForSingleObject(param_1,0xffffffff);
    iVar3 = (int)local_28;
  }
  if (iVar3 != -0x3fffffef) {
    if (iVar3 == 0x103) {
      local_40[0] = 2;
      local_30 = 0;
      local_2c = 0;
      uVar6 = FUN_14035bf90(local_40,
                            "fatal runtime error: I/O error: operation failed to complete synchronously, aborting\n"
                            ,0xab);
      FUN_14035c060(uVar6);
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (iVar3 < 0) {
      uVar4 = RtlNtStatusToDosError(iVar3);
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar4);
      return cVar2 != '\v';
    }
  }
  return false;
}


