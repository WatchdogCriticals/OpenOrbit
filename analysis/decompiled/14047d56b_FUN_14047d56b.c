// FUN_14047d56b @ 14047d56b size=516

longlong FUN_14047d56b(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  int *piVar5;
  ulonglong local_70;
  longlong local_68;
  undefined8 local_60;
  int local_58 [2];
  longlong local_50;
  int local_48 [2];
  longlong local_40;
  int local_38 [2];
  longlong local_30;
  undefined8 local_28;
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  if (uVar2 < *(ulonglong *)(param_1 + 0x20)) {
    bVar1 = *(byte *)(*(longlong *)(param_1 + 0x18) + uVar2);
    if (bVar1 < 0x66) {
      if (bVar1 == 0x22) {
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        *(undefined8 *)(param_1 + 0x10) = 0;
        FUN_14035224c(local_38,param_1 + 0x18,param_1);
        if (local_38[0] == 2) {
          return local_30;
        }
        local_68 = local_30;
        local_60 = local_28;
        local_70 = CONCAT71(local_70._1_7_,5);
      }
      else {
        if (bVar1 == 0x2d) {
          *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
          FUN_1403520f3(local_58,param_1,0);
          if (local_58[0] == -1) {
            return local_50;
          }
          piVar5 = local_58;
LAB_14047d6e3:
          uVar4 = FUN_140352f62(piVar5,param_2,param_3);
          goto LAB_14047d751;
        }
        if (bVar1 != 0x5b) goto LAB_14047d712;
        local_70 = CONCAT71(local_70._1_7_,10);
      }
    }
    else if (bVar1 < 0x74) {
      if (bVar1 == 0x66) {
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        lVar3 = FUN_14034f756(param_1,"alse",4);
        if (lVar3 != 0) {
          return lVar3;
        }
        local_70 = local_70 & 0xffffffffffff0000;
      }
      else {
        if (bVar1 != 0x6e) {
LAB_14047d712:
          if ((byte)(bVar1 - 0x30) < 10) {
            FUN_1403520f3(local_48,param_1,1);
            if (local_48[0] == -1) {
              return local_40;
            }
            piVar5 = local_48;
            goto LAB_14047d6e3;
          }
          goto LAB_14047d73d;
        }
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        lVar3 = FUN_14034f756(param_1,"ull",3);
        if (lVar3 != 0) {
          return lVar3;
        }
        local_70 = CONCAT71(local_70._1_7_,7);
      }
    }
    else if (bVar1 == 0x74) {
      *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
      lVar3 = FUN_14034f756(param_1,"rue",3);
      if (lVar3 != 0) {
        return lVar3;
      }
      local_70 = CONCAT62(local_70._2_6_,0x100);
    }
    else {
      if (bVar1 != 0x7b) goto LAB_14047d712;
      local_70 = CONCAT71(local_70._1_7_,0xb);
    }
    uVar4 = FUN_14047d48c(&local_70,param_2,param_3);
  }
  else {
LAB_14047d73d:
    local_70 = 10;
    uVar4 = FUN_14047d2d1(param_1);
  }
LAB_14047d751:
  lVar3 = FUN_14047d1ba(uVar4,param_1);
  return lVar3;
}


