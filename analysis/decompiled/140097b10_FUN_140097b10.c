// FUN_140097b10 @ 140097b10 size=106

undefined8 FUN_140097b10(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_2 + 0x570) != '\0') {
    uVar1 = *(undefined4 *)(param_2 + 0x574);
  }
  FUN_140068fc8(param_1,*(undefined4 *)(param_2 + 0x588),uVar1,param_3,param_2 + 0x4e8,param_2,
                *(undefined8 *)(param_2 + 0x578),*(undefined1 *)(param_2 + 0x580));
  FUN_14007a4bd(param_2 + 0x4e8);
  return param_1;
}


