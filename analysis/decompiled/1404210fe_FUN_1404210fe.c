// FUN_1404210fe @ 1404210fe size=175

void FUN_1404210fe(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  char *pcVar2;
  BSTR pOVar3;
  UINT UVar4;
  BSTR pOVar5;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  char local_30;
  undefined7 uStack_2f;
  longlong lStack_28;
  
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 < *(uint *)((longlong)param_2 + 0xc)) {
    pcVar2 = (char *)param_2[2];
    *(uint *)(param_2 + 1) = uVar1 + 1;
    pOVar3 = *(BSTR *)(*(longlong *)(*param_2 + 8) + (ulonglong)uVar1 * 8);
    if (pOVar3 == (BSTR)0x0) {
      UVar4 = 0;
      pOVar5 = L"";
    }
    else {
      UVar4 = SysStringLen(pOVar3);
      pOVar5 = L"";
      if (UVar4 != 0) {
        pOVar5 = pOVar3;
      }
    }
    FUN_140001490(&local_38,pOVar5,UVar4);
    if (local_38 == -1) {
      if (*pcVar2 != -1) {
        FUN_140420b76(pcVar2);
      }
      *pcVar2 = '\x06';
      pcVar2[1] = local_30;
    }
    else {
      local_48 = CONCAT71(uStack_2f,local_30);
      lStack_40 = lStack_28;
    }
    *param_1 = local_38;
    param_1[1] = local_48;
    param_1[2] = lStack_40;
  }
  else {
    *param_1 = -1;
  }
  return;
}


