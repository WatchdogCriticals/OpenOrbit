// FUN_140243942 @ 140243942 size=6668

void FUN_140243942(undefined2 *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined8 uVar2;
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  switch(param_3) {
  case 3:
    if (((*param_2 == 0x41) && (param_2[1] == 100)) && (param_2[2] == 100)) {
      *param_1 = 0;
      return;
    }
    break;
  case 4:
    bVar1 = *param_2;
    if (bVar1 < 0x50) {
      if (bVar1 == 0x48) {
        if (((param_2[1] == 0x6f) && (param_2[2] == 0x6d)) && (param_2[3] == 0x65)) {
          *param_1 = 0x1300;
          return;
        }
      }
      else if ((((bVar1 == 0x49) && (param_2[1] == 0x6e)) && (param_2[2] == 0x66)) &&
              (param_2[3] == 0x6f)) {
        *param_1 = 0x1600;
        return;
      }
    }
    else if (bVar1 == 0x50) {
      if (((param_2[1] == 0x61) && (param_2[2] == 0x74)) && (param_2[3] == 0x68)) {
        *param_1 = 0x2100;
        return;
      }
    }
    else if (((bVar1 == 0x55) && (param_2[1] == 0x73)) &&
            ((param_2[2] == 0x65 && (param_2[3] == 0x72)))) {
      *param_1 = 0x3400;
      return;
    }
    break;
  case 5:
    if (((*param_2 == 0x53) && (param_2[1] == 0x68)) &&
       ((param_2[2] == 0x61 && ((param_2[3] == 0x72 && (param_2[4] == 0x65)))))) {
      *param_1 = 0x2900;
      return;
    }
    break;
  case 6:
    bVar1 = *param_2;
    if (bVar1 == 0x52) {
      if ((((param_2[1] == 0x65) && (param_2[2] == 0x6d)) && (param_2[3] == 0x6f)) &&
         ((param_2[4] == 0x76 && (param_2[5] == 0x65)))) {
        *param_1 = 0x2600;
        return;
      }
    }
    else if (bVar1 == 0x47) {
      if (((param_2[1] == 0x6f) && (param_2[2] == 0x4c)) &&
         ((param_2[3] == 0x65 && ((param_2[4] == 0x66 && (param_2[5] == 0x74)))))) {
        *param_1 = 0x1100;
        return;
      }
    }
    else if ((((bVar1 == 0x46) && (param_2[1] == 0x6f)) && (param_2[2] == 0x6c)) &&
            (((param_2[3] == 100 && (param_2[4] == 0x65)) && (param_2[5] == 0x72)))) {
      *param_1 = 0xc00;
      return;
    }
    break;
  case 7:
    bVar1 = *param_2;
    if (bVar1 < 0x4e) {
      if (bVar1 == 0x43) {
        if (((param_2[1] == 0x61) && (param_2[2] == 0x75)) &&
           ((param_2[3] == 0x74 &&
            (((param_2[4] == 0x69 && (param_2[5] == 0x6f)) && (param_2[6] == 0x6e)))))) {
          *param_1 = 0x400;
          return;
        }
      }
      else if (((bVar1 == 0x47) && (param_2[1] == 0x6f)) &&
              ((((param_2[2] == 0x52 && ((param_2[3] == 0x69 && (param_2[4] == 0x67)))) &&
                (param_2[5] == 0x68)) && (param_2[6] == 0x74)))) {
        *param_1 = 0x1200;
        return;
      }
    }
    else if (bVar1 == 0x4e) {
      if ((((param_2[1] == 0x65) && (param_2[2] == 0x74)) &&
          ((param_2[3] == 0x77 && ((param_2[4] == 0x6f && (param_2[5] == 0x72)))))) &&
         (param_2[6] == 0x6b)) {
        *param_1 = 0x2000;
        return;
      }
    }
    else if (((((bVar1 == 0x52) && (param_2[1] == 0x65)) && (param_2[2] == 0x66)) &&
             ((param_2[3] == 0x72 && (param_2[4] == 0x65)))) &&
            ((param_2[5] == 0x73 && (param_2[6] == 0x68)))) {
      *param_1 = 0x2500;
      return;
    }
    break;
  case 8:
    switch(*param_2) {
    case 0x41:
      if ((((param_2[1] == 100) && (param_2[2] == 0x76)) &&
          ((param_2[3] == 0x61 &&
           (((param_2[4] == 0x6e && (param_2[5] == 99)) && (param_2[6] == 0x65)))))) &&
         (param_2[7] == 100)) {
        *param_1 = 0x100;
        return;
      }
      break;
    case 0x43:
      if ((((((param_2[1] == 0x6f) && (param_2[2] == 0x6d)) && (param_2[3] == 0x70)) &&
           ((param_2[4] == 0x75 && (param_2[5] == 0x74)))) && (param_2[6] == 0x65)) &&
         (param_2[7] == 0x72)) {
        *param_1 = 0x700;
        return;
      }
      break;
    case 0x45:
      if (((((param_2[1] == 0x76) && (param_2[2] == 0x65)) &&
           ((param_2[3] == 0x72 && ((param_2[4] == 0x79 && (param_2[5] == 0x6f)))))) &&
          (param_2[6] == 0x6e)) && (param_2[7] == 0x65)) {
        *param_1 = 0x900;
        return;
      }
      break;
    case 0x46:
      if (((param_2[1] == 0x6c) && (param_2[2] == 0x6f)) &&
         (((param_2[3] == 0x77 &&
           (((param_2[4] == 0x56 && (param_2[5] == 0x69)) && (param_2[6] == 0x65)))) &&
          (param_2[7] == 0x77)))) {
        *param_1 = 0xb00;
        return;
      }
      break;
    case 0x49:
      if ((((param_2[1] == 99) && (param_2[2] == 0x6f)) && (param_2[3] == 0x6e)) &&
         (((param_2[4] == 0x56 && (param_2[5] == 0x69)) &&
          ((param_2[6] == 0x65 && (param_2[7] == 0x77)))))) {
        *param_1 = 0x1500;
        return;
      }
      break;
    case 0x4c:
      if ((((param_2[1] == 0x69) && (param_2[2] == 0x73)) &&
          (((param_2[3] == 0x74 && ((param_2[4] == 0x56 && (param_2[5] == 0x69)))) &&
           (param_2[6] == 0x65)))) && (param_2[7] == 0x77)) {
        *param_1 = 0x1900;
        return;
      }
      break;
    case 0x4d:
      if (((param_2[1] == 0x6f) && (param_2[2] == 0x62)) &&
         ((param_2[3] == 0x69 &&
          ((((param_2[4] == 0x6c && (param_2[5] == 0x65)) && (param_2[6] == 0x4d)) &&
           (param_2[7] == 0x65)))))) {
        *param_1 = 0x1e00;
        return;
      }
    }
    break;
  case 9:
    bVar1 = *param_2;
    switch(bVar1) {
    case 0x51:
      if ((((param_2[1] == 0x75) && (param_2[2] == 0x69)) &&
          ((param_2[3] == 99 &&
           (((param_2[4] == 0x6b && (param_2[5] == 0x4c)) && (param_2[6] == 0x6f)))))) &&
         ((param_2[7] == 0x6f && (param_2[8] == 0x6b)))) {
        *param_1 = 0x2300;
        return;
      }
      break;
    case 0x52:
      break;
    case 0x53:
      if ((((param_2[1] == 0x6c) && (param_2[2] == 0x69)) &&
          ((param_2[3] == 100 &&
           (((param_2[4] == 0x65 && (param_2[5] == 0x73)) && (param_2[6] == 0x68)))))) &&
         ((param_2[7] == 0x6f && (param_2[8] == 0x77)))) {
        *param_1 = 0x2a00;
        return;
      }
      break;
    case 0x54:
      if (((param_2[1] == 0x72) && (param_2[2] == 0x61)) &&
         ((param_2[3] == 0x73 &&
          ((((param_2[4] == 0x68 && (param_2[5] == 0x46)) && (param_2[6] == 0x75)) &&
           ((param_2[7] == 0x6c && (param_2[8] == 0x6c)))))))) {
        *param_1 = 0x3300;
        return;
      }
      break;
    case 0x55:
      if (((param_2[1] == 0x73) && (param_2[2] == 0x65)) &&
         ((param_2[3] == 0x72 && (param_2[4] == 0x47)))) {
        if (param_2[5] == 0x75) {
          if (((param_2[6] == 0x65) && (param_2[7] == 0x73)) && (param_2[8] == 0x74)) {
            *param_1 = 0x3700;
            return;
          }
        }
        else if (((param_2[5] == 0x72) && (param_2[6] == 0x6f)) &&
                ((param_2[7] == 0x75 && (param_2[8] == 0x70)))) {
          *param_1 = 0x3600;
          return;
        }
      }
      break;
    default:
      if (bVar1 == 0x46) {
        if ((((param_2[1] == 0x6f) && (param_2[2] == 0x6e)) &&
            ((param_2[3] == 0x74 && ((param_2[4] == 0x50 && (param_2[5] == 0x61)))))) &&
           ((param_2[6] == 0x6e && ((param_2[7] == 0x65 && (param_2[8] == 0x6c)))))) {
          *param_1 = 0x1000;
          return;
        }
      }
      else if (bVar1 == 0x42) {
        if (param_2[1] == 0x6c) {
          if ((((((param_2[2] == 0x75) && (param_2[3] == 0x65)) && (param_2[4] == 0x74)) &&
               ((param_2[5] == 0x6f && (param_2[6] == 0x6f)))) && (param_2[7] == 0x74)) &&
             (param_2[8] == 0x68)) {
            *param_1 = 0x200;
            return;
          }
        }
        else if ((((param_2[1] == 0x6f) && (param_2[2] == 0x6f)) &&
                 ((param_2[3] == 0x6b &&
                  (((param_2[4] == 0x6d && (param_2[5] == 0x61)) && (param_2[6] == 0x72)))))) &&
                ((param_2[7] == 0x6b && (param_2[8] == 0x73)))) {
          *param_1 = 0x300;
          return;
        }
      }
    }
    break;
  case 10:
    bVar1 = *param_2;
    if (bVar1 < 0x53) {
      if (bVar1 == 0x43) {
        if ((param_2[1] == 0x6f) && (param_2[2] == 0x6c)) {
          if (param_2[3] == 0x75) {
            if (((((param_2[4] == 0x6d) && (param_2[5] == 0x6e)) && (param_2[6] == 0x56)) &&
                ((param_2[7] == 0x69 && (param_2[8] == 0x65)))) && (param_2[9] == 0x77)) {
              *param_1 = 0x600;
              return;
            }
          }
          else if ((((param_2[3] == 0x6f) && (param_2[4] == 0x72)) &&
                   ((param_2[5] == 0x50 &&
                    (((param_2[6] == 0x61 && (param_2[7] == 0x6e)) && (param_2[8] == 0x65)))))) &&
                  (param_2[9] == 0x6c)) {
            *param_1 = 0x500;
            return;
          }
        }
      }
      else if (((bVar1 == 0x4c) && (param_2[1] == 0x6f)) &&
              ((((param_2[2] == 99 && ((param_2[3] == 0x6b && (param_2[4] == 0x4c)))) &&
                (param_2[5] == 0x6f)) &&
               ((((param_2[6] == 99 && (param_2[7] == 0x6b)) && (param_2[8] == 0x65)) &&
                (param_2[9] == 100)))))) {
        *param_1 = 0x1a00;
        return;
      }
    }
    else if (bVar1 == 0x53) {
      if (param_2[1] == 0x6d) {
        if (((((param_2[2] == 0x61) && (param_2[3] == 0x72)) && (param_2[4] == 0x74)) &&
            ((param_2[5] == 0x42 && (param_2[6] == 0x61)))) &&
           ((param_2[7] == 100 && ((param_2[8] == 0x67 && (param_2[9] == 0x65)))))) {
          *param_1 = 0x2b00;
          return;
        }
      }
      else if (((((param_2[1] == 0x74) && (param_2[2] == 0x61)) && (param_2[3] == 0x74)) &&
               (((param_2[4] == 0x75 && (param_2[5] == 0x73)) &&
                ((param_2[6] == 0x4e && ((param_2[7] == 0x6f && (param_2[8] == 0x6e)))))))) &&
              (param_2[9] == 0x65)) {
        *param_1 = 0x2d00;
        return;
      }
    }
    else if (((((bVar1 == 0x54) && (param_2[1] == 0x72)) && (param_2[2] == 0x61)) &&
             ((param_2[3] == 0x73 && (param_2[4] == 0x68)))) &&
            (((param_2[5] == 0x45 && ((param_2[6] == 0x6d && (param_2[7] == 0x70)))) &&
             ((param_2[8] == 0x74 && (param_2[9] == 0x79)))))) {
      *param_1 = 0x3200;
      return;
    }
    break;
  case 0xb:
    if (*param_2 == 0x4d) {
      if (((((param_2[1] == 0x65) && (param_2[2] == 0x6e)) && (param_2[3] == 0x75)) &&
          (((param_2[4] == 0x4f && (param_2[5] == 0x6e)) &&
           (((param_2[6] == 0x53 && ((param_2[7] == 0x74 && (param_2[8] == 0x61)))) &&
            (param_2[9] == 0x74)))))) && (param_2[10] == 0x65)) {
        *param_1 = 0x1d00;
        return;
      }
    }
    else if ((((*param_2 == 0x46) && (param_2[1] == 0x6f)) && (param_2[2] == 0x6c)) &&
            (((((param_2[3] == 100 && (param_2[4] == 0x65)) &&
               ((param_2[5] == 0x72 && ((param_2[6] == 0x53 && (param_2[7] == 0x6d)))))) &&
              (param_2[8] == 0x61)) && ((param_2[9] == 0x72 && (param_2[10] == 0x74)))))) {
      *param_1 = 0xe00;
      return;
    }
    break;
  case 0xc:
    bVar1 = *param_2;
    if (bVar1 < 0x53) {
      if (bVar1 == 0x49) {
        if ((((param_2[1] == 0x43) && (param_2[2] == 0x68)) &&
            ((param_2[3] == 0x61 && ((param_2[4] == 0x74 && (param_2[5] == 0x54)))))) &&
           ((param_2[6] == 0x68 &&
            ((((param_2[7] == 0x65 && (param_2[8] == 0x61)) && (param_2[9] == 0x74)) &&
             ((param_2[10] == 0x65 && (param_2[0xb] == 0x72)))))))) {
          *param_1 = 0x1400;
          return;
        }
      }
      else if ((((bVar1 == 0x4c) && (param_2[1] == 0x6f)) &&
               ((param_2[2] == 99 &&
                ((((((param_2[3] == 0x6b && (param_2[4] == 0x55)) && (param_2[5] == 0x6e)) &&
                   ((param_2[6] == 0x6c && (param_2[7] == 0x6f)))) && (param_2[8] == 99)) &&
                 ((param_2[9] == 0x6b && (param_2[10] == 0x65)))))))) && (param_2[0xb] == 100)) {
        *param_1 = 0x1b00;
        return;
      }
    }
    else if (bVar1 == 0x53) {
      if (((((param_2[1] == 0x74) && (param_2[2] == 0x6f)) && (param_2[3] == 0x70)) &&
          ((((param_2[4] == 0x50 && (param_2[5] == 0x72)) &&
            ((param_2[6] == 0x6f && ((param_2[7] == 0x67 && (param_2[8] == 0x72)))))) &&
           (param_2[9] == 0x65)))) && ((param_2[10] == 0x73 && (param_2[0xb] == 0x73)))) {
        *param_1 = 0x3100;
        return;
      }
    }
    else if (((((((bVar1 == 0x55) && (param_2[1] == 0x73)) && (param_2[2] == 0x65)) &&
               ((param_2[3] == 0x72 && (param_2[4] == 0x41)))) &&
              ((param_2[5] == 99 && ((param_2[6] == 99 && (param_2[7] == 0x6f)))))) &&
             (param_2[8] == 0x75)) &&
            (((param_2[9] == 0x6e && (param_2[10] == 0x74)) && (param_2[0xb] == 0x73)))) {
      *param_1 = 0x3500;
      return;
    }
    break;
  case 0xe:
    bVar1 = *param_2;
    if (bVar1 == 0x4d) {
      if (((((param_2[1] == 0x65) && (param_2[2] == 0x6e)) &&
           ((param_2[3] == 0x75 &&
            (((param_2[4] == 0x4d && (param_2[5] == 0x69)) && (param_2[6] == 0x78)))))) &&
          ((param_2[7] == 0x65 && (param_2[8] == 100)))) &&
         ((param_2[9] == 0x53 &&
          (((param_2[10] == 0x74 && (param_2[0xb] == 0x61)) &&
           ((param_2[0xc] == 0x74 && (param_2[0xd] == 0x65)))))))) {
        *param_1 = 0x1c00;
        return;
      }
    }
    else if (bVar1 == 0x46) {
      if (((((param_2[1] == 0x6f) && (param_2[2] == 0x6c)) && (param_2[3] == 100)) &&
          ((param_2[4] == 0x65 && (param_2[5] == 0x72)))) &&
         (((param_2[6] == 0x42 && ((param_2[7] == 0x75 && (param_2[8] == 0x72)))) &&
          ((param_2[9] == 0x6e &&
           ((((param_2[10] == 0x61 && (param_2[0xb] == 0x62)) && (param_2[0xc] == 0x6c)) &&
            (param_2[0xd] == 0x65)))))))) {
        *param_1 = 0xd00;
        return;
      }
    }
    else if ((((((bVar1 == 0x45) && (param_2[1] == 0x78)) &&
               ((param_2[2] == 0x69 && ((param_2[3] == 0x74 && (param_2[4] == 0x46)))))) &&
              ((param_2[5] == 0x75 &&
               (((param_2[6] == 0x6c && (param_2[7] == 0x6c)) && (param_2[8] == 0x53)))))) &&
             ((param_2[9] == 99 && (param_2[10] == 0x72)))) &&
            ((param_2[0xb] == 0x65 && ((param_2[0xc] == 0x65 && (param_2[0xd] == 0x6e)))))) {
      *param_1 = 0xa00;
      return;
    }
    break;
  case 0xf:
    if (*param_2 == 0x53) {
      if (((param_2[1] == 0x74) && (param_2[2] == 0x61)) &&
         (((((param_2[3] == 0x74 &&
             (((param_2[4] == 0x75 && (param_2[5] == 0x73)) && (param_2[6] == 0x41)))) &&
            (((param_2[7] == 0x76 && (param_2[8] == 0x61)) && (param_2[9] == 0x69)))) &&
           ((param_2[10] == 0x6c && (param_2[0xb] == 0x61)))) &&
          ((param_2[0xc] == 0x62 && ((param_2[0xd] == 0x6c && (param_2[0xe] == 0x65)))))))) {
        *param_1 = 0x2c00;
        return;
      }
    }
    else if ((((*param_2 == 0x45) && (param_2[1] == 0x6e)) && (param_2[2] == 0x74)) &&
            ((((param_2[3] == 0x65 && (param_2[4] == 0x72)) &&
              (((param_2[5] == 0x46 && ((param_2[6] == 0x75 && (param_2[7] == 0x6c)))) &&
               (param_2[8] == 0x6c)))) &&
             (((((param_2[9] == 0x53 && (param_2[10] == 99)) && (param_2[0xb] == 0x72)) &&
               ((param_2[0xc] == 0x65 && (param_2[0xd] == 0x65)))) && (param_2[0xe] == 0x6e)))))) {
      *param_1 = 0x800;
      return;
    }
    break;
  case 0x11:
    if (*param_2 == 0x53) {
      if ((((((param_2[1] == 0x74) && (param_2[2] == 0x61)) && (param_2[3] == 0x74)) &&
           ((param_2[4] == 0x75 && (param_2[5] == 0x73)))) &&
          ((param_2[6] == 0x55 && ((param_2[7] == 0x6e && (param_2[8] == 0x61)))))) &&
         ((param_2[9] == 0x76 &&
          ((((param_2[10] == 0x61 && (param_2[0xb] == 0x69)) && (param_2[0xc] == 0x6c)) &&
           (((param_2[0xd] == 0x61 && (param_2[0xe] == 0x62)) &&
            ((param_2[0xf] == 0x6c && (param_2[0x10] == 0x65)))))))))) {
        *param_1 = 0x2f00;
        return;
      }
    }
    else if (((*param_2 == 0x4d) && (param_2[1] == 0x75)) &&
            (((param_2[2] == 0x6c &&
              (((param_2[3] == 0x74 && (param_2[4] == 0x69)) && (param_2[5] == 0x70)))) &&
             ((((param_2[6] == 0x6c && (param_2[7] == 0x65)) && (param_2[8] == 0x44)) &&
              (((param_2[9] == 0x6f && (param_2[10] == 99)) &&
               ((param_2[0xb] == 0x75 &&
                ((((param_2[0xc] == 0x6d && (param_2[0xd] == 0x65)) && (param_2[0xe] == 0x6e)) &&
                 ((param_2[0xf] == 0x74 && (param_2[0x10] == 0x73)))))))))))))) {
      *param_1 = 0x1f00;
      return;
    }
    break;
  case 0x12:
    bVar1 = *param_2;
    if (bVar1 == 0x52) {
      if (((((param_2[1] == 0x65) && (param_2[2] == 0x76)) && (param_2[3] == 0x65)) &&
          ((param_2[4] == 0x61 && (param_2[5] == 0x6c)))) &&
         (((param_2[6] == 0x46 && ((param_2[7] == 0x72 && (param_2[8] == 0x65)))) &&
          ((param_2[9] == 0x65 &&
           ((((param_2[10] == 0x73 && (param_2[0xb] == 0x74)) && (param_2[0xc] == 0x61)) &&
            (((param_2[0xd] == 0x6e && (param_2[0xe] == 100)) &&
             ((param_2[0xf] == 0x69 && ((param_2[0x10] == 0x6e && (param_2[0x11] == 0x67))))))))))))
         )) {
        *param_1 = 0x2700;
        return;
      }
    }
    else if (bVar1 == 0x50) {
      if (((((param_2[1] == 0x72) && (param_2[2] == 0x65)) && (param_2[3] == 0x66)) &&
          (((param_2[4] == 0x65 && (param_2[5] == 0x72)) &&
           (((param_2[6] == 0x65 && ((param_2[7] == 0x6e && (param_2[8] == 99)))) &&
            (param_2[9] == 0x65)))))) &&
         ((((((param_2[10] == 0x73 && (param_2[0xb] == 0x47)) && (param_2[0xc] == 0x65)) &&
            ((param_2[0xd] == 0x6e && (param_2[0xe] == 0x65)))) && (param_2[0xf] == 0x72)) &&
          ((param_2[0x10] == 0x61 && (param_2[0x11] == 0x6c)))))) {
        *param_1 = 0x2200;
        return;
      }
    }
    else if (((((((bVar1 == 0x4c) && (param_2[1] == 0x65)) && (param_2[2] == 0x66)) &&
               (((param_2[3] == 0x74 && (param_2[4] == 0x46)) &&
                ((param_2[5] == 0x61 && ((param_2[6] == 99 && (param_2[7] == 0x69)))))))) &&
              (param_2[8] == 0x6e)) &&
             ((((param_2[9] == 0x67 && (param_2[10] == 0x54)) && (param_2[0xb] == 0x72)) &&
              (((param_2[0xc] == 0x69 && (param_2[0xd] == 0x61)) &&
               ((param_2[0xe] == 0x6e && ((param_2[0xf] == 0x67 && (param_2[0x10] == 0x6c))))))))))
            && (param_2[0x11] == 0x65)) {
      *param_1 = 0x1800;
      return;
    }
    break;
  case 0x13:
    if (*param_2 == 0x52) {
      if (param_2[1] == 0x69) {
        if ((((((param_2[2] == 0x67) && (param_2[3] == 0x68)) &&
              ((param_2[4] == 0x74 && ((param_2[5] == 0x46 && (param_2[6] == 0x61)))))) &&
             (param_2[7] == 99)) &&
            (((((param_2[8] == 0x69 && (param_2[9] == 0x6e)) && (param_2[10] == 0x67)) &&
              ((param_2[0xb] == 0x54 && (param_2[0xc] == 0x72)))) &&
             ((param_2[0xd] == 0x69 && ((param_2[0xe] == 0x61 && (param_2[0xf] == 0x6e)))))))) &&
           ((param_2[0x10] == 0x67 && ((param_2[0x11] == 0x6c && (param_2[0x12] == 0x65)))))) {
          *param_1 = 0x2800;
          return;
        }
      }
      else if ((((((param_2[1] == 0x65) && (param_2[2] == 0x66)) && (param_2[3] == 0x72)) &&
                (((param_2[4] == 0x65 && (param_2[5] == 0x73)) &&
                 ((param_2[6] == 0x68 && ((param_2[7] == 0x46 && (param_2[8] == 0x72)))))))) &&
               (((param_2[9] == 0x65 &&
                 (((param_2[10] == 0x65 && (param_2[0xb] == 0x73)) && (param_2[0xc] == 0x74)))) &&
                (((param_2[0xd] == 0x61 && (param_2[0xe] == 0x6e)) &&
                 ((param_2[0xf] == 100 && ((param_2[0x10] == 0x69 && (param_2[0x11] == 0x6e)))))))))
               ) && (param_2[0x12] == 0x67)) {
        *param_1 = 0x2400;
        return;
      }
    }
    break;
  case 0x16:
    if (((((((((*param_2 == 0x46) && (param_2[1] == 0x6f)) && (param_2[2] == 0x6c)) &&
            ((param_2[3] == 0x6c && (param_2[4] == 0x6f)))) && (param_2[5] == 0x77)) &&
          ((param_2[6] == 0x4c && (param_2[7] == 0x69)))) && (param_2[8] == 0x6e)) &&
        ((((param_2[9] == 0x6b && (param_2[10] == 0x46)) && (param_2[0xb] == 0x72)) &&
         ((param_2[0xc] == 0x65 && (param_2[0xd] == 0x65)))))) &&
       ((((param_2[0xe] == 0x73 && ((param_2[0xf] == 0x74 && (param_2[0x10] == 0x61)))) &&
         (param_2[0x11] == 0x6e)) &&
        ((((param_2[0x12] == 100 && (param_2[0x13] == 0x69)) && (param_2[0x14] == 0x6e)) &&
         (param_2[0x15] == 0x67)))))) {
      *param_1 = 0xf00;
      return;
    }
    break;
  case 0x17:
    if (((((*param_2 == 0x49) && (param_2[1] == 0x6e)) &&
         ((((param_2[2] == 0x76 &&
            (((param_2[3] == 0x61 && (param_2[4] == 0x6c)) && (param_2[5] == 0x69)))) &&
           (((param_2[6] == 100 && (param_2[7] == 0x44)) && (param_2[8] == 0x61)))) &&
          ((param_2[9] == 0x74 && (param_2[10] == 0x61)))))) &&
        ((param_2[0xb] == 0x46 &&
         (((param_2[0xc] == 0x72 && (param_2[0xd] == 0x65)) && (param_2[0xe] == 0x65)))))) &&
       (((param_2[0xf] == 0x73 && (param_2[0x10] == 0x74)) &&
        ((param_2[0x11] == 0x61 &&
         (((param_2[0x12] == 0x6e && (param_2[0x13] == 100)) &&
          ((param_2[0x14] == 0x69 && ((param_2[0x15] == 0x6e && (param_2[0x16] == 0x67)))))))))))) {
      *param_1 = 0x1700;
      return;
    }
    break;
  case 0x18:
    if ((*param_2 == 0x53) && (param_2[1] == 0x74)) {
      if (param_2[2] == 0x6f) {
        if (((((param_2[3] == 0x70) && (param_2[4] == 0x50)) && (param_2[5] == 0x72)) &&
            (((param_2[6] == 0x6f && (param_2[7] == 0x67)) &&
             ((param_2[8] == 0x72 && ((param_2[9] == 0x65 && (param_2[10] == 0x73)))))))) &&
           ((param_2[0xb] == 0x73 &&
            (((((((param_2[0xc] == 0x46 && (param_2[0xd] == 0x72)) && (param_2[0xe] == 0x65)) &&
                ((param_2[0xf] == 0x65 && (param_2[0x10] == 0x73)))) &&
               ((param_2[0x11] == 0x74 && ((param_2[0x12] == 0x61 && (param_2[0x13] == 0x6e)))))) &&
              (param_2[0x14] == 100)) &&
             (((param_2[0x15] == 0x69 && (param_2[0x16] == 0x6e)) && (param_2[0x17] == 0x67))))))))
        {
          *param_1 = 0x3000;
          return;
        }
      }
      else if ((((param_2[2] == 0x61) && (param_2[3] == 0x74)) &&
               ((param_2[4] == 0x75 && ((param_2[5] == 0x73 && (param_2[6] == 0x50)))))) &&
              (((param_2[7] == 0x61 &&
                (((((param_2[8] == 0x72 && (param_2[9] == 0x74)) && (param_2[10] == 0x69)) &&
                  (((param_2[0xb] == 0x61 && (param_2[0xc] == 0x6c)) &&
                   ((param_2[0xd] == 0x6c && ((param_2[0xe] == 0x79 && (param_2[0xf] == 0x41))))))))
                 && (param_2[0x10] == 0x76)))) &&
               (((((param_2[0x11] == 0x61 && (param_2[0x12] == 0x69)) && (param_2[0x13] == 0x6c)) &&
                 ((param_2[0x14] == 0x61 && (param_2[0x15] == 0x62)))) &&
                ((param_2[0x16] == 0x6c && (param_2[0x17] == 0x65)))))))) {
        *param_1 = 0x2e00;
        return;
      }
    }
  }
  FUN_140001770(&local_30);
  uVar2 = FUN_140487f00(local_28,local_20,&PTR_s_AddAdvancedBluetoothBookmarksCau_1404ef188,0x38);
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined1 *)param_1 = 1;
  if (local_30 != -1) {
    FUN_1400011d8(local_30,local_28,1,1);
  }
  return;
}


