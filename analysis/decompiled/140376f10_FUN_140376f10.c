// FUN_140376f10 @ 140376f10 size=444

void FUN_140376f10(longlong *param_1)

{
  code *pcVar1;
  char cVar2;
  DWORD DVar3;
  undefined *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  bool bVar7;
  undefined **local_70;
  undefined1 *local_68;
  ulonglong *local_60;
  code *local_58;
  undefined8 local_50 [2];
  undefined4 local_40;
  undefined1 local_3c;
  undefined *local_38;
  longlong local_30;
  ulonglong local_28;
  undefined8 *local_20;
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  if (param_1 == (longlong *)0x0) {
    lVar6 = 0;
    if (DAT_1405c9a38 == 0) {
LAB_140376f90:
      puVar4 = (undefined *)0x0;
      goto LAB_140376f92;
    }
    lVar6 = *(longlong *)
             (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x128
             );
  }
  else {
    lVar6 = *param_1;
    puVar4 = *(undefined **)(lVar6 + 0x18);
    if (puVar4 != (undefined *)0x0) {
      lVar6 = *(longlong *)(lVar6 + 0x20) + -1;
      goto LAB_140376f92;
    }
    if (DAT_1405c9a38 == 0) goto LAB_140376f90;
    lVar6 = *(longlong *)(lVar6 + 0x10);
  }
  puVar4 = (undefined *)0x0;
  if (DAT_1405c9a38 == lVar6) {
    puVar4 = &DAT_140559da8;
  }
  lVar6 = 4;
LAB_140376f92:
  local_38 = &DAT_14055a05a;
  if (puVar4 != (undefined *)0x0) {
    local_38 = puVar4;
  }
  local_30 = 9;
  if (puVar4 != (undefined *)0x0) {
    local_30 = lVar6;
  }
  DVar3 = GetCurrentThreadId();
  if (DVar3 == 0) {
    lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    local_28 = *(ulonglong *)(lVar6 + 0x128);
    if (local_28 == 0) {
      uVar5 = DAT_1405c9a48;
      do {
        if (uVar5 == 0xffffffffffffffff) {
          FUN_14047e7d0();
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        local_28 = uVar5 + 1;
        LOCK();
        bVar7 = uVar5 == DAT_1405c9a48;
        if (bVar7) {
          DAT_1405c9a48 = local_28;
        }
        else {
          uVar5 = DAT_1405c9a48;
        }
        UNLOCK();
      } while (!bVar7);
      *(ulonglong *)(lVar6 + 0x128) = local_28;
    }
  }
  else {
    local_28 = (ulonglong)DVar3;
  }
  local_50[0] = 2;
  local_40 = 0;
  local_3c = 0;
  local_70 = &local_38;
  local_68 = &LAB_140013150;
  local_60 = &local_28;
  local_58 = FUN_140021740;
  local_20 = local_50;
  local_18 = 0;
  cVar2 = FUN_1400131a0(&local_20,&PTR_LAB_140559a50,&DAT_14055a063,&local_70);
  if (cVar2 == '\0') {
    if (local_18 == 0) {
      return;
    }
  }
  else if (local_18 == 0) {
    FUN_14046bfb0("a formatting trait implementation returned an error when the underlying stream did not"
                  ,0xad,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559a08);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((1 < ((uint)local_18 & 3) - 2) && ((local_18 & 3) != 0)) {
    (**(code **)(local_18 + 0x17))(local_18 - 1);
  }
  return;
}


