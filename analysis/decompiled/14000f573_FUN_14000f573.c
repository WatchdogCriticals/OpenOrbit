// FUN_14000f573 @ 14000f573 size=150

int FUN_14000f573(ulonglong *param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_38 [24];
  
  uVar4 = *param_2;
  if ((int)uVar4 < 1) {
    iVar1 = 1;
  }
  else {
    uVar3 = (uint)param_1[1] >> 3;
    if (uVar3 != 0) {
      if (uVar4 <= uVar3) {
        uVar3 = uVar4;
      }
      FUN_14000f609(local_38,0x18,param_1,uVar3,param_3,param_4);
      uVar4 = uVar4 - uVar3;
      *param_2 = uVar4;
    }
    uVar3 = (uint)param_1[2];
    uVar2 = (longlong)(int)uVar4;
    if ((ulonglong)uVar3 <= (ulonglong)(longlong)(int)uVar4) {
      uVar2 = (ulonglong)uVar3;
    }
    if (uVar2 != 0) {
      iVar1 = (int)uVar2;
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + iVar1;
      if ((uint)param_1[1] < 0x40) {
        *param_1 = *param_1 & ~(-1L << ((byte)param_1[1] & 0x3f));
      }
      *(uint *)(param_1 + 2) = uVar3 - iVar1;
      uVar4 = uVar4 - iVar1;
      *param_2 = uVar4;
    }
    iVar1 = 2 - (uint)(uVar4 == 0);
  }
  return iVar1;
}


