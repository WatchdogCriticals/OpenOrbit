// FUN_140364220 @ 140364220 size=622

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_140364220(HANDLE param_1,HANDLE param_2)

{
  code *pcVar1;
  char cVar2;
  BOOL BVar3;
  DWORD DVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 local_10a8 [4096];
  _OVERLAPPED local_a8;
  HANDLE local_80;
  HANDLE local_78;
  int local_6c;
  DWORD local_68;
  uint local_64;
  undefined8 local_60;
  undefined8 uStack_48;
  
  uStack_48 = 0x140364236;
  local_60 = 0xfffffffffffffffe;
  local_80 = param_2;
  local_78 = param_1;
  FUN_14046a0b0(local_10a8,0,0x1000);
  do {
    local_6c = 0;
    local_a8.Internal = 0;
    local_a8.InternalHigh = 0;
    local_a8.u.Pointer = (PVOID)0x0;
    local_a8.hEvent = &local_6c;
    BVar3 = ReadFileEx(local_78,local_10a8,0x1000,&local_a8,
                       (LPOVERLAPPED_COMPLETION_ROUTINE)&LAB_1403644f0);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
LAB_140364319:
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(DVar4);
      uVar5 = 0;
      if (cVar2 != '\v') {
LAB_14036443d:
        CloseHandle(local_78);
        CloseHandle(local_80);
        return;
      }
    }
    else {
      do {
        SleepEx(0xffffffff,1);
      } while (local_6c != 1);
      DVar4 = local_68;
      if (local_68 != 0) goto LAB_140364319;
      uVar5 = (ulonglong)local_64;
    }
    if (uVar5 == 0) goto LAB_14036443d;
    uVar7 = 0;
    do {
      if ((0x1000 < uVar5) || (uVar6 = uVar5 - uVar7, uVar5 < uVar7)) {
        FUN_14046c060(uVar7,uVar5,0x1000,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a0f8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (0xfffffffe < uVar6) {
        uVar6 = 0xffffffff;
      }
      local_6c = 0;
      local_a8.Internal = 0;
      local_a8.InternalHigh = 0;
      local_a8.u.Pointer = (PVOID)0x0;
      local_a8.hEvent = &local_6c;
      BVar3 = WriteFileEx(local_80,local_10a8 + uVar7,(DWORD)uVar6,&local_a8,
                          (LPOVERLAPPED_COMPLETION_ROUTINE)&LAB_1403644f0);
      if (BVar3 == 0) {
        GetLastError();
LAB_140364427:
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        goto LAB_14036443d;
      }
      do {
        SleepEx(0xffffffff,1);
      } while (local_6c != 1);
      if (local_68 != 0) goto LAB_140364427;
      uVar7 = uVar7 + local_64;
    } while (uVar7 != uVar5);
  } while( true );
}


