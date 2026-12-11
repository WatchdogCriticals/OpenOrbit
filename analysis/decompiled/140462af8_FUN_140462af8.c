// FUN_140462af8 @ 140462af8 size=67

longlong FUN_140462af8(ulonglong *param_1,ulonglong *param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  
  bVar4 = *param_1 < *param_2;
  if (1 < param_3) {
    lVar3 = (longlong)param_2 - (longlong)param_1;
    lVar2 = param_3 - 1;
    do {
      param_1 = param_1 + 1;
      puVar1 = (ulonglong *)(lVar3 + (longlong)param_1);
      bVar4 = *param_1 < *puVar1 || *param_1 - *puVar1 < (ulonglong)bVar4;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return -1 - ((longlong)((ulonglong)bVar4 - 1) >> 0x3f);
}


