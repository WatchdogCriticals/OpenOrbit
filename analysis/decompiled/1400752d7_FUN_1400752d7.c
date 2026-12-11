// FUN_1400752d7 @ 1400752d7 size=184

undefined8 FUN_1400752d7(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 unaff_R14;
  int local_2c;
  
  if (param_3 == (longlong *)0x0) goto LAB_140075370;
  iVar4 = (int)&local_2c;
  local_2c = 0;
  uVar2 = FUN_14041c347(param_3);
  if (iVar4 == 0) {
    uVar3 = 0xf;
    if (local_2c - 1U < 0xc) {
      uVar3 = (&DAT_14057a625)[local_2c - 1U];
    }
    cVar1 = (**(code **)(param_1[1] + 0x28))(*param_1,uVar3);
    if (cVar1 == '\0') {
      iVar4 = 1;
LAB_14007535c:
      uVar2 = FUN_14041c3b9(param_3);
      if (iVar4 != 0) goto LAB_14007530b;
    }
    else if (cVar1 == '\x01') {
      iVar4 = 2;
      goto LAB_14007535c;
    }
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  else {
LAB_14007530b:
    (**(code **)(*param_3 + 0x10))(param_3);
    unaff_R14 = uVar2;
  }
LAB_140075370:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return unaff_R14;
}


