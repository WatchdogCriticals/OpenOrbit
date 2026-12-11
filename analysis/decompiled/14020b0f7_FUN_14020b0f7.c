// FUN_14020b0f7 @ 14020b0f7 size=229

undefined8 FUN_14020b0f7(longlong param_1,int *param_2,longlong *param_3)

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
  if (iVar1 < 0) {
    if (iVar1 == -0x6dcb9cf1) {
      if (((short)param_2[1] != 0x1ff4) || (*(short *)((longlong)param_2 + 6) != 0x54f6))
      goto LAB_14020b1cb;
      lVar2 = 0x25779b3620ac3f9e;
    }
    else {
      if (((iVar1 != -0x6b15d46c) || ((short)param_2[1] != -0x1634)) ||
         (*(short *)((longlong)param_2 + 6) != 0x49e0)) goto LAB_14020b1cb;
      lVar2 = -0x6fa470359b110040;
    }
  }
  else {
    if (iVar1 != 0) {
      if ((((iVar1 == 3) && ((short)param_2[1] == 0)) && (*(short *)((longlong)param_2 + 6) == 0))
         && (*(longlong *)(param_2 + 2) == 0x46000000000000c0)) {
        LOCK();
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        UNLOCK();
        FUN_14041ec5b(param_1,param_3);
        return 0;
      }
      goto LAB_14020b1cb;
    }
    if (((short)param_2[1] != 0) || (*(short *)((longlong)param_2 + 6) != 0)) goto LAB_14020b1cb;
    lVar2 = 0x46000000000000c0;
  }
  if (*(longlong *)(param_2 + 2) == lVar2) {
    *param_3 = param_1;
    if (param_1 == 0) {
      return 0x80004002;
    }
    LOCK();
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    UNLOCK();
    return 0;
  }
LAB_14020b1cb:
  *param_3 = 0;
  return 0x80004002;
}


