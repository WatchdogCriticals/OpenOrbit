// FUN_140489439 @ 140489439 size=478

void FUN_140489439(undefined8 *param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 local_598 [1400];
  
  if (param_4 == 0) {
    LOCK();
    bVar7 = *(longlong *)(param_2 + 0x28) == 0;
    if (bVar7) {
      *(longlong *)(param_2 + 0x28) = 1;
    }
    UNLOCK();
    if (!bVar7) goto LAB_1404894a7;
    (**(code **)(*(longlong *)(param_2 + 0x20) + 0x28))(local_598,*(undefined8 *)(param_2 + 0x18));
    if (*(int *)(param_2 + 0x30) != -1) {
      FUN_140409bf8(param_2 + 0x30);
    }
    FUN_140469a10(param_2 + 0x30,local_598,0x578);
    param_1[2] = param_2;
    *param_1 = 1;
LAB_1404895d4:
    param_1[1] = param_3;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  else {
LAB_1404894a7:
    if (*(ulonglong *)(param_2 + 0x10) == 0) {
      FUN_14046c3e0(&DAT_140571ea8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar6 = *(longlong *)(param_2 + 8);
    lVar5 = (param_3 % *(ulonglong *)(param_2 + 0x10)) * 0x40;
    pcVar1 = (char *)(lVar6 + lVar5);
    LOCK();
    bVar7 = *pcVar1 == '\0';
    if (bVar7) {
      *pcVar1 = '\x01';
    }
    UNLOCK();
    if (bVar7) {
      lVar6 = lVar6 + lVar5;
      if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_14047e470();
        uVar4 = uVar4 ^ 1;
      }
      if (*(char *)(lVar6 + 1) == '\0') {
        lVar5 = *(longlong *)(lVar6 + 0x18);
        if (lVar5 != 0) {
          *(longlong *)(lVar6 + 0x18) = lVar5 + -1;
          uVar2 = *(undefined8 *)(*(longlong *)(lVar6 + 0x10) + -8 + lVar5 * 8);
          param_1[2] = param_2;
          *param_1 = 0;
          param_1[1] = uVar2;
          *(undefined1 *)(param_1 + 3) = 0;
          FUN_1400246e3(lVar6,uVar4);
          return;
        }
        FUN_1400246e3(lVar6,uVar4);
        (**(code **)(*(longlong *)(param_2 + 0x20) + 0x28))
                  (local_598,*(undefined8 *)(param_2 + 0x18));
        param_3 = FUN_140361f10(0,0x578);
        if (param_3 == 0) goto LAB_1404895e9;
        FUN_140469a10(param_3,local_598,0x578);
        param_1[2] = param_2;
        *param_1 = 0;
        goto LAB_1404895d4;
      }
      FUN_1400246e3(lVar6,uVar4);
    }
    (**(code **)(*(longlong *)(param_2 + 0x20) + 0x28))(local_598,*(undefined8 *)(param_2 + 0x18));
    lVar6 = FUN_140361f10(0,0x578);
    if (lVar6 == 0) {
LAB_1404895e9:
      FUN_14046a644(8,0x578);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(lVar6,local_598,0x578);
    param_1[2] = param_2;
    *param_1 = 0;
    param_1[1] = lVar6;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return;
}


