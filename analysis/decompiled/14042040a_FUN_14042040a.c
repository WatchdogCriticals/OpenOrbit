// FUN_14042040a @ 14042040a size=153

bool FUN_14042040a(undefined8 *param_1,undefined8 *param_2)

{
  BSTR pOVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  UINT UVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  BSTR local_40;
  BSTR local_38;
  undefined2 local_30;
  
  pOVar1 = *(BSTR *)*param_1;
  if (pOVar1 == (BSTR)0x0) {
    uVar7 = 0;
    local_40 = L"";
  }
  else {
    UVar5 = SysStringLen(pOVar1);
    uVar7 = (ulonglong)UVar5;
    local_40 = L"";
    if (UVar5 != 0) {
      local_40 = pOVar1;
    }
  }
  local_38 = local_40 + uVar7;
  local_30 = 0;
  uVar2 = *param_2;
  lVar3 = param_2[1];
  do {
    uVar7 = FUN_14042005f(&local_40);
    if ((uVar7 & 0xffff) == 2) break;
    uVar6 = (undefined4)(uVar7 >> 0x20);
    if ((uVar7 & 1) != 0) {
      uVar6 = 0xfffd;
    }
    cVar4 = (**(code **)(lVar3 + 0x20))(uVar2,uVar6);
  } while (cVar4 == '\0');
  return (int)(uVar7 & 0xffff) != 2;
}


