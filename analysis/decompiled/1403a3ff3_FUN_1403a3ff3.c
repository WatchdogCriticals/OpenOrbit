// FUN_1403a3ff3 @ 1403a3ff3 size=78

void FUN_1403a3ff3(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((*(ulonglong *)(param_1 + 0x18) & 1) == 0) {
    uVar3 = 0;
    do {
      if (uVar3 < 7) {
        uVar1 = 1;
        do {
          uVar2 = uVar1 >> ((byte)uVar3 & 0x1f);
          uVar1 = uVar1 + 1;
        } while (uVar2 == 0);
LAB_1403a402f:
        uVar3 = uVar3 + 1;
      }
      else {
        SwitchToThread();
        if (uVar3 < 0xb) goto LAB_1403a402f;
      }
    } while ((*(ulonglong *)(param_1 + 0x18) & 1) == 0);
  }
  return;
}


