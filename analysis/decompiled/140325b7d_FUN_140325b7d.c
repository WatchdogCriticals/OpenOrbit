// FUN_140325b7d @ 140325b7d size=228

undefined8 FUN_140325b7d(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  
  lVar1 = *param_2;
  FUN_14030ab16(&local_60,0x30,&DAT_140553438,5,1,0);
  FUN_14030ab16(&local_48,3,&DAT_1405506b0,1,lVar1 + 0x50,0x20);
  FUN_140348900(&local_60,local_40,local_38 + local_40);
  FUN_1400011d8(local_48,local_40,1,1);
  FUN_14030ab16(param_1,0x30,local_58,local_50,1,0);
  FUN_1400011d8(local_60,local_58,1,1);
  return param_1;
}


