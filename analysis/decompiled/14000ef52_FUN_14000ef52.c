// FUN_14000ef52 @ 14000ef52 size=74

bool FUN_14000ef52(longlong param_1)

{
  undefined8 uVar1;
  bool bVar2;
  longlong lVar3;
  undefined1 local_28 [24];
  
  bVar2 = true;
  if (*(longlong *)(param_1 + 0x4d0) == 0) {
    lVar3 = 0x286;
    FUN_1400073f9(local_28);
    uVar1 = FUN_14000ef9c(local_28);
    *(undefined8 *)(param_1 + 0x4c8) = uVar1;
    *(longlong *)(param_1 + 0x4d0) = lVar3;
    bVar2 = lVar3 != 0;
  }
  return bVar2;
}


