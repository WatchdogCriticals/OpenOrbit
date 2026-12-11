// FUN_140326e54 @ 140326e54 size=232

undefined8 FUN_140326e54(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  
  uVar1 = *(undefined8 *)(*param_2 + 0xf0);
  uVar2 = *(undefined8 *)(*param_2 + 0xf8);
  FUN_14030ab16(&local_78,0x30,&DAT_140553498,0xd,1,0);
  FUN_14030ab16(&local_60,3,&DAT_1405506b0,1,uVar1,uVar2);
  FUN_140348900(&local_78,local_58,local_50 + local_58);
  FUN_1400011d8(local_60,local_58,1,1);
  FUN_14030ab16(param_1,0x30,local_70,local_68,1,0);
  FUN_1400011d8(local_78,local_70,1,1);
  return param_1;
}


