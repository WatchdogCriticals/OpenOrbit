// FUN_1401e8d4a @ 1401e8d4a size=232

undefined8 FUN_1401e8d4a(longlong param_1,int *param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (param_2 == (int *)0x0) {
    return 0x80004003;
  }
  if (param_3 == (longlong *)0x0) {
    return 0x80004003;
  }
  iVar1 = *param_2;
  if (iVar1 < 3) {
    if (iVar1 == -0x6b15d46c) {
      if (((short)param_2[1] != -0x1634) || (*(short *)((longlong)param_2 + 6) != 0x49e0))
      goto LAB_1401e8e21;
      lVar2 = -0x6fa470359b110040;
    }
    else {
      if (((iVar1 != 0) || ((short)param_2[1] != 0)) || (*(short *)((longlong)param_2 + 6) != 0))
      goto LAB_1401e8e21;
      lVar2 = 0x46000000000000c0;
    }
  }
  else {
    if (iVar1 == 3) {
      if ((((short)param_2[1] == 0) && (*(short *)((longlong)param_2 + 6) == 0)) &&
         (*(longlong *)(param_2 + 2) == 0x46000000000000c0)) {
        LOCK();
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        UNLOCK();
        FUN_14041ec5b(param_1,param_3);
        return 0;
      }
      goto LAB_1401e8e21;
    }
    if (((iVar1 != 0x3dddecf4) || ((short)param_2[1] != 0x1d39)) ||
       (*(short *)((longlong)param_2 + 6) != 0x58e8)) goto LAB_1401e8e21;
    lVar2 = 0x357f1c54eddbb183;
  }
  if (*(longlong *)(param_2 + 2) == lVar2) {
    *param_3 = param_1;
    if (param_1 == 0) {
      return 0x80004002;
    }
    LOCK();
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    UNLOCK();
    return 0;
  }
LAB_1401e8e21:
  *param_3 = 0;
  return 0x80004002;
}


