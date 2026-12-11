// FUN_140416002 @ 140416002 size=88

void FUN_140416002(undefined8 *param_1,LPCWSTR param_2)

{
  int iVar1;
  
  if ((param_2 == (LPCWSTR)0x0) || (iVar1 = lstrlenW(param_2), iVar1 < 1)) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    return;
  }
  FUN_140420119(param_1);
  return;
}


