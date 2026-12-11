// FUN_140017350 @ 140017350 size=609

void FUN_140017350(uint *param_1,ulonglong param_2,char param_3,char param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uStack_24;
  undefined2 local_22;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 local_1a;
  
  uVar3 = (uint)param_2;
  switch(param_2 & 0xffffffff) {
  case 0:
    *(undefined2 *)param_1 = 0x305c;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
switchD_140017371_caseD_1:
    if ((uVar3 & 0x1ffffe) != 0xff9e && 0x5e < uVar3 - 0x20) {
      if (((0xfffd < uVar3 - 0xf0000 && 0x18ff < uVar3 - 0xe000) &&
           (0x20 < uVar3 - 0x7f && 0x1f < uVar3)) && (uVar3 != 0x20 && 0xfffd < uVar3 - 0x100000)) {
        if (uVar3 < 0x85) {
LAB_14001741a:
          cVar1 = FUN_140017800(param_2 & 0xffffffff);
          if (cVar1 != '\0') goto LAB_14001746f;
        }
        else {
          cVar1 = FUN_1400175c0(param_2 & 0xffffffff);
          if (cVar1 == '\0') {
            if (uVar3 < 0x300) {
              if (uVar3 < 0xad) goto LAB_14001741a;
            }
            else {
              cVar1 = FUN_140017620(param_2 & 0xffffffff);
              if (cVar1 != '\0') goto LAB_140017495;
            }
            cVar1 = FUN_140017720(param_2 & 0xffffffff);
            if ((cVar1 == '\0') && (cVar1 = FUN_140017890(param_2 & 0xffffffff), cVar1 == '\0'))
            goto LAB_14001741a;
          }
        }
      }
LAB_140017495:
      uVar4 = 0x1f;
      if ((uVar3 | 1) != 0) {
        for (; (uVar3 | 1) >> uVar4 == 0; uVar4 = uVar4 - 1) {
        }
      }
      uVar4 = (uVar4 ^ 0x1c) >> 2;
      cVar1 = (char)uVar4 + -2;
      uStack_20 = 0;
      local_22 = 0;
      uStack_1f = (&DAT_140566f40)[param_2 >> 0x14 & 0xfff];
      uStack_1e = (&DAT_140566f40)[(uint)(param_2 >> 0x10) & 0xf];
      uStack_1d = (&DAT_140566f40)[(uint)(param_2 >> 0xc) & 0xf];
      uStack_1c = (&DAT_140566f40)[(uint)(param_2 >> 8) & 0xf];
      uStack_1b = (&DAT_140566f40)[(uint)(param_2 >> 4) & 0xf];
      local_1a = CONCAT11(0x7d,(&DAT_140566f40)[uVar3 & 0xf]);
      *(undefined2 *)((longlong)&uStack_24 + (ulonglong)uVar4) = 0x755c;
      *(undefined1 *)((longlong)&local_22 + (ulonglong)uVar4) = 0x7b;
      *(undefined2 *)(param_1 + 2) = local_1a;
      *(ulonglong *)param_1 =
           CONCAT17(uStack_1b,
                    CONCAT16(uStack_1c,
                             CONCAT15(uStack_1d,
                                      CONCAT14(uStack_1e,
                                               CONCAT13(uStack_1f,CONCAT12(uStack_20,local_22))))));
      uVar2 = 10;
      goto LAB_140017549;
    }
LAB_14001746f:
    *param_1 = uVar3;
    uVar2 = 0x81;
    cVar1 = -0x80;
    goto LAB_140017549;
  case 9:
    *(undefined2 *)param_1 = 0x745c;
    break;
  case 10:
    *(undefined2 *)param_1 = 0x6e5c;
    break;
  case 0xd:
    *(undefined2 *)param_1 = 0x725c;
    break;
  case 0x22:
    if (param_4 == '\0') goto LAB_14001746f;
    *(undefined2 *)param_1 = 0x225c;
    break;
  case 0x27:
    if (param_3 == '\0') goto LAB_14001746f;
    *(undefined2 *)param_1 = 0x275c;
    break;
  default:
    if (uVar3 != 0x5c) goto switchD_140017371_caseD_1;
    *(undefined2 *)param_1 = 0x5c5c;
  }
  *(undefined8 *)((longlong)param_1 + 2) = 0;
  uVar2 = 2;
  cVar1 = '\0';
LAB_140017549:
  *(char *)(param_1 + 3) = cVar1;
  *(undefined1 *)((longlong)param_1 + 0xd) = uVar2;
  return;
}


