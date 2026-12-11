// FUN_1400ccbca @ 1400ccbca size=148

ulonglong FUN_1400ccbca(longlong param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar4 = param_2;
  uVar2 = FUN_1403646e0();
  lVar3 = uVar2 + param_3;
  if (CARRY8(uVar2,param_3)) {
LAB_1400ccc43:
    cVar1 = FUN_1400ccc5e(param_1,param_2);
    return CONCAT71((int7)((ulonglong)param_1 >> 8),'\x02' - cVar1) & 0xffffffff;
  }
  uVar5 = (int)uVar4 + param_4;
  if (999999999 < uVar5) {
    if (lVar3 == -1) goto LAB_1400ccc43;
    lVar3 = lVar3 + 1;
    uVar5 = uVar5 + 0xc4653600;
  }
  if (param_1 == 0) {
    uVar2 = FUN_1401e9038(param_2,lVar3,uVar5);
    return uVar2;
  }
  if (param_1 == 1) {
    uVar2 = FUN_1401e92c6();
    return uVar2;
  }
  uVar2 = FUN_1401e9607();
  return uVar2;
}


