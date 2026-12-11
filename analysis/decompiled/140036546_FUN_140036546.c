// FUN_140036546 @ 140036546 size=397

void FUN_140036546(char *param_1,char *param_2,longlong *param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  ushort uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong unaff_RBX;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined5 local_c0;
  undefined3 uStack_bb;
  undefined5 uStack_b8;
  undefined5 uStack_b0;
  undefined3 local_ab;
  undefined5 uStack_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (*param_2 == -2) {
    cVar12 = param_2[1];
    cVar11 = param_2[2];
    param_2 = (char *)param_3[3];
    pcVar10 = (char *)param_3[1];
    uVar9 = (**(code **)(*param_3 + 0x20))(param_2,pcVar10,param_3[2]);
    cVar13 = -2;
  }
  else {
    unaff_RBX = *param_3;
    cVar12 = (char)*(ushort *)(param_3 + 1);
    cVar11 = *(char *)((longlong)param_3 + 9);
    uVar4 = *(ushort *)(param_3 + 1);
    cVar13 = *param_2;
    cVar1 = param_2[1];
    cVar2 = param_2[2];
    uStack_a8 = (undefined5)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x18);
    uStack_b0 = (undefined5)*(undefined8 *)(param_2 + 3);
    local_ab = (undefined3)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x28);
    uVar3 = *(undefined8 *)(param_2 + 0x50);
    uVar5 = *(undefined8 *)(param_2 + 0x40);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    uVar7 = *(undefined8 *)(param_2 + 0x30);
    uVar8 = *(undefined8 *)(param_2 + 0x38);
    if (unaff_RBX == 0) {
      pcVar10 = param_2;
      uVar9 = FUN_14003640e(param_2,param_2,*(undefined8 *)(param_2 + 0x20));
      cVar13 = -2;
    }
    else {
      if (*(longlong *)(param_2 + 0x10) != 0) {
        (**(code **)(*(longlong *)(param_2 + 0x10) + 0x20))
                  (*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x18));
      }
      uVar9 = (ulonglong)*(ushort *)((longlong)param_3 + 0xe) << 0x30 |
              (ulonglong)*(uint *)((longlong)param_3 + 10) << 0x10 | (ulonglong)uVar4;
      param_2 = (char *)param_3[2];
      pcVar10 = (char *)param_3[3];
      uStack_b8 = uStack_a8;
      cVar12 = cVar1;
      cVar11 = cVar2;
      local_c0 = uStack_b0;
      uStack_bb = local_ab;
      local_98 = uVar7;
      uStack_90 = uVar8;
      local_88 = uVar5;
      uStack_80 = uVar6;
      local_78 = uVar3;
    }
  }
  *param_1 = cVar13;
  param_1[1] = cVar12;
  param_1[2] = cVar11;
  *(ulonglong *)(param_1 + 3) = CONCAT35(uStack_bb,local_c0);
  *(ulonglong *)(param_1 + 8) = CONCAT53(uStack_b8,uStack_bb);
  *(longlong *)(param_1 + 0x10) = unaff_RBX;
  *(ulonglong *)(param_1 + 0x18) = uVar9;
  *(char **)(param_1 + 0x20) = param_2;
  *(char **)(param_1 + 0x28) = pcVar10;
  *(undefined8 *)(param_1 + 0x30) = local_98;
  *(undefined8 *)(param_1 + 0x38) = uStack_90;
  *(undefined8 *)(param_1 + 0x40) = local_88;
  *(undefined8 *)(param_1 + 0x48) = uStack_80;
  *(undefined8 *)(param_1 + 0x50) = local_78;
  return;
}


