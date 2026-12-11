// FUN_140198db4 @ 140198db4 size=208

undefined8 *
FUN_140198db4(undefined8 *param_1,longlong param_2,undefined8 *param_3,longlong param_4)

{
  char cVar1;
  undefined8 unaff_RBP;
  undefined8 uVar2;
  longlong local_68 [7];
  
  cVar1 = FUN_140198e84(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),*(undefined1 *)(param_2 + 0x98))
                        & 0xffffffff,param_3);
  uVar2 = 3;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      FUN_140199109(local_68,*(undefined8 *)(param_2 + 0x88));
      if (local_68[0] != -1) {
        FUN_1400827b6(local_68);
      }
    }
    else {
      FUN_140199464(*(undefined8 *)(param_2 + 0x88),param_3);
      uVar2 = 5;
    }
  }
  *param_1 = uVar2;
  (**(code **)(**(longlong **)(param_4 + 0x30) + 0x10))();
  (**(code **)(**(longlong **)(param_4 + 0x38) + 0x10))();
  FUN_1400011d8(*param_3,param_3[1],1,1);
  return param_1;
}


