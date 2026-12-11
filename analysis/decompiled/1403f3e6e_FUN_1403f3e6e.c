// FUN_1403f3e6e @ 1403f3e6e size=115

void FUN_1403f3e6e(longlong param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  
  while( true ) {
    uVar2 = *(ulonglong *)(param_1 + 0x18);
    uVar1 = *(uint *)(param_1 + 0x20);
    iVar3 = (int)(uVar2 >> 0x20);
    if (uVar1 - iVar3 < 0x100) {
      *(longlong *)(*(longlong *)(param_1 + 0x10) + ((ulonglong)uVar1 & 0xff) * 8) = param_2;
      *(uint *)(param_1 + 0x20) = uVar1 + 1;
      return;
    }
    if (iVar3 != (int)uVar2) break;
    param_2 = FUN_1403f3ee1(param_1,param_2,uVar2 >> 0x20,(ulonglong)uVar1,param_3);
    if (param_2 == 0) {
      return;
    }
  }
  FUN_1403f4045(param_3,param_2);
  return;
}


