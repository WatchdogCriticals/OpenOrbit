// FUN_1403f96f8 @ 1403f96f8 size=194

ulonglong FUN_1403f96f8(byte param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  
  cVar4 = FUN_1403f3e17();
  if ((param_1 & cVar4 == '\0') == 0) {
LAB_1403f978b:
    uVar6 = FUN_1403f9019(param_2,param_3);
    return uVar6;
  }
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar3 + 0x1d0) != '\0') {
    if (*(char *)(lVar3 + 0x1d0) != '\x01') goto LAB_1403f978b;
    FUN_140361bb0(lVar3 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar3 + 0x1d0) = 0;
  }
  uVar1 = *(undefined1 *)(lVar3 + 0x1cc);
  uVar2 = *(undefined1 *)(lVar3 + 0x1cd);
  *(undefined1 *)(lVar3 + 0x1cc) = 0;
  uVar5 = FUN_1403f9019(param_2,param_3);
  if (*(char *)(lVar3 + 0x1d0) != '\0') {
    if (*(char *)(lVar3 + 0x1d0) == '\x02') {
      return (ulonglong)uVar5;
    }
    FUN_140361bb0(lVar3 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar3 + 0x1d0) = 0;
  }
  *(undefined1 *)(lVar3 + 0x1cc) = uVar1;
  *(undefined1 *)(lVar3 + 0x1cd) = uVar2;
  return (ulonglong)uVar5;
}


