// FUN_14038b523 @ 14038b523 size=751

ulonglong FUN_14038b523(HWND param_1,ulonglong param_2,char param_3)

{
  char cVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  HRESULT HVar4;
  HWND pHVar5;
  ulonglong uVar6;
  IErrorInfo local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1405c93e8 != 0) {
    local_38 = &local_40;
    local_40.lpVtbl = (IErrorInfoVtbl *)&PTR_FUN_1405c93e0;
    FUN_14047eb60(&DAT_1405c93e8,1,&local_38,&DAT_14055cd80,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if ((char)PTR_FUN_1405c93e0 != '\x01') {
    uVar6 = 0;
    goto LAB_14038b711;
  }
  cVar1 = (char)(param_2 & 0xffffffff);
  if (cVar1 == '\x02') {
    local_40.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_40.lpVtbl & 0xffffffff00000000);
    local_38 = (IErrorInfo *)CONCAT44(local_38._4_4_,4);
    LVar2 = RegGetValueW((HKEY)0xffffffff80000001,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                         L"AppsUseLightTheme",0x10,(LPDWORD)0x0,&local_40,(LPDWORD)&local_38);
    if (LVar2 == 0) {
      if ((int)local_40.lpVtbl == 0) {
LAB_14038b5c7:
        local_38 = (IErrorInfo *)0x0;
        uStack_30 = 0;
        BVar3 = SystemParametersInfoA(0x42,0x10,&local_38,0);
        if (BVar3 == 0) {
          GetLastError();
        }
        uVar6 = (ulonglong)CONCAT31((int3)((uint)BVar3 >> 8),local_38._4_1_ ^ 1 | BVar3 == 0);
        goto LAB_14038b61f;
      }
    }
    else {
      if (DAT_1405c9430 != 0) {
        local_40.lpVtbl = (IErrorInfoVtbl *)&PTR_FUN_1405c9428;
        local_38 = &local_40;
        FUN_14047eb60(&DAT_1405c9430,1,&local_38,&DAT_14055cb28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (PTR_FUN_1405c9428 != (undefined *)0x0) {
        cVar1 = (*(code *)PTR_FUN_1405c9428)();
        if (cVar1 != '\0') goto LAB_14038b5c7;
      }
    }
    uVar6 = 0;
  }
  else {
    uVar6 = CONCAT71((int7)((param_2 & 0xffffffff) >> 8),cVar1 == '\x01');
  }
LAB_14038b61f:
  if (DAT_1405c94d8 != 0) {
    local_38 = &local_40;
    local_40.lpVtbl = (IErrorInfoVtbl *)&DAT_1405c94c8;
    FUN_14047eb60(&DAT_1405c94d8,1,&local_38,&DAT_14055cd58,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (DAT_1405c94d4 < 0x4563) {
    local_38 = (IErrorInfo *)(CONCAT44(local_38._4_4_,(int)uVar6) & 0xffffffff00000001);
    BVar3 = SetPropW(param_1,L"UseImmersiveDarkModeColors",&local_38);
    if (BVar3 == 0) {
      GetLastError();
    }
  }
  else {
    if (DAT_1405c94d8 != 0) {
      local_38 = &local_40;
      local_40.lpVtbl = (IErrorInfoVtbl *)&DAT_1405c94c8;
      FUN_14047eb60(&DAT_1405c94d8,1,&local_38,&DAT_14055cd58,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    local_40.lpVtbl =
         (IErrorInfoVtbl *)(CONCAT44(local_40.lpVtbl._4_4_,(int)uVar6) & 0xffffffff00000001);
    HVar4 = DwmSetWindowAttribute(param_1,0x14 - (DAT_1405c94d4 < 0x4a2a),&local_40,4);
    if (HVar4 < 0) {
      local_38 = (IErrorInfo *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_38);
      if (local_38 != (IErrorInfo *)0x0) {
        (*local_38->lpVtbl->Release)(local_38);
      }
    }
    if (param_3 != '\0') {
      pHVar5 = GetActiveWindow();
      DefWindowProcW(param_1,0x86,(ulonglong)(pHVar5 != param_1),0);
      DefWindowProcW(param_1,0x86,(ulonglong)(pHVar5 == param_1),0);
    }
  }
LAB_14038b711:
  return uVar6 & 0xffffffffffffff01;
}


