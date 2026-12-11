// FUN_14003037b @ 14003037b size=93

void FUN_14003037b(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  longlong lVar4;
  bool bVar5;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    lVar4 = 0;
    bVar1 = 0;
    do {
      bVar2 = bVar1;
      bVar1 = *(byte *)(param_2 + lVar4);
      bVar5 = bVar1 != 9 && (bVar1 == 0x7f || bVar1 < 0x20);
      lVar4 = lVar4 + 1;
      bVar1 = bVar2 | bVar5;
    } while (param_3 != lVar4);
    uVar3 = 2;
    if ((bool)(bVar2 | bVar5)) goto LAB_1400303cf;
  }
  FUN_14001133f(param_1,param_2,param_3);
  uVar3 = 0;
LAB_1400303cf:
  *(undefined1 *)(param_1 + 0x20) = uVar3;
  return;
}


