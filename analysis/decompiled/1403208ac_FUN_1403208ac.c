// FUN_1403208ac @ 1403208ac size=114

void FUN_1403208ac(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_140322823(*(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x1a),param_2);
  uVar3 = *(uint *)(param_1 + 0x1c);
  local_20 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  FUN_140348900(param_2,(longlong)&local_20 + 1,&local_1c);
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  uVar3 = (uint)lVar2;
  local_1c = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  FUN_140348900(param_2,(longlong)&local_1c + 1,(longlong)register0x00000020 + -0x18);
  FUN_140348900(param_2,lVar1,lVar2 + lVar1);
  return;
}


