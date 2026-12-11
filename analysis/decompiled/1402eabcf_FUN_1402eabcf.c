// FUN_1402eabcf @ 1402eabcf size=161

void FUN_1402eabcf(uint *param_1,int param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  undefined1 local_208 [244];
  undefined1 local_114 [244];
  
  iVar1 = param_2 * 0x80 + 0x80;
  if (param_4 == '\0') {
    FUN_14046a0b0(local_208,0,0xf4);
    iVar1 = FUN_14043f3d0(param_3,iVar1,local_208);
  }
  else {
    FUN_14046a0b0(local_208,0,0xf4);
    iVar1 = FUN_14043f5d0(param_3,iVar1,local_208);
  }
  if (iVar1 == 0) {
    FUN_140469a10(local_114,local_208,0xf4);
    FUN_140469a10(param_1 + 1,local_114,0xf4);
  }
  *param_1 = (uint)(iVar1 != 0);
  return;
}


