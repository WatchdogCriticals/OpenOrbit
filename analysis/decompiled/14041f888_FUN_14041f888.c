// FUN_14041f888 @ 14041f888 size=770

void FUN_14041f888(longlong *param_1,longlong *param_2,DWORD param_3)

{
  longlong lVar1;
  UINT UVar2;
  DWORD DVar3;
  ulonglong uVar4;
  HMODULE lpSource;
  HANDLE hHeap;
  BSTR pOVar5;
  BSTR pOVar6;
  bool bVar7;
  BSTR local_80;
  undefined4 local_74;
  BSTR local_70;
  BSTR local_68;
  undefined2 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  longlong lStack_30;
  
  if (param_2 == (longlong *)0x0) goto LAB_14041fa51;
  local_80 = (BSTR)0x0;
  local_58 = (BSTR)0x0;
  (**(code **)*param_2)(param_2,&DAT_140574aa4,&local_58);
  pOVar5 = local_58;
  if (local_58 == (BSTR)0x0) {
LAB_14041f97b:
    (**(code **)(*param_2 + 0x28))(param_2,&local_80);
  }
  else {
    local_70 = (BSTR)0x0;
    local_74 = 0;
    lVar1 = *(longlong *)local_58;
    local_58 = (BSTR)0x0;
    (**(code **)(lVar1 + 0x18))(pOVar5,&local_70,&local_74,&local_80,&local_58);
    if (local_58 != (BSTR)0x0) {
      SysFreeString(local_58);
    }
    if (local_80 == (BSTR)0x0) {
      pOVar6 = local_70;
LAB_14041f959:
      local_80 = pOVar6;
    }
    else {
      UVar2 = SysStringLen(local_80);
      pOVar6 = local_70;
      if (UVar2 == 0) {
        if (local_80 != (BSTR)0x0) {
          SysFreeString(local_80);
        }
        goto LAB_14041f959;
      }
      if (local_70 != (BSTR)0x0) {
        SysFreeString(local_70);
      }
    }
    (**(code **)(*(longlong *)pOVar5 + 0x10))(pOVar5);
    if ((local_80 == (BSTR)0x0) || (UVar2 = SysStringLen(local_80), UVar2 == 0)) goto LAB_14041f97b;
  }
  pOVar5 = local_80;
  pOVar6 = L"";
  if ((local_80 == (BSTR)0x0) || (UVar2 = SysStringLen(local_80), UVar2 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)UVar2;
    pOVar6 = pOVar5;
  }
  if ((uVar4 != 0) && (pOVar6 + uVar4 != (BSTR)0x2)) {
    pOVar5 = pOVar6 + (uVar4 - 2);
    do {
      if (((4 < (ushort)pOVar5[1] - 9) && (pOVar5[1] != L' ')) || (uVar4 = uVar4 - 1, uVar4 == 0))
      break;
      bVar7 = pOVar5 != (BSTR)0x0;
      pOVar5 = pOVar5 + -1;
    } while (bVar7);
  }
  uStack_50 = pOVar6 + uVar4;
  local_48 = local_48 & 0xffffffffffff0000;
  local_40 = 0;
  local_38 = 1;
  lStack_30 = 0;
  local_58 = pOVar6;
  FUN_14041f63a(&local_40);
  lVar1 = local_40;
  if (local_80 != (BSTR)0x0) {
    SysFreeString(local_80);
  }
  if (lVar1 != -1) {
    *param_1 = lVar1;
    param_1[1] = local_38;
    param_1[2] = lStack_30;
    return;
  }
LAB_14041fa51:
  lpSource = (HMODULE)0x0;
  if (param_3 == 0x535f4f4b) {
    param_3 = 0;
  }
  local_80 = (BSTR)0x0;
  if ((param_3 >> 0x1c & 1) == 0) {
    DVar3 = 0x1300;
  }
  else {
    param_3 = param_3 & 0xefffffff;
    lpSource = LoadLibraryExA("ntdll.dll",(HANDLE)0x0,0x1000);
    DVar3 = 0x1b00;
  }
  DVar3 = FormatMessageW(DVar3,lpSource,param_3,0,(LPWSTR)&local_80,0,(va_list *)0x0);
  if ((DVar3 == 0) || (local_80 == (BSTR)0x0)) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    uVar4 = (ulonglong)DVar3;
    if (local_80 + uVar4 != (BSTR)0x2) {
      pOVar5 = local_80 + (uVar4 - 2);
      while (((ushort)pOVar5[1] - 9 < 5 || (pOVar5[1] == L' '))) {
        uVar4 = uVar4 - 1;
        if ((uVar4 == 0) || (bVar7 = pOVar5 == (BSTR)0x0, pOVar5 = pOVar5 + -1, bVar7)) break;
      }
    }
    local_68 = local_80 + uVar4;
    local_70 = local_80;
    local_60 = 0;
    local_58 = (BSTR)0x0;
    uStack_50 = (BSTR)0x1;
    local_48 = 0;
    FUN_14041f63a(&local_58);
    param_1[2] = local_48;
    *(undefined4 *)param_1 = (undefined4)local_58;
    *(undefined4 *)((longlong)param_1 + 4) = local_58._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_50;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_50._4_4_;
  }
  pOVar5 = local_80;
  if (local_80 != (BSTR)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,pOVar5);
  }
  return;
}


