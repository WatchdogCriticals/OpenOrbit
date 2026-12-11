// FUN_1403a54bd @ 1403a54bd size=76

void FUN_1403a54bd(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    uVar3 = 0;
    do {
      if (uVar3 < 7) {
        uVar1 = 1;
        do {
          uVar2 = uVar1 >> ((byte)uVar3 & 0x1f);
          uVar1 = uVar1 + 1;
        } while (uVar2 == 0);
LAB_1403a54f8:
        uVar3 = uVar3 + 1;
      }
      else {
        SwitchToThread();
        if (uVar3 < 0xb) goto LAB_1403a54f8;
      }
    } while (*(char *)(param_1 + 0x30) == '\0');
  }
  return;
}


