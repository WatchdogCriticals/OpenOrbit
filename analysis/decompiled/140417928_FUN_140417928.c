// FUN_140417928 @ 140417928 size=482

undefined8 FUN_140417928(longlong *param_1,int *param_2,longlong *param_3)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  bool bVar7;
  int local_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_2 == (int *)0x0) {
    return 0x80004003;
  }
  if (param_3 == (longlong *)0x0) {
    return 0x80004003;
  }
  local_28 = *param_2;
  uVar3 = param_2[1];
  plVar4 = (longlong *)(param_2 + 2);
  iStack_20 = (int)*plVar4;
  iStack_1c = param_2[3];
  uStack_24._0_2_ = (short)uVar3;
  uStack_24._2_2_ = (short)(uVar3 >> 0x10);
  plVar5 = param_1;
  uStack_24 = uVar3;
  if (local_28 == -0x50791d20) {
    if (((short)uStack_24 == -0x4ed3) && (uStack_24._2_2_ == 0x4c6a)) {
      lVar6 = -0x6fe1ef9a5528a564;
LAB_1404179b3:
      if (*plVar4 != lVar6) goto LAB_140417a0d;
    }
    else {
LAB_140417a0d:
      if ((((local_28 != -0x65241bd7) || ((uVar3 & 0xffff) != 0xf36d)) ||
          (uStack_24._2_2_ != 0x432b)) || (*plVar4 != -0x1c8942e077072363)) {
        if (local_28 == 3) {
          if ((((short)uStack_24 == 0) && (uStack_24._2_2_ == 0)) && (*plVar4 == 0x46000000000000c0)
             ) {
            (**(code **)(*param_1 + 8))(param_1);
            FUN_14041ec5b(param_1,param_3);
            return 0;
          }
        }
        else if (((local_28 == -0x51b62a35) && ((uVar3 & 0xffff) == 0x143f)) &&
                ((uStack_24._2_2_ == 0x431c && (*plVar4 == -0x35b191ccd6d8b379)))) {
          *param_3 = (longlong)param_1;
          param_3[1] = (longlong)&PTR_FUN_140573f18;
          return 0;
        }
        goto LAB_140417ada;
      }
      plVar5 = param_1 + 1;
    }
LAB_140417a43:
    *param_3 = (longlong)plVar5;
    lVar6 = param_1[4];
    do {
      if (lVar6 < 0) {
        LOCK();
        piVar1 = (int *)(lVar6 * 2 + 0x18);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        return 0;
      }
      LOCK();
      lVar2 = param_1[4];
      bVar7 = lVar6 == lVar2;
      if (bVar7) {
        param_1[4] = lVar6 + 1;
      }
      else {
        lVar6 = lVar2;
      }
      UNLOCK();
    } while (!bVar7);
  }
  else {
    if (local_28 == 0) {
      if (((short)uStack_24 == 0) && (uStack_24._2_2_ == 0)) {
        lVar6 = 0x46000000000000c0;
        goto LAB_1404179b3;
      }
      goto LAB_140417a0d;
    }
    if (uStack_24._2_2_ != 0x49e0 || ((short)uStack_24 != -0x1634 || local_28 != -0x6b15d46c))
    goto LAB_140417a0d;
    if (*plVar4 == -0x6fa470359b110040) goto LAB_140417a43;
LAB_140417ada:
    lVar6 = FUN_14041e9f2(param_1 + 4,&local_28,param_1);
    if (lVar6 == 0) {
      *param_3 = 0;
      return 0x80004002;
    }
    *param_3 = lVar6;
  }
  return 0;
}


