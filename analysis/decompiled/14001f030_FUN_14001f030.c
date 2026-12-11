// FUN_14001f030 @ 14001f030 size=68

ulonglong FUN_14001f030(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 unaff_RBX;
  ulonglong uVar3;
  
  uVar1 = param_1[2];
  uVar3 = uVar1 + param_3;
  uVar2 = param_1[1];
  if (uVar2 >= uVar3 && !CARRY8(uVar1,param_3)) {
    FUN_140469a10(uVar1 + *param_1);
    param_1[2] = uVar3;
  }
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar2 < uVar3 || CARRY8(uVar1,param_3)) &
         0xffffffff;
}


