// FUN_14018e506 @ 14018e506 size=187

ulonglong FUN_14018e506(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  undefined1 local_d0 [152];
  undefined8 local_38;
  undefined8 local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  lVar1 = param_2[4];
  uVar6 = *param_2;
  uVar4 = *param_2;
  uVar7 = param_2[1];
  uVar5 = param_2[1];
  lVar2 = param_2[2];
  lVar3 = param_2[3];
  FUN_140469a10(local_d0,param_3,0xc0);
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (((local_28 == lVar2) && (local_20 == lVar3)) && (local_18 == lVar1)) {
    cVar8 = FUN_14034c7ef(local_38,uVar4);
    if (cVar8 != '\0') {
      uVar9 = FUN_14034c7ef(local_30,uVar5);
      uVar10 = (ulonglong)uVar9 ^ 1;
    }
  }
  FUN_1400df140(local_d0);
  FUN_14034c486(uVar6);
  FUN_14034c486(uVar7);
  return uVar10 & 0xffffffff;
}


