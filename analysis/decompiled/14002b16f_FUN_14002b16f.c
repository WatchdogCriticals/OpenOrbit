// FUN_14002b16f @ 14002b16f size=11066

/* WARNING: Type propagation algorithm not settling */

uint * FUN_14002b16f(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  uint *puVar2;
  
  switch(param_2) {
  case 2:
    if (*param_1 != 0x74) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&UINT_14057bb40 + 3);
    bVar1 = param_1[1];
    break;
  case 3:
    bVar1 = *param_1;
    if (bVar1 == 0x76) {
      if (param_1[1] != 0x69) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x4a;
      bVar1 = param_1[2];
joined_r0x00014002d83c:
      if (bVar1 == 0x61) {
        return puVar2;
      }
      return (uint *)0xff;
    }
    if (bVar1 == 100) {
      if (param_1[1] != 0x6e) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x1f;
      bVar1 = param_1[2];
      goto joined_r0x00014002b938;
    }
    if (bVar1 != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x67) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0xd;
    bVar1 = param_1[2];
    break;
  case 4:
    switch(*param_1) {
    case 100:
      if (param_1[1] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x74) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x20;
      bVar1 = param_1[3];
      break;
    case 0x65:
      if (param_1[1] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x61) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x21;
      bVar1 = param_1[3];
joined_r0x00014002d642:
      if (bVar1 == 0x67) {
        return puVar2;
      }
      return (uint *)0xff;
    case 0x66:
      if (param_1[1] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[3] == 0x6d) {
        return (uint *)0x25;
      }
      return (uint *)0xff;
    case 0x67:
    case 0x69:
    case 0x6a:
    case 0x6b:
      return (uint *)0xff;
    case 0x68:
      if (param_1[1] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x73) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x26;
      bVar1 = param_1[3];
      goto joined_r0x00014002b938;
    case 0x6c:
      if (param_1[1] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[3] == 0x6b) {
        return (uint *)0x2d;
      }
      return (uint *)0xff;
    default:
      if (*param_1 != 0x76) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x72) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x49;
      bVar1 = param_1[3];
      goto joined_r0x00014002bbb8;
    }
    break;
  case 5:
    if (*param_1 != 0x72) {
      if (*param_1 != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[4] == 0x77) {
        return (uint *)0xe;
      }
      return (uint *)0xff;
    }
    if (param_1[1] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x67) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x36;
    bVar1 = param_1[4];
    break;
  case 6:
    bVar1 = *param_1;
    if (0x6e < bVar1) {
      if (bVar1 == 0x6f) {
        if (param_1[1] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x67) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x69) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x30;
        bVar1 = param_1[5];
        goto joined_r0x00014002bde5;
      }
      if (bVar1 == 0x70) {
        if (param_1[1] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x67) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x6d) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x31;
        bVar1 = param_1[5];
        goto joined_r0x00014002d83c;
      }
      if (bVar1 != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x76) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x40;
      bVar1 = param_1[5];
      goto joined_r0x00014002c190;
    }
    if (bVar1 == 0x61) {
      if (param_1[1] != 99) {
        return (uint *)0xff;
      }
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[5] == 0x74) {
        return (uint *)0x0;
      }
      return (uint *)0xff;
    }
    if (bVar1 != 99) {
      if (bVar1 != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x78) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[4] != 99) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x22;
      bVar1 = param_1[5];
      goto joined_r0x00014002b938;
    }
    if (param_1[1] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x6b) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x69) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x1e;
    bVar1 = param_1[5];
    break;
  case 7:
    bVar1 = *param_1;
    switch(bVar1) {
    case 0x72:
      if (param_1[1] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x66) {
        return (uint *)0xff;
      }
      if (param_1[3] == 0x72) {
        if (param_1[4] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x73) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x39;
        bVar1 = param_1[6];
        goto joined_r0x00014002cb78;
      }
      if (param_1[3] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x65) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x37;
      break;
    case 0x73:
    case 0x76:
      goto LAB_14002b198;
    case 0x74:
      if (param_1[1] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x65) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)&DAT_14057bc44;
      break;
    case 0x75:
      if (param_1[1] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x67) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[5] != 100) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)&DAT_14057bc47;
      bVar1 = param_1[6];
      goto joined_r0x00014002b65e;
    case 0x77:
      if (param_1[1] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x6e) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)&DAT_14057bc4b;
      bVar1 = param_1[6];
      goto joined_r0x00014002d642;
    default:
      if (bVar1 != 0x65) {
        if (bVar1 != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[1] != 0x6c) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x73) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x76) {
          return (uint *)0xff;
        }
        if (param_1[6] == 99) {
          return (uint *)0xf;
        }
        return (uint *)0xff;
      }
      if (param_1[1] != 0x78) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x65) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x23;
      bVar1 = param_1[6];
      goto joined_r0x00014002c6f5;
    }
    bVar1 = param_1[6];
joined_r0x00014002c190:
    if (bVar1 == 0x72) {
      return puVar2;
    }
    return (uint *)0xff;
  case 8:
    if (*param_1 == 0x6c) {
      if (param_1[1] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x2e;
      bVar1 = param_1[7];
      goto joined_r0x00014002bde5;
    }
    if (*param_1 != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x66) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x72) {
      if (param_1[3] != 0x6d) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[6] != 99) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x27;
      bVar1 = param_1[7];
      goto joined_r0x00014002cb78;
    }
    if (param_1[4] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x67) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x2a;
    bVar1 = param_1[7];
    break;
  case 9:
    if (*param_1 != 0x66) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x77) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[6] != 100) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x65) {
      return (uint *)0xff;
    }
    puVar2 = &UINT_14057bb24;
    bVar1 = param_1[8];
joined_r0x00014002c82b:
    if (bVar1 == 100) {
      return puVar2;
    }
    return (uint *)0xff;
  case 10:
    bVar1 = *param_1;
    if (bVar1 == 0x75) {
      if (param_1[1] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x67) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6e) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x46;
      bVar1 = param_1[9];
      goto joined_r0x00014002b938;
    }
    if (bVar1 != 0x73) {
      if (bVar1 != 99) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[5] != 99) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x14;
      bVar1 = param_1[9];
      goto joined_r0x00014002bde5;
    }
    if (param_1[1] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[4] != 99) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x6b) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x69) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x41;
    bVar1 = param_1[9];
    break;
  case 0xb:
    if (*param_1 != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x79) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x66) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x65) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&switchD_14002ad05::switchdataD_14057bb38 + 2);
    bVar1 = param_1[10];
    goto joined_r0x00014002c190;
  case 0xc:
    if (*param_1 == 0x6d) {
      if (param_1[1] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x78) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x66) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x77) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[10] != 100) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x2f;
    }
    else {
      if (*param_1 != 99) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x61) {
        if (param_1[1] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[7] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x79) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x70) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x1d;
        bVar1 = param_1[0xb];
        break;
      }
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x75) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x12;
    }
    bVar1 = param_1[0xb];
    goto joined_r0x00014002c6f5;
  case 0xd:
    bVar1 = *param_1;
    if (0x68 < bVar1) {
      if (bVar1 == 0x69) {
        if (param_1[1] != 0x66) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[7] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x6d) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 99) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x29;
        bVar1 = param_1[0xc];
        goto joined_r0x00014002cb78;
      }
      if (bVar1 != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x6d) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[7] != 100) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x66) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x65) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x2c;
      bVar1 = param_1[0xc];
      goto joined_r0x00014002c82b;
    }
    if (bVar1 == 0x61) {
      if (param_1[1] == 99) {
        if (param_1[2] != 99) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x70) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[7] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x67) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x65) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x4;
        bVar1 = param_1[0xc];
        goto joined_r0x00014002c6f5;
      }
      if (param_1[1] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x7a) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x10;
      bVar1 = param_1[0xc];
      goto joined_r0x00014002bde5;
    }
    if (bVar1 != 99) {
      return (uint *)0xff;
    }
    if (param_1[1] == 0x61) {
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[6] != 99) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x11;
      bVar1 = param_1[0xc];
      goto joined_r0x00014002da99;
    }
    if (param_1[1] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x67) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x1a;
    bVar1 = param_1[0xc];
    break;
  case 0xe:
    if (*param_1 == 99) {
      if (param_1[1] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x67) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x74) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x18;
      bVar1 = param_1[0xd];
joined_r0x00014002cb78:
      if (bVar1 == 0x68) {
        return puVar2;
      }
      return (uint *)0xff;
    }
    if (*param_1 != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[1] != 99) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 99) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x68) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x65) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x1;
    bVar1 = param_1[0xd];
    goto joined_r0x00014002b938;
  case 0xf:
    bVar1 = *param_1;
    if (0x71 < bVar1) {
      if (bVar1 != 0x72) {
        if (bVar1 != 0x78) {
          return (uint *)0xff;
        }
        if (param_1[1] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x66) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x6d) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[7] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x70) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 0x6e) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x4f;
        goto LAB_14002c796;
      }
      if (param_1[1] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x66) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 99) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x38;
      bVar1 = param_1[0xe];
      goto joined_r0x00014002bbb8;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x62) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[5] != 99) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x6b) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x79) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x6e) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x34;
LAB_14002c796:
      bVar1 = param_1[0xe];
      goto joined_r0x00014002c6f5;
    }
    if (param_1[1] != 99) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x6c) {
      if (param_1[7] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[9] != 99) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 100) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x6e) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x2;
      bVar1 = param_1[0xe];
      goto joined_r0x00014002d642;
    }
    if (param_1[8] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x67) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x67) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x3;
    bVar1 = param_1[0xe];
    break;
  case 0x10:
    bVar1 = *param_1;
    if (bVar1 == 0x78) {
      if (param_1[1] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x78) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x50;
LAB_14002db8b:
      bVar1 = param_1[0xf];
      goto joined_r0x00014002bde5;
    }
    if (bVar1 == 0x77) {
      if (param_1[1] != 0x77) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x77) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x74) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x4c;
    }
    else {
      if (bVar1 != 99) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6c) {
        if (param_1[8] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[10] != 99) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 100) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0xe] != 0x6e) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x16;
        bVar1 = param_1[0xf];
        goto joined_r0x00014002d642;
      }
      if (param_1[9] != 0x61) {
        if (param_1[9] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[10] != 99) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0xe] != 0x6f) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x19;
        goto LAB_14002db8b;
      }
      if (param_1[10] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x67) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x67) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x17;
    }
    bVar1 = param_1[0xf];
    break;
  case 0x11:
    bVar1 = *param_1;
    if (0x72 < bVar1) {
      if (bVar1 != 0x73) {
        if (bVar1 != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[1] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x73) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x66) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[7] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 99) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 100) {
          return (uint *)0xff;
        }
        if (param_1[0xe] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0xf] != 0x6e) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x45;
        bVar1 = param_1[0x10];
        goto joined_r0x00014002d642;
      }
      if (param_1[1] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x77) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x62) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[9] != 99) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x6b) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x6b) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x65) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x3d;
      bVar1 = param_1[0x10];
      goto joined_r0x00014002bbb8;
    }
    if (bVar1 == 99) {
      if (param_1[1] != 100) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[4] != 99) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[6] != 99) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[10] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x13;
      bVar1 = param_1[0x10];
      goto joined_r0x00014002da99;
    }
    if (bVar1 != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x66) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x6d) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[5] != 100) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x66) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[10] != 100) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 99) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x28;
    bVar1 = param_1[0x10];
    break;
  case 0x12:
    if (*param_1 != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x78) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x79) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x68) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x74) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&UINT_14057bb30 + 2);
    bVar1 = param_1[0x11];
    break;
  case 0x13:
    bVar1 = *param_1;
    if (bVar1 == 0x70) {
      if (param_1[1] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x78) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x79) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x7a) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x10] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x33;
    }
    else {
      if (bVar1 == 0x69) {
        if (param_1[1] != 0x66) {
          return (uint *)0xff;
        }
        if (param_1[2] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x75) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x6d) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[7] != 100) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x66) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 100) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[0xe] != 0x73) {
          return (uint *)0xff;
        }
        if (param_1[0xf] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0x10] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[0x11] != 99) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x2b;
        bVar1 = param_1[0x12];
        break;
      }
      if (bVar1 != 99) {
        return (uint *)0xff;
      }
      if (param_1[1] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[8] != 100) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x10] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x15;
    }
    bVar1 = param_1[0x12];
joined_r0x00014002bde5:
    if (bVar1 == 0x6e) {
      return puVar2;
    }
    return (uint *)0xff;
  case 0x14:
    if (*param_1 != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x77) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x62) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 99) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x6b) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x70) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&switchD_14002ad05::switchdataD_14057bb38 + 3);
    bVar1 = param_1[0x13];
joined_r0x00014002b938:
    if (bVar1 == 0x74) {
      return puVar2;
    }
    return (uint *)0xff;
  case 0x15:
    if (*param_1 != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x77) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x62) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 99) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x6b) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x76) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x6f) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&UINT_14057bb3c + 3);
    bVar1 = param_1[0x14];
    goto joined_r0x00014002bde5;
  case 0x16:
    bVar1 = *param_1;
    if (bVar1 == 0x78) {
      if (param_1[1] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[2] != 100) {
        if (param_1[2] != 99) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[7] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x79) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 0x70) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[0xe] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[0xf] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[0x10] != 0x70) {
          return (uint *)0xff;
        }
        if (param_1[0x11] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[0x12] != 0x69) {
          return (uint *)0xff;
        }
        if (param_1[0x13] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[0x14] != 0x6e) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0x4d;
        bVar1 = param_1[0x15];
        goto joined_r0x00014002c6f5;
      }
      if (param_1[3] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x66) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0x10] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[0x12] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x13] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0x14] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x4e;
    }
    else {
      if (bVar1 != 0x73) {
        if (bVar1 != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[1] != 99) {
          return (uint *)0xff;
        }
        if (param_1[2] != 99) {
          return (uint *)0xff;
        }
        if (param_1[3] != 0x65) {
          return (uint *)0xff;
        }
        if (param_1[4] != 0x73) {
          return (uint *)0xff;
        }
        if (param_1[5] != 0x73) {
          return (uint *)0xff;
        }
        if (param_1[6] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[7] != 99) {
          return (uint *)0xff;
        }
        if (param_1[8] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[9] != 0x6e) {
          return (uint *)0xff;
        }
        if (param_1[10] != 0x74) {
          return (uint *)0xff;
        }
        if (param_1[0xb] != 0x72) {
          return (uint *)0xff;
        }
        if (param_1[0xc] != 0x6f) {
          return (uint *)0xff;
        }
        if (param_1[0xd] != 0x6c) {
          return (uint *)0xff;
        }
        if (param_1[0xe] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[0xf] != 0x6d) {
          return (uint *)0xff;
        }
        if (param_1[0x10] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[0x11] != 0x78) {
          return (uint *)0xff;
        }
        if (param_1[0x12] != 0x2d) {
          return (uint *)0xff;
        }
        if (param_1[0x13] != 0x61) {
          return (uint *)0xff;
        }
        if (param_1[0x14] != 0x67) {
          return (uint *)0xff;
        }
        puVar2 = (uint *)0xa;
        bVar1 = param_1[0x15];
        break;
      }
      if (param_1[1] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x77) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x62) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[9] != 99) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x6b) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0x10] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x12] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0x13] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0x14] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x3e;
    }
    bVar1 = param_1[0x15];
joined_r0x00014002da99:
    if (bVar1 == 0x6c) {
      return puVar2;
    }
    return (uint *)0xff;
  case 0x17:
    if (*param_1 != 99) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[10] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x79) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 99) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&UINT_14057bb18 + 3);
    bVar1 = param_1[0x16];
    goto joined_r0x00014002bbb8;
  case 0x18:
    if (*param_1 != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x77) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x62) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 99) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x6b) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x78) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x6e) {
      return (uint *)0xff;
    }
    puVar2 = &UINT_14057bb3c;
    bVar1 = param_1[0x17];
    goto joined_r0x00014002c6f5;
  case 0x19:
    if (*param_1 == 0x75) {
      if (param_1[1] != 0x70) {
        return (uint *)0xff;
      }
      if (param_1[2] != 0x67) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[5] != 100) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[7] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 99) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x10] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0x12] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x13] != 0x71) {
        return (uint *)0xff;
      }
      if (param_1[0x14] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[0x15] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x16] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[0x17] != 0x74) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x48;
      bVar1 = param_1[0x18];
      goto joined_r0x00014002c6f5;
    }
    if (*param_1 != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[4] != 99) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0x17] != 0x74) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x42;
    bVar1 = param_1[0x18];
    goto joined_r0x00014002bbb8;
  default:
    goto LAB_14002b198;
  case 0x1b:
    if (*param_1 != 0x70) {
      if (*param_1 != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[1] != 99) {
        return (uint *)0xff;
      }
      if (param_1[2] != 99) {
        return (uint *)0xff;
      }
      if (param_1[3] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[4] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[5] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[6] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[7] != 99) {
        return (uint *)0xff;
      }
      if (param_1[8] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[9] != 0x6e) {
        return (uint *)0xff;
      }
      if (param_1[10] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0xb] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0xc] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0xd] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[0xe] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0xf] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[0x10] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x6c) {
        return (uint *)0xff;
      }
      if (param_1[0x12] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0x13] != 0x77) {
        return (uint *)0xff;
      }
      if (param_1[0x14] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0x15] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0x16] != 0x72) {
        return (uint *)0xff;
      }
      if (param_1[0x17] != 0x69) {
        return (uint *)0xff;
      }
      if (param_1[0x18] != 0x67) {
        return (uint *)0xff;
      }
      if (param_1[0x19] != 0x69) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x8;
      bVar1 = param_1[0x1a];
      goto joined_r0x00014002bde5;
    }
    if (param_1[1] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x62) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[5] != 99) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x6b) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x79) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x17] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x18] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0x19] != 0x6c) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x35;
    bVar1 = param_1[0x1a];
    goto joined_r0x00014002bbb8;
  case 0x1c:
    if (*param_1 != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[1] != 99) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 99) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x77) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x15] == 0x6d) {
      if (param_1[0x16] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x17] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x18] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[0x19] != 0x6f) {
        return (uint *)0xff;
      }
      if (param_1[0x1a] != 100) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x7;
    }
    else {
      if (param_1[0x15] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[0x16] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x17] != 0x61) {
        return (uint *)0xff;
      }
      if (param_1[0x18] != 100) {
        return (uint *)0xff;
      }
      if (param_1[0x19] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x1a] != 0x72) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0x6;
    }
    bVar1 = param_1[0x1b];
    goto joined_r0x00014002c6f5;
  case 0x1d:
    if (*param_1 != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[1] != 99) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 99) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xf] == 0x72) {
      if (param_1[0x10] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x11] != 0x71) {
        return (uint *)0xff;
      }
      if (param_1[0x12] != 0x75) {
        return (uint *)0xff;
      }
      if (param_1[0x13] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x14] != 0x73) {
        return (uint *)0xff;
      }
      if (param_1[0x15] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x16] != 0x2d) {
        return (uint *)0xff;
      }
      if (param_1[0x17] != 0x6d) {
        return (uint *)0xff;
      }
      if (param_1[0x18] != 0x65) {
        return (uint *)0xff;
      }
      if (param_1[0x19] != 0x74) {
        return (uint *)0xff;
      }
      if (param_1[0x1a] != 0x68) {
        return (uint *)0xff;
      }
      if (param_1[0x1b] != 0x6f) {
        return (uint *)0xff;
      }
      puVar2 = (uint *)0xc;
      bVar1 = param_1[0x1c];
      goto joined_r0x00014002c82b;
    }
    if (param_1[0xf] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x78) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x68) {
      return (uint *)0xff;
    }
    if (param_1[0x17] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x18] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0x19] != 100) {
      return (uint *)0xff;
    }
    if (param_1[0x1a] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x1b] != 0x72) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)0x9;
    bVar1 = param_1[0x1c];
    goto joined_r0x00014002c6f5;
  case 0x1e:
    if (*param_1 != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[1] != 99) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 99) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x71) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x17] != 0x68) {
      return (uint *)0xff;
    }
    if (param_1[0x18] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x19] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0x1a] != 100) {
      return (uint *)0xff;
    }
    if (param_1[0x1b] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x1c] != 0x72) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&UINT_14057bb08 + 3);
    bVar1 = param_1[0x1d];
    goto joined_r0x00014002c6f5;
  case 0x20:
    if (*param_1 != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[1] != 99) {
      return (uint *)0xff;
    }
    if (param_1[2] != 99) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[7] != 99) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[10] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x77) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x17] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x18] != 100) {
      return (uint *)0xff;
    }
    if (param_1[0x19] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x1a] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0x1b] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0x1c] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0x1d] != 0x61) {
      return (uint *)0xff;
    }
    if (param_1[0x1e] != 0x6c) {
      return (uint *)0xff;
    }
    puVar2 = (uint *)((longlong)&UINT_14057bb04 + 1);
    bVar1 = param_1[0x1f];
joined_r0x00014002c6f5:
    if (bVar1 == 0x73) {
      return puVar2;
    }
    return (uint *)0xff;
  case 0x23:
    if (*param_1 != 99) {
      return (uint *)0xff;
    }
    if (param_1[1] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[2] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[3] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[4] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[5] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[6] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[7] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[8] != 0x73) {
      return (uint *)0xff;
    }
    if (param_1[9] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[10] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0xb] != 0x75) {
      return (uint *)0xff;
    }
    if (param_1[0xc] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0xd] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0xe] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0xf] != 0x79) {
      return (uint *)0xff;
    }
    if (param_1[0x10] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x11] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0x12] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x13] != 0x6c) {
      return (uint *)0xff;
    }
    if (param_1[0x14] != 0x69) {
      return (uint *)0xff;
    }
    if (param_1[0x15] != 99) {
      return (uint *)0xff;
    }
    if (param_1[0x16] != 0x79) {
      return (uint *)0xff;
    }
    if (param_1[0x17] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x18] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x19] != 0x65) {
      return (uint *)0xff;
    }
    if (param_1[0x1a] != 0x70) {
      return (uint *)0xff;
    }
    if (param_1[0x1b] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x1c] != 0x72) {
      return (uint *)0xff;
    }
    if (param_1[0x1d] != 0x74) {
      return (uint *)0xff;
    }
    if (param_1[0x1e] != 0x2d) {
      return (uint *)0xff;
    }
    if (param_1[0x1f] != 0x6f) {
      return (uint *)0xff;
    }
    if (param_1[0x20] != 0x6e) {
      return (uint *)0xff;
    }
    if (param_1[0x21] != 0x6c) {
      return (uint *)0xff;
    }
    puVar2 = &UINT_14057bb1c;
    bVar1 = param_1[0x22];
joined_r0x00014002bbb8:
    if (bVar1 == 0x79) {
      return puVar2;
    }
    goto LAB_14002b198;
  }
joined_r0x00014002b65e:
  if (bVar1 == 0x65) {
    return puVar2;
  }
LAB_14002b198:
  return (uint *)0xff;
}


