// FUN_1403b5572 @ 1403b5572 size=82

void FUN_1403b5572(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0xb0) == '\0') {
    uVar3 = 0;
    do {
      if (uVar3 < 7) {
        uVar1 = 1;
        do {
          uVar2 = uVar1 >> ((byte)uVar3 & 0x1f);
          uVar1 = uVar1 + 1;
        } while (uVar2 == 0);
LAB_1403b55b0:
        uVar3 = uVar3 + 1;
      }
      else {
        SwitchToThread();
        if (uVar3 < 0xb) goto LAB_1403b55b0;
      }
    } while (*(char *)(param_1 + 0xb0) == '\0');
  }
  return;
}


