// FUN_140384355 @ 140384355 size=158

void FUN_140384355(undefined4 *param_1,HMONITOR param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  DWORD DVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_80 [44];
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  undefined8 uStack_24;
  undefined4 local_1c;
  
  local_2c = 0;
  uStack_24 = 0;
  local_3c = 0;
  uStack_34 = 0;
  local_4c = 0;
  uStack_44 = 0;
  local_80._36_8_ = 0;
  uStack_54 = 0;
  local_80._20_4_ = 0;
  local_80._24_4_ = 0;
  local_80._28_4_ = 0;
  local_80._32_4_ = 0;
  local_80._4_4_ = 0;
  local_80._8_4_ = 0;
  local_80._12_4_ = 0;
  local_80._16_4_ = 0;
  local_1c = 0;
  local_80._0_4_ = 0x68;
  BVar1 = GetMonitorInfoW(param_2,(LPMONITORINFO)local_80);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14055d4d8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14055d4d8;
    }
    *(ulonglong *)(param_1 + 2) = (ulonglong)DVar3 << 0x20 | 2;
    uVar2 = 1;
  }
  else {
    puVar5 = (undefined4 *)local_80;
    puVar6 = param_1;
    for (lVar4 = 0x1a; puVar6 = puVar6 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    uVar2 = 0;
  }
  *param_1 = uVar2;
  return;
}


