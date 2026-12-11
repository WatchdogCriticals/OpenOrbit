// FUN_140385df1 @ 140385df1 size=237

void FUN_140385df1(undefined8 param_1,HWND param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  int iVar3;
  LPWSTR lpString;
  undefined8 uVar4;
  int nMaxCount;
  
  iVar3 = GetWindowTextLengthW(param_2);
  nMaxCount = iVar3 + 1;
  uVar2 = (longlong)nMaxCount * 2;
  if (uVar2 < 0x7fffffffffffffff && -1 < nMaxCount) {
    if (nMaxCount == 0) {
      GetWindowTextW(param_2,(LPWSTR)0x2,0);
      FUN_14046c060(0,(longlong)iVar3,0,&PTR_s____cargo_registry_src_index_crat_14055d638);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lpString = (LPWSTR)FUN_140361f10(8,uVar2);
    if (lpString != (LPWSTR)0x0) {
      GetWindowTextW(param_2,lpString,nMaxCount);
      FUN_140420119(param_1);
      FUN_1400011d8((longlong)nMaxCount,lpString,2,2);
      return;
    }
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  FUN_14046a627(uVar4,uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


