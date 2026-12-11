// FUN_140055d39 @ 140055d39 size=298

ulonglong FUN_140055d39(longlong *param_1,longlong param_2,LPOVERLAPPED param_3,longlong param_4)

{
  ULONG_PTR *pUVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  BOOL BVar5;
  DWORD DVar6;
  ulonglong uVar7;
  
  param_3[1].Internal = (ULONG_PTR)FUN_140055e63;
  LOCK();
  lVar2 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  if (*param_1 == 0 || SCARRY8(lVar2,1) != *param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  pUVar1 = &param_3[1].InternalHigh;
  plVar3 = (longlong *)param_3[1].InternalHigh;
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_140054e30(pUVar1);
    }
  }
  param_3[1].InternalHigh = (ULONG_PTR)param_1;
  uVar7 = param_3[2].Internal - param_4;
  if (0xfffffffe < uVar7) {
    uVar7 = 0xffffffff;
  }
  BVar5 = WriteFile((HANDLE)param_1[7],(LPCVOID)((longlong)param_3[1].hEvent + param_4),(DWORD)uVar7
                    ,(LPDWORD)0x0,param_3);
  if (BVar5 == 0) {
    DVar6 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
    if (DVar6 != 0x3e5) {
      plVar3 = (longlong *)*pUVar1;
      if (plVar3 != (longlong *)0x0) {
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_140054e30(pUVar1);
        }
      }
      param_3[1].InternalHigh = 0;
      FUN_140054ceb(param_2,param_3);
      return (ulonglong)DVar6 << 0x20 | 2;
    }
  }
  if (1 < *(uint *)(param_2 + 0x10)) {
    uVar7 = *(ulonglong *)(param_2 + 0x18);
    if ((1 < ((uint)uVar7 & 3) - 2) && ((uVar7 & 3) != 0)) {
      (**(code **)(uVar7 + 0x17))(uVar7 - 1);
    }
  }
  *(undefined8 *)(param_2 + 0x10) = 1;
  *(longlong *)(param_2 + 0x18) = param_4;
  *(LPOVERLAPPED *)(param_2 + 0x20) = param_3;
  return 0;
}


