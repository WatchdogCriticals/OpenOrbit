// FUN_14022d66d @ 14022d66d size=78

void FUN_14022d66d(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (*param_1 == 0) {
    uVar3 = 0;
    do {
      if (uVar3 < 7) {
        uVar1 = 1;
        do {
          uVar2 = uVar1 >> ((byte)uVar3 & 0x1f);
          uVar1 = uVar1 + 1;
        } while (uVar2 == 0);
LAB_14022d6a9:
        uVar3 = uVar3 + 1;
      }
      else {
        SwitchToThread();
        if (uVar3 < 0xb) goto LAB_14022d6a9;
      }
    } while (*param_1 == 0);
  }
  return;
}


