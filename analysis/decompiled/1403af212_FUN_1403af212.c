// FUN_1403af212 @ 1403af212 size=502

uint FUN_1403af212(undefined8 param_1,longlong *param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  SHORT SVar4;
  ushort uVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined **local_f0;
  undefined ***local_e8;
  undefined4 local_e0;
  uint local_dc;
  undefined8 local_70;
  
  plVar6 = param_2;
  if (DAT_1405c9320 != 0) {
    local_e8 = &local_f0;
    local_f0 = &PTR_FUN_1405c92b8;
    plVar6 = (longlong *)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
    FUN_14047eb60(&DAT_1405c9320,plVar6,&local_e8,&DAT_14055cd08,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  bVar10 = true;
  LOCK();
  bVar9 = (char)PTR_FUN_1405c92b8 == '\0';
  if (bVar9) {
    PTR_FUN_1405c92b8._0_1_ = '\x01';
  }
  UNLOCK();
  if (!bVar9) {
    FUN_1404792b8(&PTR_FUN_1405c92b8);
  }
  FUN_140387feb(&DAT_1405c92c0);
  if ((char)plVar6[0x13] == '\x01') {
    SVar4 = GetKeyState(0xa5);
    bVar10 = -1 < SVar4;
  }
  uVar5 = GetKeyState(0x10);
  uVar7 = (uint)(uVar5 >> 0xf) * 4;
  SVar4 = GetKeyState(0x11);
  uVar8 = (uint)(uVar5 >> 0xf) * 4 + 0x20;
  if (-1 < SVar4) {
    uVar8 = uVar7;
  }
  if (!bVar10) {
    uVar8 = uVar7;
  }
  SVar4 = GetKeyState(0x12);
  uVar7 = uVar8 + 0x100;
  if (-1 < SVar4) {
    uVar7 = uVar8;
  }
  if (!bVar10) {
    uVar7 = uVar8;
  }
  SVar4 = GetKeyState(0x5b);
  if (SVar4 < 0) {
    uVar8 = uVar7 | 0x800;
  }
  else {
    SVar4 = GetKeyState(0x5c);
    uVar8 = uVar7 + 0x800;
    if (-1 < SVar4) {
      uVar8 = uVar7;
    }
  }
  LOCK();
  bVar10 = (char)PTR_FUN_1405c92b8 == '\x01';
  if (bVar10) {
    PTR_FUN_1405c92b8._0_1_ = '\0';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_140479001();
  }
  lVar3 = *param_2;
  pcVar1 = (char *)(lVar3 + 0x10);
  LOCK();
  bVar10 = *(char *)(lVar3 + 0x10) == '\0';
  if (bVar10) {
    *(char *)(lVar3 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_1404792b8();
  }
  if (*(uint *)(lVar3 + 0x1b8) == uVar8) {
    LOCK();
    cVar2 = *pcVar1;
    if (cVar2 == '\x01') {
      *pcVar1 = '\0';
    }
    UNLOCK();
    if (cVar2 != '\x01') {
      FUN_140479001(pcVar1);
    }
  }
  else {
    *(uint *)(lVar3 + 0x1b8) = uVar8;
    LOCK();
    bVar10 = *(char *)(lVar3 + 0x10) == '\x01';
    if (bVar10) {
      *(char *)(lVar3 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar10) {
      FUN_140479001(pcVar1);
    }
    local_e0 = 0x142;
    local_e8 = (undefined ***)CONCAT71(local_e8._1_7_,0x28);
    local_dc = uVar8;
    local_70 = param_1;
    FUN_1403aee38(param_2[1] + 0x10);
  }
  return uVar8;
}


