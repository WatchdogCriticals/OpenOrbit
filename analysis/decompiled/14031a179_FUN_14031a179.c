// FUN_14031a179 @ 14031a179 size=311

void FUN_14031a179(undefined1 *param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined2 uVar3;
  longlong lVar4;
  
  lVar4 = 2;
  puVar2 = (ushort *)FUN_140312e79(param_2);
  if (puVar2 == (ushort *)0x0 || lVar4 != 2) {
    *param_1 = 0xc;
    *(undefined **)(param_1 + 8) = &DAT_140554313;
    *(undefined8 *)(param_1 + 0x10) = 10;
  }
  else {
    uVar1 = *puVar2 << 8 | *puVar2 >> 8;
    uVar3 = 0xf;
    if (uVar1 < 0x100) {
      switch(uVar1) {
      case 0x17:
        uVar3 = 0;
        break;
      case 0x18:
        uVar3 = 1;
        break;
      case 0x19:
        uVar3 = 2;
        break;
      case 0x1d:
        uVar3 = 3;
        break;
      case 0x1e:
        uVar3 = 4;
      }
    }
    else if (uVar1 < 0x200) {
      switch(uVar1) {
      case 0x100:
        uVar3 = 5;
        break;
      case 0x101:
        uVar3 = 6;
        break;
      case 0x102:
        uVar3 = 7;
        break;
      case 0x103:
        uVar3 = 8;
        break;
      case 0x104:
        uVar3 = 9;
      }
    }
    else if (uVar1 < 0x202) {
      if (uVar1 == 0x200) {
        uVar3 = 10;
      }
      else if (uVar1 == 0x201) {
        uVar3 = 0xb;
      }
    }
    else if (uVar1 == 0x202) {
      uVar3 = 0xc;
    }
    else if (uVar1 == 0x11eb) {
      uVar3 = 0xd;
    }
    else if (uVar1 == 0x11ec) {
      uVar3 = 0xe;
    }
    *(undefined2 *)(param_1 + 2) = uVar3;
    *(ushort *)(param_1 + 4) = uVar1;
    *param_1 = 0xff;
  }
  return;
}


