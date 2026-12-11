// FUN_1402cff63 @ 1402cff63 size=153

undefined8 FUN_1402cff63(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x28);
  lVar3 = FUN_1402c9c0e();
  lVar3 = lVar3 + (lVar1 - lVar2);
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar3 != 0);
}


