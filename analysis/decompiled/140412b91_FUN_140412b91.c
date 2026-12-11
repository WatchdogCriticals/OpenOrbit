// FUN_140412b91 @ 140412b91 size=295

longlong FUN_140412b91(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  void *_Buf1;
  void *_Buf2;
  ulonglong uVar1;
  void *_Buf2_00;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong _Size;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar3 = param_4 * 0x140;
    lVar7 = param_4 * 0x230;
    param_1 = FUN_140412b91(param_1,param_1 + lVar3,param_1 + lVar7,param_4);
    param_2 = FUN_140412b91(param_2,param_2 + lVar3,param_2 + lVar7,param_4);
    param_3 = FUN_140412b91(param_3,lVar3 + param_3,lVar7 + param_3,param_4);
  }
  _Buf1 = *(void **)(param_1 + 8);
  uVar5 = *(ulonglong *)(param_1 + 0x10);
  _Buf2 = *(void **)(param_2 + 8);
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar6 = uVar1;
  if (uVar5 < uVar1) {
    uVar6 = uVar5;
  }
  iVar4 = memcmp(_Buf1,_Buf2,uVar6);
  uVar6 = uVar5 - uVar1;
  if (iVar4 != 0) {
    uVar6 = (longlong)iVar4;
  }
  _Buf2_00 = *(void **)(param_3 + 8);
  uVar2 = *(ulonglong *)(param_3 + 0x10);
  _Size = uVar5;
  if (uVar2 <= uVar5) {
    _Size = uVar2;
  }
  iVar4 = memcmp(_Buf1,_Buf2_00,_Size);
  uVar5 = uVar5 - uVar2;
  if (iVar4 != 0) {
    uVar5 = (longlong)iVar4;
  }
  if (-1 < (longlong)(uVar5 ^ uVar6)) {
    uVar5 = uVar2;
    if (uVar1 < uVar2) {
      uVar5 = uVar1;
    }
    iVar4 = memcmp(_Buf2,_Buf2_00,uVar5);
    uVar5 = uVar1 - uVar2;
    if (iVar4 != 0) {
      uVar5 = (longlong)iVar4;
    }
    param_1 = param_2;
    if ((longlong)(uVar5 ^ uVar6) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}


