// FUN_140017250 @ 140017250 size=148

ulonglong FUN_140017250(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined4 local_40 [3];
  byte local_34;
  byte local_33;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x20);
  cVar4 = (*pcVar3)(uVar1,0x27);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 == '\0') {
    FUN_140017350(local_40,*param_1,1,0);
    if ((ulonglong)local_33 < 0x81) {
      cVar4 = (**(code **)(lVar2 + 0x18))
                        (uVar1,(longlong)local_40 + (ulonglong)local_34,
                         (ulonglong)local_33 - (ulonglong)local_34);
    }
    else {
      cVar4 = (*pcVar3)(uVar1,local_40[0]);
    }
    if (cVar4 == '\0') {
      uVar5 = (*pcVar3)(uVar1,0x27);
      uVar6 = (ulonglong)uVar5;
    }
  }
  return uVar6 & 0xffffffff;
}


