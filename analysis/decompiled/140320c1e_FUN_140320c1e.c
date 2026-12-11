// FUN_140320c1e @ 140320c1e size=116

void FUN_140320c1e(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  ushort local_1c;
  ushort local_1a;
  
  uVar3 = FUN_1403064d8(*(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x1a));
  local_1c = uVar3 << 8 | uVar3 >> 8;
  FUN_140348900(param_2,&local_1c);
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  uVar3 = (ushort)lVar2;
  local_1a = uVar3 << 8 | uVar3 >> 8;
  FUN_140348900(param_2,&local_1a);
  FUN_140348900(param_2,lVar1,lVar2 + lVar1);
  return;
}


