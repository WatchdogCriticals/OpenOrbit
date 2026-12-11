// FUN_14037b230 @ 14037b230 size=247

longlong * FUN_14037b230(ulonglong param_1,uint param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  code *pcVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined1 local_31;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  plVar11 = *(longlong **)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  uVar14 = plVar11[0x24];
  if (uVar14 < 3) {
    plVar11 = (longlong *)FUN_14047eff0(uVar14);
    LOCK();
    plVar13 = plVar11 + 7;
    *(char *)plVar13 = (char)*plVar13 + -1;
    cVar3 = (char)*plVar13;
    UNLOCK();
    plVar13 = plVar11;
  }
  else {
    LOCK();
    plVar13 = (longlong *)(uVar14 - 0x10);
    lVar5 = *plVar13;
    *plVar13 = *plVar13 + 1;
    UNLOCK();
    if (*plVar13 == 0 || SCARRY8(lVar5,1) != *plVar13 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    plVar13 = (longlong *)(uVar14 - 0x10);
    LOCK();
    pcVar1 = (char *)(uVar14 + 0x28);
    *pcVar1 = *pcVar1 + -1;
    cVar3 = *pcVar1;
    UNLOCK();
  }
  if (cVar3 != '\0') {
    pbVar2 = (byte *)(plVar13 + 7);
    local_31 = 0xff;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_1;
    uVar9 = SUB168(auVar6 * ZEXT816(1000),0);
    uVar14 = 0xffffffff;
    if (SUB168(auVar6 * ZEXT816(1000),8) == 0) {
      uVar12 = (ulonglong)param_2 / 1000000;
      uVar10 = uVar9 + uVar12;
      if (((!CARRY8(uVar9,uVar12)) &&
          (uVar12 = (ulonglong)(param_2 + (int)uVar12 * -1000000 != 0), uVar9 = uVar10 + uVar12,
          !CARRY8(uVar10,uVar12))) && (uVar14 = 0xffffffff, uVar9 < 0xffffffff)) {
        uVar14 = uVar9;
      }
    }
    iVar8 = WaitOnAddress(pbVar2,&local_31,1,uVar14);
    if (iVar8 != 1) {
      GetLastError();
    }
    LOCK();
    bVar4 = *pbVar2;
    *pbVar2 = 0;
    plVar11 = (longlong *)(ulonglong)bVar4;
    UNLOCK();
  }
  LOCK();
  *plVar13 = *plVar13 + -1;
  UNLOCK();
  if (*plVar13 == 0) {
    plVar11 = (longlong *)FUN_140362120(plVar13);
  }
  return plVar11;
}


