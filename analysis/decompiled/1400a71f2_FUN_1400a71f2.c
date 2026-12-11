// FUN_1400a71f2 @ 1400a71f2 size=132

undefined8 FUN_1400a71f2(longlong param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_30 [3];
  
  uVar4 = *(ulonglong *)(param_1 + 0x20);
  uVar6 = *(ulonglong *)(param_1 + 0x28);
  uVar7 = uVar4;
  if (uVar4 < uVar6) {
    uVar7 = uVar6;
  }
  lVar5 = 0;
  while( true ) {
    if (param_3 == lVar5) {
      return 0;
    }
    if (uVar7 == uVar6) break;
    cVar2 = *(char *)(*(longlong *)(param_1 + 0x18) + uVar6);
    uVar6 = uVar6 + 1;
    *(ulonglong *)(param_1 + 0x28) = uVar6;
    pcVar1 = (char *)(param_2 + lVar5);
    lVar5 = lVar5 + 1;
    if (cVar2 != *pcVar1) {
      local_30[0] = 9;
      uVar7 = uVar6;
LAB_1400a725a:
      uVar3 = FUN_14034e699(*(longlong *)(param_1 + 0x18),uVar4,uVar7);
      uVar3 = FUN_14047d22a(local_30,uVar3,uVar4);
      return uVar3;
    }
  }
  local_30[0] = 5;
  goto LAB_1400a725a;
}


