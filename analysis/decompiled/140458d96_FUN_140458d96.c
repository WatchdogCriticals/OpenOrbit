// FUN_140458d96 @ 140458d96 size=60

bool FUN_140458d96(longlong *param_1,wchar_t *param_2)

{
  int iVar1;
  bool bVar2;
  
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    bVar2 = *param_1 == 0;
  }
  else {
    if (param_1[2] == 0) {
      return false;
    }
    iVar1 = wcscmp(param_2,(wchar_t *)param_1[2]);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


