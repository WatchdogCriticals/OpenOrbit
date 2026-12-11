// FUN_140407bc1 @ 140407bc1 size=146

ulonglong FUN_140407bc1(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 local_28;
  undefined8 local_20;
  
  local_28 = param_1;
  local_20 = param_2;
  uVar1 = FUN_1404003d9(&local_28);
  iVar2 = FUN_1404003d9(&local_28);
  iVar3 = FUN_1404003d9(&local_28);
  uVar4 = 0;
  if ((uVar1 != 0xffffffff) && (iVar2 != -1)) {
    uVar1 = (uVar1 & 0x1fffdf) - 0x41;
    if (iVar3 == -1) {
      if (uVar1 < 0x1a) {
        uVar4 = (ulonglong)(iVar2 == 0x7c || iVar2 == 0x3a);
        goto LAB_140407c49;
      }
    }
    else if ((uVar1 < 0x1a) && (((iVar2 == 0x7c || (iVar2 == 0x3a)) && (iVar3 - 0x23U < 0x3a)))) {
      uVar4 = 0x200000010001001 >> ((byte)(iVar3 - 0x23U) & 0x3f);
      goto LAB_140407c49;
    }
    uVar4 = 0;
  }
LAB_140407c49:
  return uVar4 & 0xffffffffffffff01;
}


