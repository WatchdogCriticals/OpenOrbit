// FUN_140054fcf @ 140054fcf size=410

ulonglong FUN_140054fcf(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  code *pcVar4;
  BOOL BVar5;
  DWORD DVar6;
  LPOVERLAPPED lpOverlapped;
  undefined8 unaff_RSI;
  ulonglong uVar7;
  ulonglong uVar8;
  ULONG_PTR *pUVar9;
  
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((param_2[5] == 0) && (*param_2 != 0)) {
    uVar2 = param_2[0xb];
    lpOverlapped = (LPOVERLAPPED)FUN_140054f5a(param_2);
    FUN_140055264(&lpOverlapped[1].u,lpOverlapped[2].Internal,uVar2,1,1);
    lpOverlapped[1].Internal = (ULONG_PTR)FUN_14005528c;
    LOCK();
    lVar1 = *param_1;
    *param_1 = *param_1 + 1;
    UNLOCK();
    if (*param_1 == 0 || SCARRY8(lVar1,1) != *param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    pUVar9 = &lpOverlapped[1].InternalHigh;
    plVar3 = (longlong *)lpOverlapped[1].InternalHigh;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_140054e30(pUVar9);
      }
    }
    lpOverlapped[1].InternalHigh = (ULONG_PTR)param_1;
    uVar8 = 0xffffffff;
    if (uVar2 < 0xffffffff) {
      uVar8 = uVar2;
    }
    BVar5 = ReadFile((HANDLE)param_1[7],lpOverlapped[1].hEvent,(DWORD)uVar8,(LPDWORD)0x0,
                     lpOverlapped);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
      }
      if ((DVar6 != 0xea) && (DVar6 != 0x3e5)) {
        plVar3 = (longlong *)*pUVar9;
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_140054e30(pUVar9);
          }
        }
        lpOverlapped[1].InternalHigh = 0;
        FUN_140054ceb(param_2,lpOverlapped);
        if (DVar6 == 0x218) {
          uVar7 = 0;
        }
        else {
          FUN_140054da5(param_2 + 5);
          param_2[5] = 3;
          param_2[6] = (ulonglong)DVar6 << 0x20 | 2;
          if ((int)*param_2 == 1) {
            FUN_1400551d1(param_2[8],param_1,param_2[1],1);
          }
        }
        goto LAB_1400550a0;
      }
    }
    FUN_140054da5(param_2 + 5);
    param_2[5] = 1;
    param_2[6] = (longlong)lpOverlapped;
  }
LAB_1400550a0:
  return uVar7 & 0xffffffff;
}


