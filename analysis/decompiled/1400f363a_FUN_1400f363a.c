// FUN_1400f363a @ 1400f363a size=74

undefined8 FUN_1400f363a(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong local_20;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x18);
  FUN_1403e2de1();
  uVar4 = lVar2 - lVar1;
  if (uVar4 == 0) {
    uVar3 = 0;
  }
  else {
    local_20 = *(longlong *)(param_1 + 0x20);
    uVar3 = FUN_140487eb4((uVar4 >> 5) + local_20,&local_20,&DAT_14053fe38);
  }
  return uVar3;
}


