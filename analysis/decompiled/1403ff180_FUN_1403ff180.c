// FUN_1403ff180 @ 1403ff180 size=112

void FUN_1403ff180(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  plVar2 = *(longlong **)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x18);
  lVar4 = *(longlong *)(param_1 + 0x20);
  lVar1 = lVar4 + lVar3;
  if ((ulonglong)(*plVar2 - lVar1) < param_2) {
    FUN_14046c962(plVar2,lVar1,param_2,1,1);
  }
  FUN_140469a10(plVar2[1] + param_2 + lVar3,lVar3 + plVar2[1],lVar4);
  *(ulonglong *)(param_1 + 0x18) = param_2 + lVar3;
  return;
}


