// FUN_14039d054 @ 14039d054 size=890

char FUN_14039d054(undefined8 *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  HWND hwnd;
  code *pcVar2;
  char cVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  HMONITOR pHVar7;
  short unaff_BP;
  longlong *plVar8;
  ulonglong unaff_R13;
  HWND pHVar9;
  ulonglong unaff_R15;
  bool bVar10;
  short local_424;
  short local_422;
  HMONITOR local_420;
  ulonglong local_418;
  longlong *local_408;
  undefined1 local_400 [224];
  undefined1 local_320 [224];
  ulonglong local_240;
  ulonglong local_238;
  HMONITOR local_230;
  undefined1 local_228 [220];
  short local_14c;
  short local_14a;
  undefined1 local_148 [248];
  longlong *local_50;
  HWND local_48;
  
  plVar1 = (longlong *)*param_1;
  hwnd = (HWND)param_1[1];
  LOCK();
  lVar6 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar6,1) != *plVar1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  plVar8 = plVar1 + 2;
  local_408 = (longlong *)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
  LOCK();
  bVar10 = (char)plVar1[2] == '\0';
  if (bVar10) {
    *(char *)(plVar1 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar10) {
    local_408 = plVar8;
    FUN_1404792b8();
  }
  if (plVar1[7] == 2) {
    uVar5 = *param_2;
    if (uVar5 == 2) goto LAB_14039d0a4;
    local_418 = 2;
LAB_14039d1e0:
    unaff_R15 = param_2[1];
    if ((int)uVar5 == 1) {
      lVar6 = 1;
      pHVar9 = (HWND)param_2[2];
      goto LAB_14039d279;
    }
  }
  else {
    local_408 = (longlong *)plVar1[8];
    bVar10 = (int)plVar1[7] != 1;
    if (bVar10) {
      unaff_R15 = (ulonglong)*(ushort *)((longlong)plVar1 + 300);
      unaff_BP = *(short *)((longlong)plVar1 + 0x12e);
      local_420 = (HMONITOR)plVar1[9];
      FUN_140469a10(local_400,plVar1 + 10,0xdc);
    }
    else {
      local_420 = (HMONITOR)plVar1[9];
    }
    bVar10 = !bVar10;
    local_418 = (ulonglong)bVar10;
    unaff_R13 = (ulonglong)local_408 >> 0x20;
    uVar5 = *param_2;
    local_424 = (short)unaff_R15;
    pHVar9 = hwnd;
    local_422 = unaff_BP;
    if (uVar5 == 2) {
      lVar6 = 2;
      goto LAB_14039d279;
    }
    if (local_418 != uVar5) {
LAB_14039d19d:
      if ((bool)((int)uVar5 == 1 & bVar10)) {
        unaff_R15 = param_2[1];
        if ((((byte)unaff_R15 | ~(byte)local_408) & 1) == 0) {
          pHVar7 = MonitorFromWindow(hwnd,2);
          if (local_420 == pHVar7) {
LAB_14039d0a4:
            cVar4 = '\x01';
            LOCK();
            cVar3 = (char)*plVar8;
            if (cVar3 == '\x01') {
              *(char *)plVar8 = '\0';
            }
            else {
              cVar4 = cVar3;
            }
            UNLOCK();
            if (cVar3 != '\x01') {
              cVar4 = FUN_140479001(plVar8);
            }
            LOCK();
            *plVar1 = *plVar1 + -1;
            UNLOCK();
            if (*plVar1 == 0) {
              cVar3 = FUN_14038429b(plVar1);
              return cVar3;
            }
            return cVar4;
          }
          lVar6 = 1;
          local_418 = 1;
          unaff_R15 = 0;
        }
        else {
          lVar6 = 1;
          local_418 = 1;
          pHVar9 = (HWND)param_2[2];
        }
        goto LAB_14039d279;
      }
      goto LAB_14039d1e0;
    }
    if (bVar10) {
      if (local_408 == (longlong *)0x1) {
        bVar10 = true;
        if (((byte)param_2[1] & local_420 == (HMONITOR)param_2[2]) != 0) goto LAB_14039d0a4;
      }
      else {
        bVar10 = true;
        if ((byte)param_2[1] == 0) goto LAB_14039d0a4;
      }
      goto LAB_14039d19d;
    }
    if (((((int)param_2[1] == (int)local_408) &&
         (*(int *)((longlong)param_2 + 0xc) == (int)((ulonglong)local_408 >> 0x20))) &&
        (local_424 == *(short *)((longlong)param_2 + 0xf4))) &&
       ((unaff_BP == *(short *)((longlong)param_2 + 0xf6) && (local_420 == (HMONITOR)param_2[2]))))
    goto LAB_14039d0a4;
    unaff_R15 = param_2[1];
    local_418 = 0;
  }
  plVar8 = (longlong *)(ulonglong)*(ushort *)((longlong)param_2 + 0xf4);
  unaff_BP = *(short *)((longlong)param_2 + 0xf6);
  pHVar9 = (HWND)param_2[2];
  FUN_140469a10(local_320,param_2 + 3,0xdc);
  lVar6 = 0;
LAB_14039d279:
  plVar1[7] = lVar6;
  plVar1[8] = unaff_R15;
  plVar1[9] = (longlong)pHVar9;
  FUN_140469a10(plVar1 + 10,local_320,0xdc);
  *(short *)((longlong)plVar1 + 300) = (short)plVar8;
  *(short *)((longlong)plVar1 + 0x12e) = unaff_BP;
  LOCK();
  bVar10 = (char)plVar1[2] == '\x01';
  if (bVar10) {
    *(char *)(plVar1 + 2) = '\0';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_140479001(plVar1 + 2);
  }
  local_240 = local_418;
  local_238 = (ulonglong)local_408 & 0xffffffff | unaff_R13 << 0x20;
  local_230 = local_420;
  local_48 = hwnd;
  FUN_140469a10(local_228,local_400,0xdc);
  local_14c = local_424;
  local_14a = local_422;
  FUN_140469a10(local_148,param_2,0xf8);
  local_50 = plVar1;
  cVar3 = FUN_14038367a(param_1[2],*(undefined4 *)(param_1 + 3),&local_240);
  return cVar3;
}


