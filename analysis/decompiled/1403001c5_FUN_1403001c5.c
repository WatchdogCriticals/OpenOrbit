// FUN_1403001c5 @ 1403001c5 size=179

undefined1 *
FUN_1403001c5(undefined1 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 local_55 [12];
  char local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  
  FUN_14030045b(local_55,param_3,param_2 + 0x230);
  lVar1 = *(longlong *)(param_2 + 0x210);
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  (**(code **)(lVar1 + 8))(&local_49,param_2,local_55,param_5,param_6,param_7,param_8);
  uVar2 = 7;
  if (local_49 == '\0') {
    *(undefined8 *)(param_1 + 1) = local_48;
    *(undefined8 *)(param_1 + 9) = uStack_40;
    uVar2 = 0xff;
  }
  *param_1 = uVar2;
  return param_1;
}


