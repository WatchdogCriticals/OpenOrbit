// FUN_1404638f4 @ 1404638f4 size=83

ulonglong FUN_1404638f4(ulonglong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = 1;
  uVar3 = 0;
  lVar5 = 0x40;
  do {
    uVar2 = -(ulonglong)((uint)uVar4 & 1);
    uVar1 = uVar2 & param_1;
    uVar4 = (uVar4 & uVar1) + ((uVar1 ^ uVar4) >> 1);
    uVar3 = (uVar3 >> 1) + (uVar2 & 0x8000000000000000);
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return uVar3;
}


