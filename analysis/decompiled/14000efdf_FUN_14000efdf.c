// FUN_14000efdf @ 14000efdf size=141

undefined8 FUN_14000efdf(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_28 [24];
  
  cVar1 = FUN_14000ef52();
  if (cVar1 == '\0') {
LAB_14000f063:
    uVar2 = 0;
  }
  else {
    if (*(longlong *)(param_1 + 0x3d8) == 0) {
      lVar3 = 0x768;
      FUN_1400073f9(local_28);
      uVar2 = FUN_14000ef9c(local_28);
      *(undefined8 *)(param_1 + 0x3d0) = uVar2;
      *(longlong *)(param_1 + 0x3d8) = lVar3;
      if (lVar3 == 0) goto LAB_14000f063;
    }
    if (*(longlong *)(param_1 + 1000) == 0) {
      lVar3 = 0x4a4;
      FUN_1400073f9(local_28);
      uVar2 = FUN_14000ef9c(local_28);
      *(undefined8 *)(param_1 + 0x3e0) = uVar2;
      *(longlong *)(param_1 + 1000) = lVar3;
      if (lVar3 == 0) goto LAB_14000f063;
    }
    uVar2 = 1;
  }
  return uVar2;
}


