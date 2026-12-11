// FUN_1400a2f52 @ 1400a2f52 size=161

void FUN_1400a2f52(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar1 = param_2[1];
  uVar4 = param_2[3] - lVar1;
  uVar2 = uVar4 >> 5;
  lVar3 = param_1[2];
  if ((ulonglong)(*param_1 - lVar3) < uVar2) {
    FUN_14046c962(param_1,lVar3,uVar2,8,0x20);
    lVar3 = param_1[2];
  }
  else if (param_2[3] == lVar1) goto LAB_1400a2fa4;
  FUN_140469a10(lVar3 * 0x20 + param_1[1],lVar1,uVar4);
LAB_1400a2fa4:
  param_1[2] = lVar3 + uVar2;
  FUN_1400011d8(param_2[2],*param_2,8,0x20);
  return;
}


