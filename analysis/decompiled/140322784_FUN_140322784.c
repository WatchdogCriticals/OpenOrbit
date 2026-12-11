// FUN_140322784 @ 140322784 size=159

void FUN_140322784(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  longlong lVar4;
  ushort local_72;
  undefined1 local_70 [32];
  undefined8 local_50;
  
  FUN_14031f7ea(local_70,&DAT_140551cd0);
  if (param_2 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 8 + lVar4);
      lVar2 = *(longlong *)(param_1 + 0x10 + lVar4);
      uVar3 = (ushort)lVar2;
      local_72 = uVar3 << 8 | uVar3 >> 8;
      FUN_140348900(local_50,&local_72,local_70);
      FUN_140348900(local_50,lVar1,lVar2 + lVar1);
      lVar4 = lVar4 + 0x18;
    } while (param_2 * 0x18 != lVar4);
  }
  FUN_1403215bc(local_70);
  return;
}


