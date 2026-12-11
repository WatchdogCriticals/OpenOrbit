// FUN_140457bd6 @ 140457bd6 size=80

void FUN_140457bd6(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if ((uVar2 & 0xffffffef) == 0xf) {
    uVar2 = 0x1f;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    uVar2 = 0x1f;
  }
  iVar1 = 0;
  uVar3 = 4;
  uVar4 = 0;
  do {
    uVar5 = uVar3;
    if (*(int *)(param_1 + 0x18) != 1) {
      uVar5 = uVar4;
    }
    if ((uVar2 >> (uVar5 & 0x1f) & 1) != 0) {
      *(uint *)(param_2 + (longlong)iVar1 * 4) = uVar5;
      iVar1 = iVar1 + 1;
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 - 1;
  } while (uVar4 != 5);
  return;
}


