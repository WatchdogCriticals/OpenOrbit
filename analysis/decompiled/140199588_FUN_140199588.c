// FUN_140199588 @ 140199588 size=110

undefined8 FUN_140199588(longlong param_1)

{
  void *_Buf1;
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  char *_Buf2;
  ulonglong _Size;
  
  _Size = (ulonglong)*(uint *)(param_1 + 0x2c);
  if (_Size == 0) {
LAB_1401995d9:
    uVar4 = 0;
  }
  else {
    _Buf1 = *(void **)(param_1 + 8);
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    if (_Size < uVar1) {
      if (*(char *)((longlong)_Buf1 + _Size) < -0x40) {
LAB_1401995ac:
        FUN_14046c1c0(_Buf1,uVar1,0,_Size,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    else if (uVar1 != _Size) goto LAB_1401995ac;
    if (_Size == 4) {
      _Buf2 = "http";
    }
    else {
      if (*(uint *)(param_1 + 0x2c) != 5) goto LAB_1401995d9;
      _Buf2 = "http";
    }
    iVar3 = memcmp(_Buf1,_Buf2,_Size);
    uVar4 = CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),iVar3 == 0);
  }
  return uVar4;
}


