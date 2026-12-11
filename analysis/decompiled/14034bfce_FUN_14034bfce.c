// FUN_14034bfce @ 14034bfce size=636

void FUN_14034bfce(undefined1 (*param_1) [16],undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  char *pcVar9;
  longlong lVar10;
  longlong local_60;
  longlong local_58;
  char *local_50;
  longlong local_48;
  
  if (param_3 == 0) {
    *param_1 = (undefined1  [16])0x0;
    return;
  }
  FUN_14034c24a(&local_58,param_2,param_3,0);
  lVar1 = local_58;
  if (local_50 == (char *)0x0) {
    *(longlong *)(*param_1 + 8) = local_58;
    goto LAB_14034c11e;
  }
  FUN_14034c395(&local_58,local_50,local_48,0);
  if (local_58 != 0) {
    FUN_14034c24a(&local_58,local_58,local_50,1);
    lVar2 = local_58;
    if (local_50 == (char *)0x0) {
      *(longlong *)(*param_1 + 8) = local_58;
      goto LAB_14034c11e;
    }
    FUN_14034c395(&local_58,local_50,local_48,1);
    if (local_58 != 0) {
      FUN_14034c24a(&local_58,local_58,local_50,2);
      lVar3 = local_58;
      if (local_50 == (char *)0x0) {
        *(longlong *)(*param_1 + 8) = local_58;
        goto LAB_14034c11e;
      }
      if (local_48 == 0) {
        *(undefined4 *)*param_1 = 0xffffffff;
        *(undefined4 *)(*param_1 + 4) = 0xffffffff;
        *(undefined4 *)(*param_1 + 8) = 0xffffffff;
        *(undefined4 *)(*param_1 + 0xc) = 0xffffffff;
        goto LAB_14034c1ec;
      }
      uVar8 = 0x200;
      if (*local_50 == '-') {
        FUN_14034c437(&local_58,local_50 + 1,local_48 + -1);
        if (local_58 == 0) {
          *(char **)(*param_1 + 8) = local_50;
          goto LAB_14034c11e;
        }
        if (local_58 == -1) {
          *(undefined8 *)(*param_1 + 8) = 0x307;
          *(undefined8 *)*param_1 = 0;
          local_60 = -1;
          goto LAB_14034c235;
        }
        local_60 = local_58;
        uVar8 = 0x300;
      }
      else {
        local_60 = -1;
      }
      lVar10 = local_48;
      pcVar9 = local_50;
      lVar7 = local_48;
      lVar5 = FUN_14034be7e(local_50,local_48,0x2b);
      lVar6 = -1;
      if (lVar5 == 0) {
LAB_14034c196:
        local_50 = pcVar9 + lVar10;
        uVar4 = FUN_14034c515();
        if (uVar4 == 0xffffffff) {
          *(longlong *)*param_1 = local_60;
          *(longlong *)(*param_1 + 8) = lVar6;
LAB_14034c1ec:
          *(longlong *)param_1[1] = lVar1;
          *(longlong *)(param_1[1] + 8) = lVar2;
          *(longlong *)param_1[2] = lVar3;
          return;
        }
        *(ulonglong *)(*param_1 + 8) = uVar8 | (ulonglong)uVar4 << 0x20 | 3;
        *(undefined8 *)*param_1 = 0;
      }
      else {
        FUN_14034c4c6(&local_58,lVar5,lVar7);
        if (local_58 == 0) {
          *(char **)(*param_1 + 8) = local_50;
          *(undefined8 *)*param_1 = 0;
          goto LAB_14034c235;
        }
        if (local_58 != -1) {
          uVar8 = 0x400;
          lVar6 = local_58;
          pcVar9 = local_50;
          lVar10 = local_48;
          goto LAB_14034c196;
        }
        *(undefined8 *)(*param_1 + 8) = 0x407;
        *(undefined8 *)*param_1 = 0;
        lVar6 = -1;
      }
      FUN_14034c486(lVar6);
LAB_14034c235:
      FUN_14034c486(local_60);
      return;
    }
  }
  *(char **)(*param_1 + 8) = local_50;
LAB_14034c11e:
  *(undefined8 *)*param_1 = 0;
  return;
}


