// FUN_140472dda @ 140472dda size=552

longlong FUN_140472dda(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  int *piVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_68;
  longlong local_60;
  undefined8 local_58;
  int local_50 [2];
  longlong local_48;
  int local_40 [2];
  longlong local_38;
  int local_30 [2];
  longlong local_28;
  undefined8 local_20;
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  uVar6 = *(ulonglong *)(param_1 + 0x20);
  if (uVar2 < uVar6) {
    bVar1 = *(byte *)(*(longlong *)(param_1 + 0x18) + uVar2);
    if (bVar1 < 0x66) {
      if (bVar1 == 0x22) {
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        *(undefined8 *)(param_1 + 0x10) = 0;
        FUN_140353d3c(local_30,param_1 + 0x18,param_1);
        if (local_30[0] == 2) {
          return local_28;
        }
        local_60 = local_28;
        local_58 = local_20;
        local_68 = CONCAT71(local_68._1_7_,5);
      }
      else {
        if (bVar1 == 0x2d) {
          *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
          FUN_1400a7276(local_50,param_1,0);
          if (local_50[0] == -1) {
            return local_48;
          }
          piVar5 = local_50;
LAB_140472f5e:
          uVar4 = FUN_140352f62(piVar5,param_2,&DAT_140557e38);
          goto LAB_140472fdf;
        }
        if (bVar1 != 0x5b) goto LAB_140472f8e;
        local_68 = CONCAT71(local_68._1_7_,10);
      }
    }
    else if (bVar1 < 0x74) {
      if (bVar1 == 0x66) {
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        lVar3 = FUN_1400a71f2(param_1,"alse",4);
        if (lVar3 != 0) {
          return lVar3;
        }
        local_68 = local_68 & 0xffffffffffff0000;
      }
      else {
        if (bVar1 != 0x6e) {
LAB_140472f8e:
          if ((byte)(bVar1 - 0x30) < 10) {
            FUN_1400a7276(local_40,param_1,CONCAT71((int7)(uVar2 >> 8),1));
            if (local_40[0] == -1) {
              return local_38;
            }
            piVar5 = local_40;
            goto LAB_140472f5e;
          }
          goto LAB_140472fb6;
        }
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        lVar3 = FUN_1400a71f2(param_1,"ull",3);
        if (lVar3 != 0) {
          return lVar3;
        }
        local_68 = CONCAT71(local_68._1_7_,7);
      }
    }
    else if (bVar1 == 0x74) {
      *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
      lVar3 = FUN_1400a71f2(param_1,"rue",3);
      if (lVar3 != 0) {
        return lVar3;
      }
      local_68 = CONCAT62(local_68._2_6_,0x100);
    }
    else {
      if (bVar1 != 0x7b) goto LAB_140472f8e;
      local_68 = CONCAT71(local_68._1_7_,0xb);
    }
    uVar4 = FUN_14047d48c(&local_68,param_2,&DAT_140557e38);
  }
  else {
LAB_140472fb6:
    local_68 = 10;
    uVar7 = uVar2 + 1;
    if (uVar6 < uVar2 + 1) {
      uVar7 = uVar6;
    }
    uVar4 = FUN_14034e699(*(longlong *)(param_1 + 0x18),uVar6,uVar7);
    uVar4 = FUN_14047d22a(&local_68,uVar4,uVar6);
  }
LAB_140472fdf:
  lVar3 = FUN_140472d85(uVar4,param_1);
  return lVar3;
}


