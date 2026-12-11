// FUN_1403ee23d @ 1403ee23d size=597

ulonglong FUN_1403ee23d(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  longlong *unaff_RSI;
  undefined7 uVar5;
  ulonglong uVar4;
  longlong local_68;
  ushort *local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  longlong local_38;
  undefined8 local_30;
  longlong local_28;
  undefined8 local_20;
  undefined1 local_18;
  undefined2 local_10;
  
  local_50 = 0;
  local_30 = 0;
  local_20 = 0x2e0000002e;
  local_18 = 1;
  local_10 = 1;
  local_48 = param_2;
  local_40 = param_1;
  local_38 = param_2;
  local_28 = param_2;
  lVar3 = FUN_14002e124(&local_50);
  if (lVar3 != 0) {
    unaff_RSI = &local_68;
    FUN_14004c7a7(unaff_RSI,lVar3,param_2 + lVar3);
    if (local_68 != -1) {
      uVar5 = (undefined7)((ulonglong)unaff_RSI >> 8);
      switch(local_58) {
      case 2:
        if (*local_60 != 0x736a) goto switchD_1403ee2ce_caseD_5;
LAB_1403ee2db:
        uVar4 = CONCAT71(uVar5,4);
        break;
      case 3:
        if ((char)local_60[1] == 'n' && *local_60 == 0x6962) {
          uVar4 = CONCAT71(uVar5,8);
        }
        else {
          if ((char)local_60[1] == 's' && *local_60 == 0x7363) goto LAB_1403ee432;
          if ((char)local_60[1] == 'v' && *local_60 == 0x7363) {
            uVar4 = CONCAT71(uVar5,1);
          }
          else if ((char)local_60[1] == 'o' && *local_60 == 0x6369) {
            uVar4 = CONCAT71(uVar5,3);
          }
          else {
            if ((char)local_60[1] == 's' && *local_60 == 0x6a6d) goto LAB_1403ee2db;
            if ((char)local_60[1] == '4' && *local_60 == 0x706d) {
              uVar4 = CONCAT71(uVar5,7);
            }
            else if ((char)local_60[1] == 'f' && *local_60 == 0x7472) {
              uVar4 = CONCAT71(uVar5,9);
            }
            else if ((char)local_60[1] == 'g' && *local_60 == 0x7673) {
              uVar4 = CONCAT71(uVar5,10);
            }
            else {
              uVar1 = *local_60 << 8 | *local_60 >> 8;
              if (uVar1 == 0x7478) {
                iVar2 = (byte)local_60[1] - 0x74;
              }
              else {
                iVar2 = (uint)(0x7477 < uVar1) * 2 + -1;
              }
              uVar4 = (ulonglong)((uint)(iVar2 == 0) * 9 + 2);
            }
          }
        }
        break;
      case 4:
        if (((*(int *)local_60 == 0x7373656c) || (*(int *)local_60 == 0x73736173)) ||
           (*(int *)local_60 == 0x6c797473)) {
LAB_1403ee432:
          uVar4 = 0;
        }
        else {
          if ((*(int *)local_60 == 0x6c6d7468) || (*(int *)local_60 != 0x6e6f736a))
          goto switchD_1403ee2ce_caseD_5;
          uVar4 = CONCAT71(uVar5,5);
        }
        break;
      default:
switchD_1403ee2ce_caseD_5:
        uVar4 = CONCAT71(uVar5,2);
        break;
      case 6:
        if (local_60[2] != 0x646c || *(int *)local_60 != 0x6e6f736a) goto switchD_1403ee2ce_caseD_5;
        uVar4 = CONCAT71(uVar5,6);
      }
      FUN_1400011d8(local_68,local_60,1,1);
      goto LAB_1403ee487;
    }
  }
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),8);
LAB_1403ee487:
  return uVar4 & 0xffffffff;
}


