// FUN_140170773 @ 140170773 size=134

undefined8 FUN_140170773(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 local_300 [712];
  
  uVar2 = *(undefined8 *)(param_2 + 0x350);
  uVar1 = *(undefined4 *)(param_2 + 0x358);
  FUN_140469a10(local_300,param_2 + 0x88,0x2c8);
  FUN_140069cbf(param_1,*param_3,param_3[1],uVar2,uVar1,param_2,local_300,param_4);
  FUN_14007a4bd(param_2);
  return param_1;
}


