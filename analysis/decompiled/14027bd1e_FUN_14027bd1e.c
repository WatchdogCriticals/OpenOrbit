// FUN_14027bd1e @ 14027bd1e size=90

void FUN_14027bd1e(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  uVar3 = FUN_140267bbf(param_3);
  FUN_1403abf91(uVar1,uVar2);
  *(undefined8 *)(param_2 + 0x40) = uVar3;
  *(undefined ***)(param_2 + 0x48) = &PTR_FUN_1405422c0;
  FUN_140469a10(param_1,param_2,0xd0);
  return;
}


