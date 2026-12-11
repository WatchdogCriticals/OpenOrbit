// FUN_140060b3f @ 140060b3f size=120

void FUN_140060b3f(longlong param_1,byte param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    uVar4 = *(ulonglong *)(param_1 + 0xd0);
    if (uVar4 == 0) {
      uVar4 = (ulonglong)*(uint *)(param_1 + 0xe0);
    }
    lVar3 = 0;
    do {
      EnableMenuItem(*(HMENU *)(lVar1 + lVar3),(UINT)uVar4,(uint)(param_2 ^ 1) * 2);
      lVar3 = lVar3 + 0x10;
    } while (lVar2 * 0x10 != lVar3);
  }
  FUN_140057cdf(lVar1,lVar2);
  return;
}


