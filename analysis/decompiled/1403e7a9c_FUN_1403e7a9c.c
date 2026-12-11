// FUN_1403e7a9c @ 1403e7a9c size=291

longlong FUN_1403e7a9c(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  void *_Buf1;
  void *_Buf2;
  ulonglong uVar1;
  void *_Buf2_00;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong _Size;
  longlong lVar7;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar7 = param_4 * 0xe0;
    lVar6 = param_4 * 0x188;
    param_1 = FUN_1403e7a9c(param_1,param_1 + lVar7,param_1 + lVar6,param_4);
    param_2 = FUN_1403e7a9c(param_2,param_2 + lVar7,param_2 + lVar6,param_4);
    param_3 = FUN_1403e7a9c(param_3,lVar7 + param_3,lVar6 + param_3,param_4);
  }
  _Buf1 = *(void **)(param_1 + 8);
  uVar4 = *(ulonglong *)(param_1 + 0x10);
  _Buf2 = *(void **)(param_2 + 8);
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar5 = uVar1;
  if (uVar4 < uVar1) {
    uVar5 = uVar4;
  }
  iVar3 = memcmp(_Buf1,_Buf2,uVar5);
  uVar5 = uVar4 - uVar1;
  if (iVar3 != 0) {
    uVar5 = (longlong)iVar3;
  }
  _Buf2_00 = *(void **)(param_3 + 8);
  uVar2 = *(ulonglong *)(param_3 + 0x10);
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


