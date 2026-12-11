// FUN_1404167e3 @ 1404167e3 size=976

undefined8 FUN_1404167e3(longlong *param_1,int *param_2,longlong *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  bool bVar8;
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
  uVar2 = param_2[1];
  iStack_20 = (int)*(longlong *)(param_2 + 2);
  iStack_1c = param_2[3];
  uStack_24._2_2_ = (short)(uVar2 >> 0x10);
  uStack_24._0_2_ = (short)uVar2;
  if (local_28 == -0x50791d20) {
    bVar8 = uStack_24._2_2_ == 0x4c6a && (short)uStack_24 == -0x4ed3;
    lVar6 = -0x6fe1ef9a5528a564;
    uVar3 = uVar2;
  }
  else if (local_28 == 0) {
    bVar8 = (short)uStack_24 == 0 && uStack_24._2_2_ == 0;
    lVar6 = 0x46000000000000c0;
    uVar3 = uVar2 & 0xffff;
  }
  else {
    bVar8 = uStack_24._2_2_ == 0x49e0 && ((uVar2 & 0xffff) == 0xe9cc && local_28 == -0x6b15d46c);
    lVar6 = -0x6fa470359b110040;
    uVar3 = uVar2 & 0xffff;
  }
  lVar4 = *(longlong *)(param_2 + 2);
  plVar7 = param_1;
  if (!(bool)(bVar8 & lVar4 == lVar6)) {
    uVar5 = uVar3 & 0xffff;
    if ((uStack_24._2_2_ == 0x4766 && (uVar5 == 0x1e9a && local_28 == 0x2fde08a8)) &&
        lVar4 == -0x3a2e4631566afa74) {
      plVar7 = param_1 + 1;
    }
    else if ((uStack_24._2_2_ == 0x4a6b && (uVar5 == 0x1ba7 && local_28 == -0x7a3676)) &&
             lVar4 == -0x1d1676d38ad43770) {
      plVar7 = param_1 + 2;
    }
    else if ((uStack_24._2_2_ == 0x4a2e && (uVar5 == 0xa9e3 && local_28 == 0x4a5c436e)) &&
             lVar4 == -0x330aeccaf26e3c77) {
      plVar7 = param_1 + 3;
    }
    else if ((uStack_24._2_2_ == 0x475a && (uVar5 == 0xd38 && local_28 == -0x53ad2ec1)) &&
             lVar4 == 0x3e79d6806587ca9d) {
      plVar7 = param_1 + 4;
    }
    else if ((uStack_24._2_2_ == 0x4464 && (uVar5 == 0xc47f && local_28 == 0xae35d64)) &&
             lVar4 == 0x1155d349c254e81) {
      plVar7 = param_1 + 5;
    }
    else if ((uStack_24._2_2_ == 0x42a0 && (uVar5 == 0xc84f && local_28 == 0x57d29cc3)) &&
             lVar4 == -0x21861e2a04101d50) {
      plVar7 = param_1 + 6;
    }
    else if ((uStack_24._2_2_ == 0x441c && (uVar5 == 0xe39f && local_28 == -0x3b72ac61)) &&
             lVar4 == -0x3a428f1a99e09752) {
      plVar7 = param_1 + 7;
    }
    else {
      if ((uStack_24._2_2_ != 0x5caf || (uVar5 != 0xe918 || local_28 != 0x7c7ecf51)) ||
          lVar4 != 0x7577c2bca2e93c85) {
        uStack_24 = uVar2;
        if (local_28 == 3) {
          if (((short)uVar3 == 0 && uStack_24._2_2_ == 0) && lVar4 == 0x46000000000000c0) {
            (**(code **)(*param_1 + 8))(param_1);
            FUN_14041ec5b(param_1,param_3);
            return 0;
          }
        }
        else if ((uStack_24._2_2_ == 0x431c && (uVar5 == 0x143f && local_28 == -0x51b62a35)) &&
                 lVar4 == -0x35b191ccd6d8b379) {
          *param_3 = (longlong)param_1;
          param_3[1] = (longlong)&PTR_FUN_140574108;
          return 0;
        }
        lVar6 = FUN_14041e9f2(param_1 + 0x18,&local_28,param_1);
        if (lVar6 == 0) {
          *param_3 = 0;
          return 0x80004002;
        }
        *param_3 = lVar6;
        return 0;
      }
      plVar7 = param_1 + 8;
    }
  }
  *param_3 = (longlong)plVar7;
  lVar6 = param_1[0x18];
  do {
    if (lVar6 < 0) {
      LOCK();
      piVar1 = (int *)(lVar6 * 2 + 0x18);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      return 0;
    }
    LOCK();
    lVar4 = param_1[0x18];
    bVar8 = lVar6 == lVar4;
    if (bVar8) {
      param_1[0x18] = lVar6 + 1;
    }
    else {
      lVar6 = lVar4;
    }
    UNLOCK();
  } while (!bVar8);
  return 0;
}


