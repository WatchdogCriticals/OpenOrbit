// FUN_140318ebf @ 140318ebf size=375

void FUN_140318ebf(undefined1 *param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined2 uVar3;
  longlong lVar4;
  
  lVar4 = 2;
  puVar2 = (ushort *)FUN_140312e79(param_2);
  if (puVar2 == (ushort *)0x0 || lVar4 != 2) {
    *param_1 = 0xc;
    *(undefined **)(param_1 + 8) = &DAT_1405555b0;
    *(undefined8 *)(param_1 + 0x10) = 0xf;
  }
  else {
    uVar1 = *puVar2 << 8 | *puVar2 >> 8;
    uVar3 = 0x10;
    if (uVar1 < 0x804) {
      if (uVar1 < 0x501) {
        if (uVar1 < 0x401) {
          if (uVar1 == 0x201) {
            uVar3 = 0;
          }
          else if (uVar1 == 0x203) {
            uVar3 = 1;
          }
        }
        else if (uVar1 == 0x401) {
          uVar3 = 2;
        }
        else if (uVar1 == 0x403) {
          uVar3 = 3;
        }
      }
      else if (uVar1 < 0x601) {
        if (uVar1 == 0x501) {
          uVar3 = 4;
        }
        else if (uVar1 == 0x503) {
          uVar3 = 5;
        }
      }
      else if (uVar1 == 0x601) {
        uVar3 = 6;
      }
      else if (uVar1 == 0x603) {
        uVar3 = 7;
      }
    }
    else if (uVar1 < 0x904) {
      switch(uVar1) {
      case 0x804:
        uVar3 = 8;
        break;
      case 0x805:
        uVar3 = 9;
        break;
      case 0x806:
        uVar3 = 10;
        break;
      case 0x807:
        uVar3 = 0xb;
        break;
      case 0x808:
        uVar3 = 0xc;
      }
    }
    else if (uVar1 == 0x904) {
      uVar3 = 0xd;
    }
    else if (uVar1 == 0x905) {
      uVar3 = 0xe;
    }
    else if (uVar1 == 0x906) {
      uVar3 = 0xf;
    }
    *(undefined2 *)(param_1 + 2) = uVar3;
    *(ushort *)(param_1 + 4) = uVar1;
    *param_1 = 0xff;
  }
  return;
}


