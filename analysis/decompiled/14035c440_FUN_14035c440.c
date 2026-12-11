// FUN_14035c440 @ 14035c440 size=806

void FUN_14035c440(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  DWORD DVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  undefined1 local_2c8 [512];
  undefined1 *local_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  char *local_b0;
  longlong local_a8;
  char **local_a0;
  undefined1 *local_98;
  ulonglong *local_90;
  code *local_88;
  undefined8 local_80;
  code *local_78;
  undefined8 local_70;
  undefined1 *local_68;
  undefined1 **local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (param_2 == (longlong *)0x0) {
    lVar10 = 0;
    if (DAT_1405c9a38 == 0) {
LAB_14035c4ce:
      pcVar8 = (char *)0x0;
      goto LAB_14035c4d0;
    }
    lVar10 = *(longlong *)
              (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
              0x128);
  }
  else {
    lVar10 = *param_2;
    pcVar8 = *(char **)(lVar10 + 0x18);
    if (pcVar8 != (char *)0x0) {
      lVar10 = *(longlong *)(lVar10 + 0x20) + -1;
      goto LAB_14035c4d0;
    }
    if (DAT_1405c9a38 == 0) goto LAB_14035c4ce;
    lVar10 = *(longlong *)(lVar10 + 0x10);
  }
  pcVar8 = (char *)0x0;
  if (DAT_1405c9a38 == lVar10) {
    pcVar8 = &DAT_140559da8;
  }
  lVar10 = 4;
LAB_14035c4d0:
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  lVar4 = param_1[3];
  local_b0 = "<unnamed>";
  if (pcVar8 != (char *)0x0) {
    local_b0 = pcVar8;
  }
  local_a8 = 9;
  if (pcVar8 != (char *)0x0) {
    local_a8 = lVar10;
  }
  DVar7 = GetCurrentThreadId();
  if (DVar7 == 0) {
    lVar10 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    local_50 = *(ulonglong *)(lVar10 + 0x128);
    if (local_50 == 0) {
      uVar9 = DAT_1405c9a48;
      do {
        if (uVar9 == 0xffffffffffffffff) {
          FUN_14047e7d0();
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        local_50 = uVar9 + 1;
        LOCK();
        bVar11 = uVar9 == DAT_1405c9a48;
        if (bVar11) {
          DAT_1405c9a48 = local_50;
        }
        else {
          uVar9 = DAT_1405c9a48;
        }
        UNLOCK();
      } while (!bVar11);
      *(ulonglong *)(lVar10 + 0x128) = local_50;
    }
  }
  else {
    local_50 = (ulonglong)DVar7;
  }
  FUN_14046a0b0(local_2c8,0,0x200);
  local_c0 = 0x200;
  local_b8 = 0;
  local_a0 = &local_b0;
  local_98 = &LAB_140013150;
  local_90 = &local_50;
  local_88 = FUN_140021740;
  local_78 = FUN_14035bf20;
  local_68 = &LAB_140013150;
  local_60 = &local_c8;
  local_58 = 0;
  local_c8 = local_2c8;
  local_80 = uVar1;
  local_70 = uVar2;
  cVar6 = FUN_1400131a0(&local_60,&PTR_LAB_140559980,&DAT_140559dac,&local_a0);
  if (cVar6 == '\0') {
    if (((local_58 != 0) && (1 < ((uint)local_58 & 3) - 2)) && ((local_58 & 3) != 0)) {
      (**(code **)(local_58 + 0x17))(local_58 - 1);
    }
    if (0x200 < local_b8) {
      FUN_14046c060(0,local_b8,0x200,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559e30);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar9 = (**(code **)(lVar4 + 0x38))(uVar3,local_2c8);
  }
  else {
    if (local_58 == 0) {
      FUN_14046bfb0("a formatting trait implementation returned an error when the underlying stream did not"
                    ,0xad,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559a08);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if ((1 < ((uint)local_58 & 3) - 2) && ((local_58 & 3) != 0)) {
      (**(code **)(local_58 + 0x17))(local_58 - 1);
    }
    local_a0 = &local_b0;
    local_98 = &LAB_140013150;
    local_90 = &local_50;
    local_88 = FUN_140021740;
    local_78 = FUN_14035bf20;
    local_68 = &LAB_140013150;
    local_80 = uVar1;
    local_70 = uVar2;
    uVar9 = (**(code **)(lVar4 + 0x48))(uVar3,&DAT_140559dac,&local_a0);
  }
  if (((uVar9 != 0) && (1 < ((uint)uVar9 & 3) - 2)) && ((uVar9 & 3) != 0)) {
    (**(code **)(uVar9 + 0x17))(uVar9 - 1);
  }
  return;
}


