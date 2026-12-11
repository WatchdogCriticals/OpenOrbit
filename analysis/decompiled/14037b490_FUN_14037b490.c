// FUN_14037b490 @ 14037b490 size=457

void FUN_14037b490(ulonglong param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  BOOL BVar3;
  DWORD DVar4;
  HANDLE hTimer;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  LARGE_INTEGER *lpDueTime;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  LARGE_INTEGER local_40;
  undefined4 local_38;
  
  uVar7 = (ulonglong)param_2;
  if (param_1 == 0) {
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014037b652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      Sleep(0);
      return;
    }
    uVar10 = 0;
    hTimer = CreateWaitableTimerExW((LPSECURITY_ATTRIBUTES)0x0,(LPCWSTR)0x0,2,0x1f0003);
    if (hTimer == (HANDLE)0x0) goto LAB_14037b59b;
    uVar9 = uVar7 / 100;
LAB_14037b544:
    local_40.QuadPart = -uVar9;
    lpDueTime = &local_40;
    BVar3 = SetWaitableTimer(hTimer,lpDueTime,0,(PTIMERAPCROUTINE)0x0,(LPVOID)0x0,0);
    if (BVar3 != 0) {
      uVar10 = 0xffffffff;
      DVar4 = WaitForSingleObject(hTimer,0xffffffff);
      CloseHandle(hTimer);
      if (DVar4 != 0xffffffff) {
        return;
      }
      goto LAB_14037b59b;
    }
  }
  else {
    uVar10 = 0;
    hTimer = CreateWaitableTimerExW((LPSECURITY_ATTRIBUTES)0x0,(LPCWSTR)0x0,2,0x1f0003);
    if (hTimer == (HANDLE)0x0) goto LAB_14037b59b;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_1;
    auVar1 = auVar1 * ZEXT816(10000000);
    lpDueTime = auVar1._8_8_;
    if (lpDueTime == (LARGE_INTEGER *)0x0) {
      uVar9 = uVar7 / 100 + auVar1._0_8_;
      lpDueTime = (LARGE_INTEGER *)CONCAT71(auVar1._9_7_,-1 < (longlong)uVar9);
      if (auVar1._0_8_ <= uVar9 && -1 < (longlong)uVar9) goto LAB_14037b544;
    }
  }
  uVar10 = SUB84(lpDueTime,0);
  CloseHandle(hTimer);
LAB_14037b59b:
  uVar5 = FUN_1403646e0();
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  uVar14 = SUB168(auVar2 * ZEXT816(1000),8);
  uVar6 = SUB168(auVar2 * ZEXT816(1000),0);
  uVar9 = 0xffffffff;
  if (uVar14 == 0) {
    uVar14 = uVar7 / 1000000;
    uVar7 = uVar6 + uVar14;
    if (!CARRY8(uVar6,uVar14)) {
      iVar11 = (int)uVar14;
      uVar14 = (ulonglong)(uint)(iVar11 * 1000000);
      uVar15 = (ulonglong)(param_2 + iVar11 * -1000000 != 0);
      uVar6 = uVar7 + uVar15;
      if ((!CARRY8(uVar7,uVar15)) && (uVar9 = 0xffffffff, uVar6 < 0xffffffff)) {
        uVar9 = uVar6;
      }
    }
  }
  uVar12 = (undefined4)uVar14;
  Sleep((DWORD)uVar9);
  local_40.QuadPart = FUN_1403646e0();
  local_38 = uVar12;
  uVar9 = FUN_140364570(&local_40,uVar5,uVar10);
  uVar13 = (uint)uVar5;
  uVar7 = 0;
  if (uVar13 != 0xffffffff) {
    uVar7 = uVar9;
  }
  bVar16 = uVar7 < param_1;
  if (uVar7 == param_1) {
    uVar8 = 0;
    if (uVar13 != 0xffffffff) {
      uVar8 = uVar13;
    }
    bVar16 = uVar8 < param_2;
  }
  if (bVar16) {
    Sleep(1);
  }
  return;
}


