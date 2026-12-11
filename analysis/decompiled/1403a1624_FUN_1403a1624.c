// FUN_1403a1624 @ 1403a1624 size=513

void FUN_1403a1624(undefined8 *param_1,longlong *param_2)

{
  HWND hWnd;
  code *pcVar1;
  longlong lVar2;
  DWORD DVar3;
  longlong lVar4;
  undefined4 *puVar5;
  char *pcVar6;
  ulonglong *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 local_51;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  hWnd = (HWND)param_2[3];
  GetWindowLongPtrW(hWnd,-6);
  if (DAT_1405c91e8 != 0) {
    FUN_14047dea0();
  }
  FUN_140357ec1(&local_50);
  uVar9 = CONCAT44(uStack_3c,local_40);
  lVar2 = CONCAT44(uStack_34,uStack_38);
  local_40 = (undefined4)local_50;
  uStack_3c = local_50._4_4_;
  uStack_38 = (undefined4)uStack_48;
  uStack_34 = uStack_48._4_4_;
  local_50 = 0;
  uStack_48 = hWnd;
  FUN_14035800c(&local_50);
  lVar8 = lVar2;
  lVar4 = FUN_140358a7b(uVar9);
  if (lVar4 == 1) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_51,&DAT_140559688,
                  &PTR_s____cargo_registry_src_index_crat_1405597a0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403593d4(uVar9,lVar2);
  if (lVar8 == 0) {
    pcVar6 = (char *)FUN_140361f10(0,0x16);
    if (pcVar6 == (char *)0x0) {
      FUN_14046a627(1,0x16);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    builtin_strncpy(pcVar6,"Device Context is null",0x16);
    DVar3 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140560608) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140560608;
    }
    puVar7 = (ulonglong *)FUN_140361f10(0,8);
    if (puVar7 == (ulonglong *)0x0) {
      uVar9 = 8;
      goto LAB_1403a1801;
    }
    *puVar7 = (ulonglong)DVar3 << 0x20 | 2;
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    if (*param_2 == 0) {
      FUN_1403df19c(param_2);
    }
    param_1[2] = pcVar6;
    param_1[3] = 0x16;
    param_1[4] = puVar7;
    param_1[5] = &PTR_LAB_140561d28;
    *param_1 = 0x17;
    param_1[1] = 0x16;
  }
  else {
    puVar5 = (undefined4 *)FUN_140361f10(0,0x40);
    if (puVar5 == (undefined4 *)0x0) {
      uVar9 = 0x40;
LAB_1403a1801:
      FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar5 = (int)hWnd;
    puVar5[1] = (int)((ulonglong)hWnd >> 0x20);
    *(longlong *)(puVar5 + 2) = lVar8;
    *(longlong **)(puVar5 + 4) = param_2;
    *(undefined8 *)(puVar5 + 6) = 0x16;
    *(undefined ***)(puVar5 + 10) = &PTR_LAB_140561d28;
    *(undefined1 *)(puVar5 + 0xe) = 2;
    param_1[1] = puVar5;
    *(undefined4 *)param_1 = 0xffffffff;
  }
  return;
}


