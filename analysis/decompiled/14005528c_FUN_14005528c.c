// FUN_14005528c @ 14005528c size=421

void FUN_14005528c(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  LPOVERLAPPED lpOverlapped;
  longlong *plVar3;
  code *pcVar4;
  BOOL BVar5;
  DWORD DVar6;
  undefined8 unaff_RBP;
  ulonglong uVar7;
  undefined8 uVar8;
  DWORD local_70 [2];
  longlong local_68;
  undefined1 local_60;
  longlong *local_58;
  longlong local_50;
  undefined1 local_48;
  
  lpOverlapped = *(LPOVERLAPPED *)(param_1 + 8);
  plVar3 = (longlong *)lpOverlapped[1].InternalHigh;
  lpOverlapped[1].InternalHigh = 0;
  if (plVar3 == (longlong *)0x0) {
    FUN_14046c280("operation in flight without its pipe",0x24,
                  &PTR_s____cargo_registry_src_index_crat_1404e0e18);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_58 = plVar3;
  FUN_140193de0(local_70,plVar3 + 8);
  if (local_70[0] == 1) {
    local_50 = local_68;
    local_48 = local_60;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1404e0d60,
                  &PTR_s____cargo_registry_src_index_crat_1404e1210);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar1 = local_68 + 8;
  if ((*(int *)(local_68 + 0x30) != 1) || (*(LPOVERLAPPED *)(local_68 + 0x38) != lpOverlapped)) {
    FUN_140054ceb(lVar1,lpOverlapped);
    goto LAB_140055301;
  }
  local_70[0] = 0;
  BVar5 = GetOverlappedResult((HANDLE)plVar3[7],lpOverlapped,local_70,0);
  if (BVar5 == 0) {
    DVar6 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
    if (DVar6 == 0xea) {
      uVar2 = *(uint *)(param_1 + 0x18);
      goto LAB_140055380;
    }
    uVar7 = (ulonglong)DVar6 << 0x20 | 2;
    FUN_140054ceb(lVar1,lpOverlapped);
    uVar8 = 3;
  }
  else {
    uVar2 = local_70[0];
LAB_140055380:
    lpOverlapped[2].Internal = (ulonglong)uVar2;
    uVar8 = 2;
    uVar7 = 0;
  }
  FUN_140054da5(local_68 + 0x30);
  *(undefined8 *)(local_68 + 0x30) = uVar8;
  *(ulonglong *)(local_68 + 0x38) = uVar7;
  *(LPOVERLAPPED *)(local_68 + 0x40) = lpOverlapped;
  FUN_140055169(lVar1,plVar3,param_2);
LAB_140055301:
  FUN_1400246e3(local_68,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_60) & 0xffffffff);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_140054e30(&local_58);
  }
  return;
}


