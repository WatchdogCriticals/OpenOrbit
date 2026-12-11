// FUN_1403ea55c @ 1403ea55c size=302

longlong * FUN_1403ea55c(longlong *param_1,longlong *param_2,longlong *param_3,ulonglong param_4)

{
  void *_Buf1;
  void *_Buf2;
  ulonglong uVar1;
  void *_Buf2_00;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong _Size;
  ulonglong uVar5;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    param_1 = (longlong *)
              FUN_1403ea55c(param_1,param_1 + param_4 * 8,param_1 + param_4 * 0xe,param_4);
    param_2 = (longlong *)
              FUN_1403ea55c(param_2,param_2 + param_4 * 8,param_2 + param_4 * 0xe,param_4);
    param_3 = (longlong *)
              FUN_1403ea55c(param_3,param_3 + param_4 * 8,param_3 + param_4 * 0xe,param_4);
  }
  _Buf1 = *(void **)(*param_1 + 8);
  uVar4 = *(ulonglong *)(*param_1 + 0x10);
  _Buf2 = *(void **)(*param_2 + 8);
  uVar1 = *(ulonglong *)(*param_2 + 0x10);
  uVar5 = uVar1;
  if (uVar4 < uVar1) {
    uVar5 = uVar4;
  }
  iVar3 = memcmp(_Buf1,_Buf2,uVar5);
  uVar5 = uVar4 - uVar1;
  if (iVar3 != 0) {
    uVar5 = (longlong)iVar3;
  }
  _Buf2_00 = *(void **)(*param_3 + 8);
  uVar2 = *(ulonglong *)(*param_3 + 0x10);
  _Size = uVar4;
  if (uVar2 <= uVar4) {
    _Size = uVar2;
  }
  iVar3 = memcmp(_Buf1,_Buf2_00,_Size);
  uVar4 = uVar4 - uVar2;
  if (iVar3 != 0) {
    uVar4 = (longlong)iVar3;
  }
  if (-1 < (longlong)(uVar4 ^ uVar5)) {
    uVar4 = uVar2;
    if (uVar1 < uVar2) {
      uVar4 = uVar1;
    }
    iVar3 = memcmp(_Buf2,_Buf2_00,uVar4);
    uVar4 = uVar1 - uVar2;
    if (iVar3 != 0) {
      uVar4 = (longlong)iVar3;
    }
    param_1 = param_2;
    if ((longlong)(uVar4 ^ uVar5) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}


