// FUN_14005464a @ 14005464a size=309

void FUN_14005464a(undefined8 *param_1,HANDLE param_2,LPOVERLAPPED_ENTRY param_3,ulonglong param_4,
                  ulonglong param_5,uint param_6)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined1 auVar3 [16];
  DWORD DVar4;
  BOOL BVar5;
  ulonglong in_RAX;
  ulonglong uVar6;
  uint uVar7;
  ULONG local_1c;
  
  local_1c = 0;
  if (param_6 == 0xffffffff) {
    DVar4 = 0xffffffff;
  }
  else {
    if (param_6 < 0x3b8b87c1) {
      uVar7 = param_6 + 999999;
      in_RAX = param_5;
    }
    else if (param_5 == 0xffffffffffffffff) {
      uVar7 = 0xffffffff;
    }
    else {
      in_RAX = param_5 + 1;
      uVar7 = param_6 + 0xc474783f;
    }
    if (uVar7 != 0xffffffff) {
      param_6 = uVar7;
      param_5 = in_RAX;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_5;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (ulonglong)param_6 / 1000000;
    auVar3 = auVar1 * ZEXT816(1000) + auVar3;
    uVar6 = auVar3._0_8_;
    if (0xfffffffe < uVar6) {
      uVar6 = 0xffffffff;
    }
    DVar4 = -(uint)(auVar3._8_8_ != 0) | (uint)uVar6;
  }
  uVar6 = 0xffffffff;
  if (param_4 < 0xffffffff) {
    uVar6 = param_4;
  }
  BVar5 = GetQueuedCompletionStatusEx(param_2,param_3,(ULONG)uVar6,&local_1c,DVar4,0);
  if (BVar5 == 0) {
    DVar4 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
    param_1[1] = (ulonglong)DVar4 << 0x20 | 2;
    *param_1 = 0;
  }
  else {
    uVar6 = (ulonglong)local_1c;
    if (param_4 < uVar6) {
      FUN_14046c060(0,uVar6,param_4,&PTR_s____cargo_registry_src_index_crat_1404e0e90);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *param_1 = param_3;
    param_1[1] = uVar6;
  }
  return;
}


