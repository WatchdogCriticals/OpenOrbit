// FUN_140335e47 @ 140335e47 size=102

longlong FUN_140335e47(longlong *param_1,longlong param_2,short param_3,short param_4,char param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (param_2 != 0) {
    plVar2 = param_1 + param_2 * 2;
    do {
      plVar1 = (longlong *)param_1[1];
      if (((short)plVar1[9] == param_3) &&
         ((param_3 != 0x178 || (*(short *)((longlong)plVar1 + 0x4a) == param_4)))) {
        if (param_5 == '\0') {
          return *param_1;
        }
        if ((*param_1 != 0) && (*plVar1 != 0)) {
          return 1;
        }
      }
      param_1 = param_1 + 2;
    } while (param_1 != plVar2);
  }
  return 2;
}


