// FUN_140360b90 @ 140360b90 size=94

void FUN_140360b90(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  
  param_3 = param_3 << 4;
  lVar1 = param_2 + -0x10;
  do {
    lVar2 = lVar1;
    if (param_3 == 0) {
      uVar3 = 1;
      iVar4 = 0;
      goto LAB_140360bd4;
    }
    iVar4 = *(int *)(lVar2 + 0x10);
    param_3 = param_3 + -0x10;
    lVar1 = lVar2 + 0x10;
  } while (iVar4 == 0);
  uVar3 = *(undefined8 *)(lVar2 + 0x18);
LAB_140360bd4:
  FUN_1403610a0(0xfffffff4,uVar3,iVar4,param_1 + 0x10,param_1);
  return;
}


