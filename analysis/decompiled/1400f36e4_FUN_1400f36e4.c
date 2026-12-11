// FUN_1400f36e4 @ 1400f36e4 size=110

void FUN_1400f36e4(byte *param_1,longlong param_2,void *param_3,size_t param_4)

{
  void *_Buf1;
  size_t sVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  longlong lVar5;
  
  lVar5 = param_2;
  lVar3 = FUN_14035068d(param_2);
  if (lVar3 == 0) {
    *param_1 = 0xfe;
  }
  else {
    *(longlong *)(param_2 + 0x48) = lVar5;
    _Buf1 = *(void **)(lVar3 + 8);
    sVar1 = *(size_t *)(lVar3 + 0x10);
    bVar4 = 0xd;
    if (sVar1 == param_4) {
      iVar2 = memcmp(_Buf1,param_3,param_4);
      bVar4 = -(iVar2 == 0) | 0xd;
    }
    *param_1 = bVar4;
    *(void **)(param_1 + 8) = _Buf1;
    *(size_t *)(param_1 + 0x10) = sVar1;
    *(size_t *)(param_1 + 0x18) = sVar1;
  }
  return;
}


