// FUN_140320c92 @ 140320c92 size=114

void FUN_140320c92(longlong param_1,uint param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  
  local_28 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18
  ;
  local_38 = 0;
  local_30 = 4;
  FUN_14030c31f(param_3,&local_38);
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x20);
  uVar3 = (ushort)lVar2;
  local_38 = CONCAT62(local_38._2_6_,uVar3 << 8 | uVar3 >> 8);
  FUN_140348900(param_3,&local_38,(longlong)&local_38 + 2);
  FUN_140348900(param_3,lVar1,lVar2 + lVar1);
  return;
}


