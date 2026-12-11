// FUN_1403c3fab @ 1403c3fab size=124

void FUN_1403c3fab(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  LPITEMIDLIST pIVar2;
  undefined8 uVar3;
  LPCWSTR pszPath;
  
  lVar1 = FUN_14042096b(param_2,param_3);
  if (lVar1 == 0) {
    pszPath = L"";
  }
  else {
    pszPath = *(LPCWSTR *)(lVar1 + 0x10);
  }
  pIVar2 = ILCreateFromPathW(pszPath);
  if (pIVar2 == (LPITEMIDLIST)0x0) {
    FUN_140003e60(param_1 + 1,param_2,param_3);
    FUN_1404208c3(lVar1);
    uVar3 = 0x8000000000000031;
  }
  else {
    param_1[1] = lVar1;
    param_1[2] = pIVar2;
    uVar3 = 0xffffffffffffffff;
  }
  *param_1 = uVar3;
  return;
}


