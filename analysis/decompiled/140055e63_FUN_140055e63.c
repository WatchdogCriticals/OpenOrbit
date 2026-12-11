// FUN_140055e63 @ 140055e63 size=680

void FUN_140055e63(longlong param_1,longlong *param_2)

{
  int *piVar1;
  LPOVERLAPPED lpOverlapped;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  code *pcVar6;
  BOOL BVar7;
  DWORD DVar8;
  longlong lVar9;
  ULONG_PTR UVar10;
  DWORD local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong *local_50;
  longlong local_48;
  undefined1 local_40;
  
  lpOverlapped = *(LPOVERLAPPED *)(param_1 + 8);
  plVar2 = (longlong *)lpOverlapped[1].InternalHigh;
  lpOverlapped[1].InternalHigh = 0;
  if (plVar2 == (longlong *)0x0) {
    FUN_14046c280("operation in flight without its pipe",0x24,
                  &PTR_s____cargo_registry_src_index_crat_1404e0e18);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  local_50 = plVar2;
  FUN_140193de0(local_68,plVar2 + 8);
  if (local_68[0] == 1) {
    local_48 = local_60;
    local_40 = local_58;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_LAB_1404e0d60,
                  &PTR_s____cargo_registry_src_index_crat_1404e11c8);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  piVar1 = (int *)(local_60 + 8);
  if ((*(int *)(local_60 + 0x18) == 1) && (*(LPOVERLAPPED *)(local_60 + 0x28) == lpOverlapped)) {
    lVar9 = *(longlong *)(local_60 + 0x20);
    *(undefined8 *)(local_60 + 0x18) = 0;
    local_68[0] = 0;
    BVar7 = GetOverlappedResult((HANDLE)plVar2[7],lpOverlapped,local_68,0);
    if (BVar7 == 0) {
      DVar8 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
      }
      FUN_140054ceb(piVar1,lpOverlapped);
      if (1 < *(uint *)(local_60 + 0x18)) {
        uVar3 = *(ulonglong *)(local_60 + 0x20);
        if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
          (**(code **)(uVar3 + 0x17))(uVar3 - 1);
        }
      }
      *(undefined8 *)(local_60 + 0x18) = 2;
      *(ulonglong *)(local_60 + 0x20) = (ulonglong)DVar8 << 0x20 | 2;
    }
    else {
      UVar10 = lVar9 + (ulonglong)local_68[0];
      if (UVar10 == lpOverlapped[2].Internal) {
        FUN_140054ceb(piVar1,lpOverlapped);
      }
      else if (local_68[0] == 0) {
        FUN_140054ceb(piVar1,lpOverlapped);
        if (1 < *(uint *)(local_60 + 0x18)) {
          uVar3 = *(ulonglong *)(local_60 + 0x20);
          if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
            (**(code **)(uVar3 + 0x17))(uVar3 - 1);
          }
        }
        *(undefined8 *)(local_60 + 0x18) = 2;
        *(undefined8 *)(local_60 + 0x20) = 0x1700000003;
      }
      else {
        lVar9 = FUN_140055d39(plVar2,piVar1,lpOverlapped,UVar10);
        if (lVar9 == 0) goto LAB_140055ed4;
        if (1 < *(uint *)(local_60 + 0x18)) {
          uVar3 = *(ulonglong *)(local_60 + 0x20);
          if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
            (**(code **)(uVar3 + 0x17))(uVar3 - 1);
          }
        }
        *(undefined8 *)(local_60 + 0x18) = 2;
        *(longlong *)(local_60 + 0x20) = lVar9;
      }
    }
    if (*piVar1 == 1) {
      uVar4 = *(undefined8 *)(local_60 + 0x10);
      if (param_2 == (longlong *)0x0) {
        FUN_1400551d1(*(undefined8 *)(local_60 + 0x48),plVar2,uVar4,4);
      }
      else {
        lVar9 = param_2[2];
        if (lVar9 == *param_2) {
          FUN_1403f6efc(param_2);
        }
        lVar5 = param_2[1];
        *(undefined8 *)(lVar5 + lVar9 * 0x10) = uVar4;
        *(undefined4 *)(lVar5 + 8 + lVar9 * 0x10) = 4;
        param_2[2] = lVar9 + 1;
      }
    }
  }
  else {
    FUN_140054ceb(piVar1,lpOverlapped);
  }
LAB_140055ed4:
  FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)local_68 >> 8),local_58) & 0xffffffff);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140054e30(&local_50);
  }
  return;
}


