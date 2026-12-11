// FUN_1403149c5 @ 1403149c5 size=212

void FUN_1403149c5(undefined1 *param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined2 uVar3;
  longlong lVar4;
  
  lVar4 = 2;
  puVar2 = (ushort *)FUN_140312e79(param_2);
  if (puVar2 == (ushort *)0x0 || lVar4 != 2) {
    *param_1 = 0xc;
    *(undefined **)(param_1 + 8) = &DAT_1405547a0;
    *(undefined8 *)(param_1 + 0x10) = 0xf;
  }
  else {
    uVar1 = *puVar2 << 8 | *puVar2 >> 8;
    uVar3 = 9;
    if (uVar1 < 0xfefc) {
      switch(uVar1) {
      case 0x300:
        uVar3 = 1;
        break;
      case 0x301:
        uVar3 = 2;
        break;
      case 0x302:
        uVar3 = 3;
        break;
      case 0x303:
        uVar3 = 4;
        break;
      case 0x304:
        uVar3 = 5;
        break;
      default:
        if (uVar1 == 2) {
          uVar3 = 0;
        }
      }
    }
    else if (uVar1 == 0xfefc) {
      uVar3 = 8;
    }
    else if (uVar1 == 0xfefd) {
      uVar3 = 7;
    }
    else if (uVar1 == 0xfeff) {
      uVar3 = 6;
    }
    *(undefined2 *)(param_1 + 2) = uVar3;
    *(ushort *)(param_1 + 4) = uVar1;
    *param_1 = 0xff;
  }
  return;
}


