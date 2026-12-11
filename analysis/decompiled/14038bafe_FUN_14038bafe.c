// FUN_14038bafe @ 14038bafe size=439

char FUN_14038bafe(undefined8 *param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  char cVar7;
  undefined2 unaff_R12W;
  longlong lVar8;
  bool bVar9;
  bool bVar10;
  undefined2 local_322;
  undefined1 local_320 [224];
  ulonglong local_240;
  longlong local_238;
  longlong local_230;
  undefined1 local_228 [220];
  undefined2 local_14c;
  undefined2 local_14a;
  undefined8 local_148;
  undefined8 local_140;
  longlong *local_50;
  undefined8 local_48;
  
  plVar3 = (longlong *)*param_1;
  plVar1 = plVar3 + 2;
  LOCK();
  bVar9 = (char)plVar3[2] == '\0';
  if (bVar9) {
    *(char *)(plVar3 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar9) {
    FUN_1404792b8();
  }
  lVar4 = plVar3[7];
  cVar7 = '\x01';
  LOCK();
  cVar2 = (char)plVar3[2];
  if (cVar2 == '\x01') {
    *(char *)(plVar3 + 2) = '\0';
  }
  else {
    cVar7 = cVar2;
  }
  UNLOCK();
  if (cVar2 != '\x01') {
    cVar7 = FUN_140479001(plVar1);
  }
  if (lVar4 == 0) {
    uVar5 = param_1[1];
    LOCK();
    lVar4 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar4,1) != *plVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    LOCK();
    bVar9 = (char)*plVar1 == '\0';
    if (bVar9) {
      *(char *)plVar1 = '\x01';
    }
    UNLOCK();
    if (!bVar9) {
      FUN_1404792b8();
    }
    if (plVar3[7] == 2) {
      cVar7 = '\x01';
      LOCK();
      cVar2 = (char)*plVar1;
      if (cVar2 == '\x01') {
        *(char *)plVar1 = '\0';
      }
      else {
        cVar7 = cVar2;
      }
      UNLOCK();
      if (cVar2 != '\x01') {
        cVar7 = FUN_140479001(plVar1);
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        cVar7 = FUN_14038429b(plVar3);
      }
    }
    else {
      lVar4 = plVar3[8];
      bVar9 = (int)plVar3[7] != 1;
      if (bVar9) {
        unaff_R12W = *(undefined2 *)((longlong)plVar3 + 300);
        local_322 = *(undefined2 *)((longlong)plVar3 + 0x12e);
        lVar8 = plVar3[9];
        FUN_140469a10(local_320,plVar3 + 10,0xdc);
      }
      else {
        lVar8 = plVar3[9];
      }
      plVar3[7] = 2;
      LOCK();
      bVar10 = (char)plVar3[2] == '\x01';
      if (bVar10) {
        *(char *)(plVar3 + 2) = '\0';
      }
      UNLOCK();
      if (!bVar10) {
        FUN_140479001(plVar1);
      }
      local_240 = (ulonglong)!bVar9;
      local_238 = lVar4;
      local_230 = lVar8;
      local_48 = uVar5;
      FUN_140469a10(local_228,local_320,0xdc);
      local_14a = local_322;
      local_148 = 2;
      local_140 = 0;
      local_14c = unaff_R12W;
      local_50 = plVar3;
      cVar7 = FUN_14038367a(param_1[2],*(undefined4 *)(param_1 + 3),&local_240);
    }
  }
  return cVar7;
}


