// FUN_14020abda @ 14020abda size=539

undefined8 FUN_14020abda(longlong *param_1,int *param_2,longlong *param_3)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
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
  uVar4 = param_2[1];
  plVar2 = (longlong *)(param_2 + 2);
  iStack_20 = (int)*plVar2;
  iStack_1c = param_2[3];
  lVar3 = *plVar2;
  uStack_24._2_2_ = (short)(uVar4 >> 0x10);
  uStack_24._0_2_ = (short)uVar4;
  plVar6 = param_1;
  uStack_24 = uVar4;
  if (local_28 == -0x50791d20) {
    bVar7 = uStack_24._2_2_ == 0x4c6a && (short)uStack_24 == -0x4ed3;
    lVar5 = -0x6fe1ef9a5528a564;
LAB_14020ac72:
    lVar3 = *plVar2;
    if ((bool)(bVar7 & lVar3 == lVar5)) {
LAB_14020ad1d:
      *param_3 = (longlong)plVar6;
      lVar3 = param_1[5];
      do {
        if (lVar3 < 0) {
          LOCK();
          piVar1 = (int *)(lVar3 * 2 + 0x18);
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          return 0;
        }
        LOCK();
        lVar5 = param_1[5];
        bVar7 = lVar3 == lVar5;
        if (bVar7) {
          param_1[5] = lVar3 + 1;
        }
        else {
          lVar3 = lVar5;
        }
        UNLOCK();
      } while (!bVar7);
      return 0;
    }
  }
  else {
    if (local_28 == 0) {
      bVar7 = (short)uStack_24 == 0 && uStack_24._2_2_ == 0;
      lVar5 = 0x46000000000000c0;
      uVar4 = uVar4 & 0xffff;
      goto LAB_14020ac72;
    }
    uVar4 = uVar4 & 0xffff;
    if ((uStack_24._2_2_ == 0x49e0 && (uVar4 == 0xe9cc && local_28 == -0x6b15d46c)) &&
        lVar3 == -0x6fa470359b110040) goto LAB_14020ad1d;
    if (uStack_24._2_2_ == 0x5a0b && (uVar4 == 0x3bfc && local_28 == -0x1d03383f)) {
      if (lVar3 == 0x7ecbd169e772b0b2) {
        plVar6 = param_1 + 1;
        goto LAB_14020ad1d;
      }
      goto LAB_14020adc5;
    }
    if (local_28 == 3) {
      if (((short)uStack_24 == 0 && uStack_24._2_2_ == 0) && lVar3 == 0x46000000000000c0) {
        (**(code **)(*param_1 + 8))(param_1);
        FUN_14041ec5b(param_1,param_3);
        return 0;
      }
      goto LAB_14020adc5;
    }
  }
  if ((uStack_24._2_2_ == 0x431c && ((uVar4 & 0xffff) == 0x143f && local_28 == -0x51b62a35)) &&
      lVar3 == -0x35b191ccd6d8b379) {
    *param_3 = (longlong)param_1;
    param_3[1] = (longlong)&PTR_FUN_140541f30;
    return 0;
  }
LAB_14020adc5:
  lVar3 = FUN_14041e9f2(param_1 + 5,&local_28,param_1);
  if (lVar3 == 0) {
    *param_3 = 0;
    return 0x80004002;
  }
  *param_3 = lVar3;
  return 0;
}


