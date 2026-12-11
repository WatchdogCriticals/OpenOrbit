// FUN_140386930 @ 140386930 size=428

char FUN_140386930(undefined8 *param_1,char *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 local_c0;
  int local_a4 [25];
  
  LOCK();
  cVar7 = *param_2;
  if (cVar7 == '\0') {
    *param_2 = '\x01';
  }
  UNLOCK();
  if (cVar7 != '\0') {
    FUN_1404792b8();
  }
  lVar9 = *(longlong *)(param_2 + 0x18);
  if (lVar9 == 0) {
    param_1[2] = param_3[2];
    uVar4 = *(undefined4 *)((longlong)param_3 + 4);
    uVar5 = *(undefined4 *)(param_3 + 1);
    uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_3;
    *(undefined4 *)((longlong)param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 1) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
    cVar7 = '\x01';
    LOCK();
    bVar15 = *param_2 == '\x01';
    if (bVar15) {
      *param_2 = '\0';
    }
    else {
      cVar7 = *param_2;
    }
    UNLOCK();
    goto joined_r0x000140386a81;
  }
  uVar3 = param_3[2];
  if ((ulonglong)(*(longlong *)(param_2 + 8) - lVar9) < uVar3) {
    FUN_14046c962(param_2 + 8,lVar9,uVar3,8,0x70);
    local_c0 = *param_3;
    piVar11 = (int *)param_3[1];
LAB_140386998:
    piVar14 = piVar11;
    do {
      iVar2 = *piVar14;
      if (iVar2 == -1) break;
      piVar13 = local_a4;
      piVar12 = piVar14;
      for (lVar9 = 0x19; piVar12 = piVar12 + 1, lVar9 != 0; lVar9 = lVar9 + -1) {
        *piVar13 = *piVar12;
        piVar13 = piVar13 + 1;
      }
      LOCK();
      piVar12 = (int *)(param_2 + 0x20);
      iVar1 = *piVar12;
      *piVar12 = *piVar12 + 1;
      UNLOCK();
      lVar9 = *(longlong *)(param_2 + 0x18);
      if (lVar9 == *(longlong *)(param_2 + 8)) {
        FUN_14031b5bc(param_2 + 8);
      }
      piVar8 = (int *)(*(longlong *)(param_2 + 0x10) + lVar9 * 0x70);
      *piVar8 = iVar2;
      piVar13 = local_a4;
      piVar12 = piVar8;
      for (lVar10 = 0x19; piVar12 = piVar12 + 1, lVar10 != 0; lVar10 = lVar10 + -1) {
        *piVar12 = *piVar13;
        piVar13 = piVar13 + 1;
      }
      piVar8[0x1a] = iVar1;
      *(longlong *)(param_2 + 0x18) = lVar9 + 1;
      piVar14 = piVar14 + 0x1a;
    } while (piVar14 != piVar11 + uVar3 * 0x1a);
  }
  else {
    local_c0 = *param_3;
    piVar11 = (int *)param_3[1];
    if (uVar3 != 0) goto LAB_140386998;
  }
  FUN_1400011d8(local_c0,piVar11,8,0x68);
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  cVar7 = '\x01';
  LOCK();
  bVar15 = *param_2 == '\x01';
  if (bVar15) {
    *param_2 = '\0';
  }
  else {
    cVar7 = *param_2;
  }
  UNLOCK();
joined_r0x000140386a81:
  if (!bVar15) {
    cVar7 = FUN_140479001(param_2);
    return cVar7;
  }
  return cVar7;
}


