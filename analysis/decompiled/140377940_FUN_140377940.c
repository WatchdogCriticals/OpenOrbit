// FUN_140377940 @ 140377940 size=709

void FUN_140377940(longlong *param_1)

{
  code *pcVar1;
  uint uVar2;
  DWORD DVar3;
  HANDLE hHeap;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong local_4a8 [128];
  longlong local_a8;
  ulonglong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong *local_78;
  ulonglong *local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong *local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_60 = 0;
  local_58 = (ulonglong *)0x2;
  local_50 = 0;
  uVar6 = 0x200;
  local_70 = (ulonglong *)0x2;
  local_68 = 0;
  uVar5 = 0;
  uVar4 = 0;
  local_78 = param_1;
LAB_1403779df:
  uVar7 = uVar6;
  uVar8 = 0x200;
  puVar9 = local_4a8;
  do {
    SetLastError(0);
    uVar2 = (*(code *)PTR_FUN_1405c9278)(uVar7 & 0xffffffff,puVar9);
    if ((uVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
      DVar3 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      local_a0 = (ulonglong)DVar3 << 0x20 | 2;
      local_a8 = -1;
      if (local_60 != 0) {
LAB_140377b56:
        puVar9 = local_58;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,puVar9);
LAB_140377b71:
        if (local_a8 != -1) {
          *local_78 = local_a8;
          local_78[1] = local_a0;
          local_78[2] = CONCAT44(uStack_84,local_88);
          local_78[3] = CONCAT44(uStack_7c,uStack_80);
          return;
        }
      }
      local_4a8[0] = local_a0;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_4a8,&PTR_LAB_14055a190,
                    &DAT_14055b658);
LAB_140377c0f:
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar6 = (ulonglong)uVar2;
    if (uVar7 == uVar6) {
      DVar3 = GetLastError();
      if (DVar3 != 0x7a) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
        goto LAB_140377c0f;
      }
      uVar6 = uVar7 * 2;
      if (0xfffffffe < uVar6) {
        uVar6 = 0xffffffff;
      }
    }
    else if (uVar6 <= uVar7) {
      if (uVar8 < uVar6) {
        FUN_14046c060(0,uVar6,uVar8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
        goto LAB_140377c0f;
      }
      FUN_140001b40(&local_a8,puVar9);
      local_88 = local_98;
      uStack_84 = uStack_94;
      uStack_80 = uStack_90;
      uStack_7c = uStack_8c;
      if (local_60 != 0) goto LAB_140377b56;
      goto LAB_140377b71;
    }
    if (uVar6 < 0x201) goto LAB_1403779df;
    if (uVar5 - uVar4 < uVar6 - uVar4) {
      FUN_14047e490(&local_60,uVar4,uVar6 - uVar4,2,2);
      local_68 = local_60;
      local_70 = local_58;
    }
    uVar4 = 0xffffffff;
    if (local_68 < 0xffffffff) {
      uVar4 = local_68;
    }
    uVar5 = local_68;
    uVar7 = uVar4;
    uVar8 = uVar4;
    puVar9 = local_70;
    local_50 = uVar4;
  } while( true );
}


