// FUN_14002dedd @ 14002dedd size=169

void FUN_14002dedd(longlong *param_1,longlong param_2,ulonglong param_3,longlong param_4,
                  longlong param_5)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  
  cVar3 = -1;
  if (param_3 != 0) {
    if (param_3 < 0x41) {
      uVar2 = 0;
      do {
        *(undefined1 *)(param_4 + uVar2) =
             *(undefined1 *)(param_5 + (ulonglong)*(byte *)(param_2 + uVar2));
        uVar2 = uVar2 + 1;
      } while (param_3 != uVar2);
      cVar1 = FUN_14002b16f(param_4,param_3);
      if (cVar1 == -1) {
        if (param_3 < 0x10) {
          uVar2 = 0;
          do {
            if (*(char *)(param_4 + uVar2) == '\0') goto LAB_14002df79;
            uVar2 = uVar2 + 1;
          } while (param_3 != uVar2);
        }
        else {
          uVar2 = FUN_140017b30(0,param_4,param_3);
          if ((uVar2 & 1) != 0) goto LAB_14002df79;
        }
        *param_1 = param_4;
        param_1[1] = param_3;
        cVar3 = '\x01';
      }
      else {
        *(char *)param_1 = cVar1;
        cVar3 = '\x02';
      }
    }
    else if (param_3 < 0x10000) {
      *param_1 = param_2;
      param_1[1] = param_3;
      cVar3 = '\0';
    }
  }
LAB_14002df79:
  *(char *)(param_1 + 2) = cVar3;
  return;
}


