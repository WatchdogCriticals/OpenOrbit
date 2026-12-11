// FUN_140469890 @ 140469890 size=72

ulonglong FUN_140469890(longlong param_1)

{
  ulonglong uVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  
  uVar1 = FUN_1404698e0(&IMAGE_DOS_HEADER_140000000);
  if ((int)uVar1 != 0) {
    p_Var2 = _FindPESection((PBYTE)&IMAGE_DOS_HEADER_140000000,param_1 - 0x140000000);
    uVar1 = 0;
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar1 = (ulonglong)(~p_Var2->Characteristics >> 0x1f);
    }
  }
  return uVar1;
}


