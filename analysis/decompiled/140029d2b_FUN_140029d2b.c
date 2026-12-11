// FUN_140029d2b @ 140029d2b size=304

void FUN_140029d2b(undefined1 *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  
  if (param_3 == 0) {
    param_1[1] = 0;
  }
  else {
    bVar5 = false;
    uVar6 = 0;
    bVar8 = false;
    bVar2 = false;
    lVar4 = 0;
    lVar7 = param_3;
    do {
      bVar1 = (&DAT_1404c04ff)[*(byte *)(param_2 + lVar4)];
      if (bVar1 < 0x40) {
        if (bVar1 < 0x2f) {
          if (bVar1 == 0) {
            bVar2 = true;
            if (*(byte *)(param_2 + lVar4) != 0x25) {
              param_1[1] = 1;
              goto LAB_140029e48;
            }
          }
          else if (bVar1 == 0x23) goto LAB_140029df4;
        }
        else if (bVar1 == 0x3a) {
          if (7 < uVar6) {
            param_1[1] = 3;
            goto LAB_140029e48;
          }
          uVar6 = uVar6 + 1;
        }
        else if ((bVar1 == 0x2f) || (bVar1 == 0x3f)) goto LAB_140029df4;
      }
      else if (bVar1 == 0x40) {
        lVar7 = lVar4;
LAB_140029dbc:
        bVar2 = false;
        uVar6 = 0;
      }
      else if (bVar1 == 0x5b) {
        if ((bVar2) || (bVar5)) {
LAB_140029e2c:
          param_1[1] = 5;
          goto LAB_140029e48;
        }
        bVar5 = true;
        bVar2 = false;
      }
      else if (bVar1 == 0x5d) {
        if ((bVar5 != true) || (bVar8)) goto LAB_140029e2c;
        bVar8 = true;
        bVar5 = true;
        goto LAB_140029dbc;
      }
      lVar4 = lVar4 + 1;
    } while (param_3 != lVar4);
    lVar4 = param_3;
LAB_140029df4:
    if (bVar5 == bVar8) {
      if (uVar6 < 2) {
        if (lVar4 == 0 || lVar7 != lVar4 + -1) {
          if (!bVar2) {
            *(longlong *)(param_1 + 8) = lVar4;
            uVar3 = 0;
            goto LAB_140029e4a;
          }
          param_1[1] = 7;
        }
        else {
          param_1[1] = 6;
        }
      }
      else {
        param_1[1] = 2;
      }
    }
    else {
      param_1[1] = 4;
    }
  }
LAB_140029e48:
  uVar3 = 1;
LAB_140029e4a:
  *param_1 = uVar3;
  return;
}


