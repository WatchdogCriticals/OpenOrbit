// FUN_1401e0726 @ 1401e0726 size=271

void FUN_1401e0726(undefined1 *param_1,longlong *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  BSTR bstrString;
  BSTR bstrString_00;
  longlong local_50;
  IErrorInfo *local_48;
  
  bstrString = (BSTR)FUN_140420792(&DAT_1404e4018,3);
  uVar1 = param_4[1];
  bstrString_00 = (BSTR)FUN_140420792(uVar1,param_4[2]);
  local_50 = 0;
  iVar2 = (**(code **)(*param_2 + 0xa0))(param_2,bstrString,bstrString_00,0x30,param_3,&local_50);
  if (iVar2 < 0) {
    local_48 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_48);
    *(int *)(param_1 + 4) = iVar2;
    *param_1 = 0;
    if (local_48 != (IErrorInfo *)0x0) {
      (*local_48->lpVtbl->Release)(local_48);
    }
  }
  else if (local_50 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *param_1 = 0;
  }
  else {
    *(longlong *)(param_1 + 8) = local_50;
    *param_1 = 0xff;
  }
  if (bstrString_00 != (BSTR)0x0) {
    SysFreeString(bstrString_00);
  }
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  FUN_1400011d8(*param_4,uVar1,1,1);
  return;
}


