// FUN_140094df7 @ 140094df7 size=135

ulonglong FUN_140094df7(longlong param_1)

{
  undefined8 *puVar1;
  void *_Buf2;
  size_t _Size;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_38 [8];
  longlong local_30;
  longlong local_28;
  
  FUN_14008aca0(local_38,param_1);
  _Buf2 = *(void **)(param_1 + 0x150);
  _Size = *(size_t *)(param_1 + 0x158);
  lVar2 = local_28 * 0x168;
  do {
    lVar4 = lVar2;
    if ((lVar4 == 0) || (*(size_t *)(local_30 + 0xa8) != _Size)) break;
    puVar1 = (undefined8 *)(local_30 + 0xa0);
    local_30 = local_30 + 0x168;
    iVar3 = memcmp((void *)*puVar1,_Buf2,_Size);
    lVar2 = lVar4 + -0x168;
  } while (iVar3 == 0);
  FUN_14008ae6b(local_38);
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),lVar4 == 0) & 0xffffffff;
}


