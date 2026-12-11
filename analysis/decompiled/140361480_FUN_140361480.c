// FUN_140361480 @ 140361480 size=646

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_140361480(HANDLE param_1,LPCSTR param_2,ulonglong param_3)

{
  code *pcVar1;
  uint nNumberOfCharsToWrite;
  BOOL BVar2;
  WCHAR *lpBuffer;
  WCHAR *lpBuffer_00;
  ulonglong uVar3;
  ulonglong uVar4;
  WCHAR local_2034 [4094];
  undefined8 uStack_38;
  
  uStack_38 = 0x140361492;
  if (param_3 < 0x1001) {
    uVar4 = param_3;
  }
  else {
    uVar4 = 0x1000;
    if (((param_2[0x1000] < -0x40) && (uVar4 = 0xfff, param_2[0xfff] < -0x40)) &&
       (uVar4 = (ulonglong)(-0x41 < param_2[0xffe]) + 0xffd,
       param_2[(ulonglong)(-0x41 < param_2[0xffe]) + 0xffd] < -0x40)) {
      FUN_14046c1c0(param_2,param_3,0,uVar4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b8a8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  nNumberOfCharsToWrite = MultiByteToWideChar(0xfde9,8,param_2,(int)uVar4,local_2034,0x1000);
  if (nNumberOfCharsToWrite == 0) {
    FUN_14046bfb0("Unexpected error in MultiByteToWideChar",0x4f,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b8e8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar4 = (ulonglong)(int)nNumberOfCharsToWrite;
  if (0x1000 < nNumberOfCharsToWrite) {
    FUN_14046c060(0,uVar4,0x1000,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b918);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uStack_38 = uStack_38 & 0xffffffff;
  lpBuffer_00 = local_2034;
  BVar2 = WriteConsoleW(param_1,lpBuffer_00,nNumberOfCharsToWrite,
                        (LPDWORD)((longlong)&uStack_38 + 4),(LPVOID)0x0);
  if (BVar2 == 0) {
    GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    return 1;
  }
  uVar3 = (ulonglong)uStack_38._4_4_;
  if (uVar3 != uVar4) {
    if (uVar4 <= uVar3) {
      FUN_14046c139(uVar3,uVar4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b900);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lpBuffer = local_2034 + uVar3;
    if ((local_2034[uVar3] & 0xfc00U) == 0xdc00) {
      uStack_38 = uStack_38 & 0xffffffff;
      BVar2 = WriteConsoleW(param_1,lpBuffer,1,(LPDWORD)((longlong)&uStack_38 + 4),(LPVOID)0x0);
      if ((BVar2 == 0) && (GetLastError(), (undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930)) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      lpBuffer = local_2034 + uVar3 + 1;
    }
    else if (uStack_38._4_4_ == 0) {
      return 0;
    }
    do {
      lpBuffer_00 = lpBuffer_00 + 1;
    } while (lpBuffer_00 != lpBuffer);
  }
  return 0;
}


