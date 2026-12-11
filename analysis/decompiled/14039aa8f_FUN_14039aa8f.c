// FUN_14039aa8f @ 14039aa8f size=318

void FUN_14039aa8f(longlong *param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  int unaff_R14D;
  bool bVar4;
  double dVar5;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  if (*param_2 == 2) {
    uVar3 = 2;
  }
  else if (*param_2 == 1) {
    unaff_XMM7_Da = (undefined4)*(undefined8 *)(param_2 + 2);
    unaff_XMM7_Db = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    unaff_XMM6_Da = (undefined4)*(undefined8 *)(param_2 + 4);
    unaff_XMM6_Db = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
    uVar3 = 1;
  }
  else {
    dVar5 = (double)(uint)param_2[1];
    uVar3 = 0;
    bVar4 = NAN(dVar5);
    if (dVar5 <= -2147483648.0) {
      dVar5 = -2147483648.0;
    }
    if (2147483647.0 <= dVar5) {
      dVar5 = 2147483647.0;
    }
    unaff_EBP = (int)dVar5;
    if (bVar4) {
      unaff_EBP = 0;
    }
    dVar5 = (double)(uint)param_2[2];
    bVar4 = NAN(dVar5);
    if (dVar5 <= -2147483648.0) {
      dVar5 = -2147483648.0;
    }
    if (2147483647.0 <= dVar5) {
      dVar5 = 2147483647.0;
    }
    unaff_R14D = (int)dVar5;
    if (bVar4) {
      unaff_R14D = 0;
    }
  }
  lVar1 = *param_1;
  LOCK();
  bVar4 = *(char *)(lVar1 + 0x10) == '\0';
  if (bVar4) {
    *(char *)(lVar1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_1404792b8();
  }
  *(undefined4 *)(lVar1 + 0x160) = uVar3;
  *(int *)(lVar1 + 0x164) = unaff_EBP;
  *(ulonglong *)(lVar1 + 0x168) = CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
  *(undefined4 *)(lVar1 + 0x170) = uVar3;
  *(int *)(lVar1 + 0x174) = unaff_R14D;
  *(ulonglong *)(lVar1 + 0x178) = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  LOCK();
  bVar4 = *(char *)(lVar1 + 0x10) == '\x01';
  if (bVar4) {
    *(char *)(lVar1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar4) {
    FUN_140479001(lVar1 + 0x10);
  }
  FUN_14038afed(&local_70,param_1[1]);
  iVar2 = local_68 - local_70;
  local_68 = local_64 - local_6c;
  local_70 = 0;
  local_6c = iVar2;
  FUN_14039a753(param_1,&local_70);
  return;
}


