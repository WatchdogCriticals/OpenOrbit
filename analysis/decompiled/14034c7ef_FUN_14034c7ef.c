// FUN_14034c7ef @ 14034c7ef size=92

bool FUN_14034c7ef(longlong param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  void *_Buf1;
  void *_Buf2;
  size_t _Size;
  size_t sVar3;
  
  if (param_1 == param_2) {
    bVar1 = true;
  }
  else {
    _Size = CONCAT71((int7)((ulonglong)param_2 >> 8),-2 < param_2 || -2 < param_1);
    if (-2 >= param_2 && -2 >= param_1) {
      _Buf1 = (void *)FUN_14034bf87();
      sVar3 = _Size;
      _Buf2 = (void *)FUN_14034bf87(param_2);
      if (_Size == sVar3) {
        iVar2 = memcmp(_Buf1,_Buf2,_Size);
        return iVar2 == 0;
      }
    }
    bVar1 = false;
  }
  return bVar1;
}


