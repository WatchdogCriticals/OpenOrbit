// FUN_140352965 @ 140352965 size=420

undefined8 FUN_140352965(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_14034fbca(&local_30,param_1);
  if ((char)local_30 == '\x01') {
    return local_28;
  }
  if (local_30._1_1_ < 0x62) {
    if (local_30._1_1_ == 0x22) {
      lVar2 = param_2[2];
      if (lVar2 == *param_2) {
        FUN_14046a7b0(param_2);
      }
      *(undefined1 *)(param_2[1] + lVar2) = 0x22;
    }
    else if (local_30._1_1_ == 0x2f) {
      lVar2 = param_2[2];
      if (lVar2 == *param_2) {
        FUN_14046a7b0(param_2);
      }
      *(undefined1 *)(param_2[1] + lVar2) = 0x2f;
    }
    else {
      if (local_30._1_1_ != 0x5c) goto switchD_1403529b1_caseD_6f;
      lVar2 = param_2[2];
      if (lVar2 == *param_2) {
        FUN_14046a7b0(param_2);
      }
      *(undefined1 *)(param_2[1] + lVar2) = 0x5c;
    }
  }
  else {
    switch(local_30._1_1_) {
    case 0x6e:
      lVar2 = param_2[2];
      if (lVar2 == *param_2) {
        FUN_14046a7b0(param_2);
      }
      *(undefined1 *)(param_2[1] + lVar2) = 10;
      break;
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x73:
switchD_1403529b1_caseD_6f:
      local_30 = 0xc;
      uVar1 = FUN_14047d30a(param_1);
      return uVar1;
    case 0x72:
      lVar2 = param_2[2];
      if (lVar2 == *param_2) {
        FUN_14046a7b0(param_2);
      }
      *(undefined1 *)(param_2[1] + lVar2) = 0xd;
      break;
    case 0x74:
      lVar2 = param_2[2];
      if (lVar2 == *param_2) {
        FUN_14046a7b0(param_2);
      }
      *(undefined1 *)(param_2[1] + lVar2) = 9;
      break;
    case 0x75:
      uVar1 = FUN_14047d851(param_1,param_2);
      return uVar1;
    default:
      if (local_30._1_1_ == 0x62) {
        lVar2 = param_2[2];
        if (lVar2 == *param_2) {
          FUN_14046a7b0(param_2);
        }
        *(undefined1 *)(param_2[1] + lVar2) = 8;
      }
      else {
        if (local_30._1_1_ != 0x66) goto switchD_1403529b1_caseD_6f;
        lVar2 = param_2[2];
        if (lVar2 == *param_2) {
          FUN_14046a7b0(param_2);
        }
        *(undefined1 *)(param_2[1] + lVar2) = 0xc;
      }
    }
  }
  param_2[2] = lVar2 + 1;
  return 0;
}


