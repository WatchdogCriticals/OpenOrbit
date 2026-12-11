// FUN_1401f1804 @ 1401f1804 size=102

ulonglong FUN_1401f1804(longlong param_1,void *param_2,size_t param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 unaff_RSI;
  ulonglong uVar4;
  
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (*(size_t *)(param_1 + 0x10) == param_3) {
    iVar1 = memcmp(*(void **)(param_1 + 8),param_2,param_3);
    if (((iVar1 == 0) &&
        (uVar4 = 0, *(longlong *)(param_1 + 0x18) == -1 || (*(byte *)(param_1 + 0x50) & 1) != 0)) &&
       (*(byte *)(param_1 + 0x51) < 0xc)) {
      uVar3 = *(uint *)(param_1 + 0x38);
      lVar2 = FUN_140364840(*(undefined8 *)(param_1 + 0x30),uVar3);
      uVar4 = (ulonglong)(lVar2 != 0);
      if (lVar2 == 1) {
        uVar4 = (ulonglong)(199999999 < uVar3);
      }
    }
  }
  return uVar4 & 0xffffffff;
}


