// FUN_1402fa7df @ 1402fa7df size=533

void FUN_1402fa7df(uint *param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined2 uStack_24;
  undefined2 local_22;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 local_1a;
  
  if ((int)param_2 < 0xd) {
    if (param_2 == 0) {
      *(undefined2 *)param_1 = 0x305c;
    }
    else if (param_2 == 9) {
      *(undefined2 *)param_1 = 0x745c;
    }
    else {
      if (param_2 != 10) goto LAB_1402fa838;
      *(undefined2 *)param_1 = 0x6e5c;
    }
  }
  else if ((int)param_2 < 0x27) {
    if (param_2 == 0xd) {
      *(undefined2 *)param_1 = 0x725c;
    }
    else {
      if (param_2 != 0x22) {
LAB_1402fa838:
        if ((param_2 & 0x1ffffe) == 0xff9e || param_2 - 0x20 < 0x5f) {
LAB_1402fa856:
          *param_1 = param_2;
          uVar2 = 0x81;
          cVar1 = -0x80;
        }
        else {
          if (((0xfffd < param_2 - 0xf0000 && 0x18ff < param_2 - 0xe000) &&
               (0x20 < param_2 - 0x7f && 0x1f < param_2)) &&
             (param_2 != 0x20 && 0xfffd < param_2 - 0x100000)) {
            if (param_2 < 0x85) {
LAB_1402fa8df:
              cVar1 = FUN_1402faa47(param_2);
              if (cVar1 != '\0') goto LAB_1402fa856;
            }
            else {
              cVar1 = FUN_1402fa9f4(param_2);
              if (cVar1 == '\0') {
                if (param_2 < 0x300) {
                  if (param_2 < 0xad) goto LAB_1402fa8df;
                }
                else {
                  cVar1 = FUN_140017620(param_2);
                  if (cVar1 != '\0') goto LAB_1402fa8ff;
                }
                cVar1 = FUN_140017720(param_2);
                if ((cVar1 == '\0') && (cVar1 = FUN_140017890(param_2), cVar1 == '\0'))
                goto LAB_1402fa8df;
              }
            }
          }
LAB_1402fa8ff:
          uVar3 = 0x1f;
          if ((param_2 | 1) != 0) {
            for (; (param_2 | 1) >> uVar3 == 0; uVar3 = uVar3 - 1) {
            }
          }
          uVar3 = (uVar3 ^ 0x1c) >> 2;
          cVar1 = (char)uVar3 + -2;
          uStack_20 = 0;
          local_22 = 0;
          uStack_1f = (&DAT_140566f40)[param_2 >> 0x14];
          uStack_1e = (&DAT_140566f40)[param_2 >> 0x10 & 0xf];
          uStack_1d = (&DAT_140566f40)[param_2 >> 0xc & 0xf];
          uStack_1c = (&DAT_140566f40)[param_2 >> 8 & 0xf];
          uStack_1b = (&DAT_140566f40)[param_2 >> 4 & 0xf];
          local_1a = CONCAT11(0x7d,(&DAT_140566f40)[param_2 & 0xf]);
          *(undefined2 *)((longlong)&uStack_24 + (ulonglong)uVar3) = 0x755c;
          *(undefined1 *)((longlong)&local_22 + (ulonglong)uVar3) = 0x7b;
          *(undefined2 *)(param_1 + 2) = local_1a;
          *(ulonglong *)param_1 =
               CONCAT17(uStack_1b,
                        CONCAT16(uStack_1c,
                                 CONCAT15(uStack_1d,
                                          CONCAT14(uStack_1e,
                                                   CONCAT13(uStack_1f,CONCAT12(uStack_20,local_22)))
                                         )));
          uVar2 = 10;
        }
        goto LAB_1402fa87d;
      }
      *(undefined2 *)param_1 = 0x225c;
    }
  }
  else if (param_2 == 0x27) {
    *(undefined2 *)param_1 = 0x275c;
  }
  else {
    if (param_2 != 0x5c) goto LAB_1402fa838;
    *(undefined2 *)param_1 = 0x5c5c;
  }
  *(undefined8 *)((longlong)param_1 + 2) = 0;
  uVar2 = 2;
  cVar1 = '\0';
LAB_1402fa87d:
  *(char *)(param_1 + 3) = cVar1;
  *(undefined1 *)((longlong)param_1 + 0xd) = uVar2;
  return;
}


