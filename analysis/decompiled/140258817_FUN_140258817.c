// FUN_140258817 @ 140258817 size=1486

void FUN_140258817(undefined2 *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined8 uVar2;
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  switch(param_3) {
  case 3:
    if (((*param_2 == 0x43) && (param_2[1] == 0x75)) && (param_2[2] == 0x74)) {
      *param_1 = 0x200;
      return;
    }
    break;
  case 4:
    bVar1 = *param_2;
    if (bVar1 < 0x51) {
      if (bVar1 == 0x43) {
        if (((param_2[1] == 0x6f) && (param_2[2] == 0x70)) && (param_2[3] == 0x79)) {
          *param_1 = 0x100;
          return;
        }
      }
      else if (((bVar1 == 0x48) && (param_2[1] == 0x69)) &&
              ((param_2[2] == 100 && (param_2[3] == 0x65)))) {
        *param_1 = 0xa00;
        return;
      }
    }
    else if (bVar1 == 0x51) {
      if (((param_2[1] == 0x75) && (param_2[2] == 0x69)) && (param_2[3] == 0x74)) {
        *param_1 = 0xe00;
        return;
      }
    }
    else if (bVar1 == 0x52) {
      if (((param_2[1] == 0x65) && (param_2[2] == 100)) && (param_2[3] == 0x6f)) {
        *param_1 = 0x600;
        return;
      }
    }
    else if (((bVar1 == 0x55) && (param_2[1] == 0x6e)) &&
            ((param_2[2] == 100 && (param_2[3] == 0x6f)))) {
      *param_1 = 0x500;
      return;
    }
    break;
  case 5:
    if (*param_2 == 0x41) {
      if ((((param_2[1] == 0x62) && (param_2[2] == 0x6f)) && (param_2[3] == 0x75)) &&
         (param_2[4] == 0x74)) {
        *param_1 = 0xf00;
        return;
      }
    }
    else if (((*param_2 == 0x50) && (param_2[1] == 0x61)) &&
            ((param_2[2] == 0x73 && ((param_2[3] == 0x74 && (param_2[4] == 0x65)))))) {
      *param_1 = 0x300;
      return;
    }
    break;
  case 7:
    if (((*param_2 == 0x53) && (param_2[1] == 0x68)) &&
       (((param_2[2] == 0x6f && ((param_2[3] == 0x77 && (param_2[4] == 0x41)))) &&
        ((param_2[5] == 0x6c && (param_2[6] == 0x6c)))))) {
      *param_1 = 0xc00;
      return;
    }
    break;
  case 8:
    if (*param_2 == 0x53) {
      if ((((param_2[1] == 0x65) && (param_2[2] == 0x72)) &&
          (((param_2[3] == 0x76 && ((param_2[4] == 0x69 && (param_2[5] == 99)))) &&
           (param_2[6] == 0x65)))) && (param_2[7] == 0x73)) {
        *param_1 = 0x1000;
        return;
      }
    }
    else if (*param_2 == 0x4d) {
      if (param_2[1] == 0x61) {
        if ((((param_2[2] == 0x78) && (param_2[3] == 0x69)) && (param_2[4] == 0x6d)) &&
           (((param_2[5] == 0x69 && (param_2[6] == 0x7a)) && (param_2[7] == 0x65)))) {
          *param_1 = 0x800;
          return;
        }
      }
      else if ((((param_2[1] == 0x69) && (param_2[2] == 0x6e)) &&
               ((param_2[3] == 0x69 &&
                (((param_2[4] == 0x6d && (param_2[5] == 0x69)) && (param_2[6] == 0x7a)))))) &&
              (param_2[7] == 0x65)) {
        *param_1 = 0x700;
        return;
      }
    }
    break;
  case 9:
    if ((*param_2 == 0x53) && (param_2[1] == 0x65)) {
      if (param_2[2] == 0x6c) {
        if ((((param_2[3] == 0x65) && (param_2[4] == 99)) && (param_2[5] == 0x74)) &&
           (((param_2[6] == 0x41 && (param_2[7] == 0x6c)) && (param_2[8] == 0x6c)))) {
          *param_1 = 0x400;
          return;
        }
      }
      else if (((param_2[2] == 0x70) && (param_2[3] == 0x61)) &&
              ((param_2[4] == 0x72 &&
               ((((param_2[5] == 0x61 && (param_2[6] == 0x74)) && (param_2[7] == 0x6f)) &&
                (param_2[8] == 0x72)))))) {
        *param_1 = 0;
        return;
      }
    }
    break;
  case 10:
    if (*param_2 == 0x48) {
      if ((((((param_2[1] == 0x69) && (param_2[2] == 100)) && (param_2[3] == 0x65)) &&
           ((param_2[4] == 0x4f && (param_2[5] == 0x74)))) &&
          ((param_2[6] == 0x68 && ((param_2[7] == 0x65 && (param_2[8] == 0x72)))))) &&
         (param_2[9] == 0x73)) {
        *param_1 = 0xb00;
        return;
      }
    }
    else if ((((((*param_2 == 0x46) && (param_2[1] == 0x75)) && (param_2[2] == 0x6c)) &&
              (((param_2[3] == 0x6c && (param_2[4] == 0x73)) &&
               ((param_2[5] == 99 && ((param_2[6] == 0x72 && (param_2[7] == 0x65)))))))) &&
             (param_2[8] == 0x65)) && (param_2[9] == 0x6e)) {
      *param_1 = 0x900;
      return;
    }
    break;
  case 0xb:
    if (((((*param_2 == 0x43) && (param_2[1] == 0x6c)) &&
         ((param_2[2] == 0x6f &&
          (((param_2[3] == 0x73 && (param_2[4] == 0x65)) && (param_2[5] == 0x57)))))) &&
        ((param_2[6] == 0x69 && (param_2[7] == 0x6e)))) &&
       ((param_2[8] == 100 && ((param_2[9] == 0x6f && (param_2[10] == 0x77)))))) {
      *param_1 = 0xd00;
      return;
    }
    break;
  case 0xf:
    if ((((((((*param_2 == 0x42) && (param_2[1] == 0x72)) && (param_2[2] == 0x69)) &&
           ((param_2[3] == 0x6e && (param_2[4] == 0x67)))) && (param_2[5] == 0x41)) &&
         ((param_2[6] == 0x6c && (param_2[7] == 0x6c)))) &&
        ((param_2[8] == 0x54 &&
         (((param_2[9] == 0x6f && (param_2[10] == 0x46)) && (param_2[0xb] == 0x72)))))) &&
       (((param_2[0xc] == 0x6f && (param_2[0xd] == 0x6e)) && (param_2[0xe] == 0x74)))) {
      *param_1 = 0x1100;
      return;
    }
  }
  FUN_140001770(&local_30);
  uVar2 = FUN_140487f00(local_28,local_20,&PTR_s_Separator_1404ef858,0x12);
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined1 *)param_1 = 1;
  if (local_30 != -1) {
    FUN_1400011d8(local_30,local_28,1,1);
  }
  return;
}


