// FUN_14037add0 @ 14037add0 size=883

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14037add0(DWORD *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  DWORD DVar6;
  longlong lVar7;
  HANDLE pvVar8;
  LPVOID pvVar9;
  undefined4 *hDevice;
  longlong *plVar10;
  undefined **ppuVar11;
  longlong local_40c8;
  LPVOID local_40c0;
  undefined1 local_40b8 [16368];
  longlong local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  ulonglong local_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  DWORD DStack_70;
  DWORD DStack_6c;
  ulonglong local_68;
  LPVOID local_60;
  undefined4 *local_58;
  longlong local_50;
  undefined **local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  FUN_140362620(&local_b0);
  local_40c8 = CONCAT44(uStack_ac,local_b0);
  local_40c0 = (LPVOID)CONCAT44(uStack_a4,uStack_a8);
  pvVar9 = local_40c0;
  if (local_40c8 == -1) {
LAB_14037aecb:
    *(LPVOID *)(param_1 + 2) = pvVar9;
    param_1[0] = 0xffffffff;
    param_1[1] = 0xffffffff;
    return;
  }
  local_40b8._0_8_ = local_a0;
  FUN_140365800(&local_88,&local_40c8,1);
  pvVar9 = uStack_80;
  if (local_88 == 0xffffffffffffffff) goto LAB_14037aecb;
  local_68 = local_88;
  local_98 = 0;
  local_a0 = 7;
  local_90 = 0;
  local_b0 = 1;
  uStack_ac = 0;
  uStack_a8 = 0x2200000;
  uStack_a4 = 0;
  hDevice = &local_b0;
  local_60 = uStack_80;
  lVar7 = FUN_140366050();
  if (lVar7 == 1) {
    *(undefined4 **)(param_1 + 2) = hDevice;
    param_1[0] = 0xffffffff;
    param_1[1] = 0xffffffff;
    goto joined_r0x00014037aec3;
  }
  local_88 = local_88 & 0xffffffff00000000;
  BVar5 = DeviceIoControl(hDevice,0x900a8,(LPVOID)0x0,0,&local_40c8,0x4000,(LPDWORD)&local_88,
                          (LPOVERLAPPED)0x0);
  local_58 = hDevice;
  if (BVar5 == 0) {
    DVar6 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    local_c0 = (undefined **)((ulonglong)DVar6 << 0x20 | 2);
LAB_14037afcb:
    *(undefined ***)(param_1 + 2) = local_c0;
    param_1[0] = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    if ((int)local_40c8 == -0x5ffffffd) {
      plVar10 = (longlong *)(local_40b8 + ((uint)local_40c0 & 0xfffe));
joined_r0x00014037afa8:
      uVar4 = (uint)local_40c0 >> 0x11;
      if ((3 < uVar4) && (*plVar10 == 0x5c003f003f005c)) {
        *(undefined2 *)((longlong)plVar10 + 2) = 0x5c;
        uVar1 = (ulonglong)uVar4 + 1;
        iVar3 = (int)uVar1 * 2;
        pvVar9 = (LPVOID)FUN_140361f10(0,iVar3);
        if (pvVar9 == (LPVOID)0x0) {
          FUN_14046a627(2,iVar3);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_140469a10(pvVar9,plVar10,(ulonglong)(uVar4 * 2));
        *(undefined2 *)((longlong)pvVar9 + (ulonglong)(uVar4 * 2)) = 0;
        local_88 = uVar1;
        uStack_80 = pvVar9;
        local_78 = uVar1;
        FUN_140373d00(&local_c8,&local_88);
        if (local_c8 == -1) goto LAB_14037afcb;
        local_50 = local_c8;
        if (local_b8 == 0) {
          ppuVar11 = (undefined **)0x0;
        }
        else {
          ppuVar11 = (undefined **)0x0;
          if (*(short *)((longlong)local_c0 + local_b8 * 2 + -2) == 0) {
            ppuVar11 = local_c0;
          }
        }
        local_48 = local_c0;
        if (ppuVar11 == (undefined **)0x0) {
          ppuVar11 = local_c0;
        }
        FUN_140001b40(&local_88,ppuVar11);
        param_1[4] = (DWORD)local_78;
        param_1[5] = local_78._4_4_;
        param_1[6] = DStack_70;
        param_1[7] = DStack_6c;
        *param_1 = (DWORD)local_88;
        param_1[1] = local_88._4_4_;
        param_1[2] = (DWORD)uStack_80;
        param_1[3] = uStack_80._4_4_;
        if (local_50 != 0) {
          pvVar8 = GetProcessHeap();
          HeapFree(pvVar8,0,local_48);
        }
        goto LAB_14037afd6;
      }
    }
    else {
      if ((int)local_40c8 != -0x5ffffff4) {
        local_c0 = &PTR_DAT_14055ab88;
        goto LAB_14037afcb;
      }
      plVar10 = (longlong *)(local_40b8 + (ulonglong)((uint)local_40c0 & 0xfffe) + 4);
      if (((ulonglong)(byte)local_40b8[0] & 1) == 0) goto joined_r0x00014037afa8;
    }
    FUN_140001b40(param_1);
  }
LAB_14037afd6:
  CloseHandle(local_58);
joined_r0x00014037aec3:
  if (local_68 == 0) {
    return;
  }
  pvVar8 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014037b014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar8,0,local_60);
  return;
}


