// FUN_14036b330 @ 14036b330 size=139

void FUN_14036b330(longlong param_1,ulonglong param_2,uint param_3)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 local_11;
  
  LOCK();
  pcVar1 = (char *)(param_1 + 0x38);
  *pcVar1 = *pcVar1 + -1;
  UNLOCK();
  if (*pcVar1 != '\0') {
    local_11 = 0xff;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_2;
    uVar4 = SUB168(auVar2 * ZEXT816(1000),0);
    uVar7 = 0xffffffff;
    if (SUB168(auVar2 * ZEXT816(1000),8) == 0) {
      uVar6 = (ulonglong)param_3 / 1000000;
      uVar5 = uVar4 + uVar6;
      if (((!CARRY8(uVar4,uVar6)) &&
          (uVar6 = (ulonglong)(param_3 + (int)uVar6 * -1000000 != 0), uVar4 = uVar5 + uVar6,
          !CARRY8(uVar5,uVar6))) && (uVar7 = 0xffffffff, uVar4 < 0xffffffff)) {
        uVar7 = uVar4;
      }
    }
    iVar3 = WaitOnAddress((undefined1 *)(param_1 + 0x38),&local_11,1,uVar7);
    if (iVar3 != 1) {
      GetLastError();
    }
    LOCK();
    *(undefined1 *)(param_1 + 0x38) = 0;
    UNLOCK();
  }
  return;
}


