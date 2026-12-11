// FUN_140395795 @ 140395795 size=237

char FUN_140395795(ulonglong *param_1,longlong param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  char cVar3;
  char cVar4;
  undefined2 unaff_BP;
  ulonglong uVar5;
  undefined2 unaff_R14W;
  bool bVar6;
  undefined1 local_118 [224];
  
  pcVar1 = (char *)(param_2 + 0x10);
  LOCK();
  bVar6 = *(char *)(param_2 + 0x10) == '\0';
  if (bVar6) {
    *(char *)(param_2 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar6) {
    FUN_1404792b8();
  }
  if (*(longlong *)(param_2 + 0x38) == 2) {
    *param_1 = 2;
  }
  else {
    uVar2 = *(ulonglong *)(param_2 + 0x40);
    bVar6 = (int)*(longlong *)(param_2 + 0x38) != 1;
    if (bVar6) {
      unaff_R14W = *(undefined2 *)(param_2 + 300);
      unaff_BP = *(undefined2 *)(param_2 + 0x12e);
      uVar5 = *(ulonglong *)(param_2 + 0x48);
      FUN_140469a10(local_118,param_2 + 0x50,0xdc);
    }
    else {
      uVar5 = *(ulonglong *)(param_2 + 0x48);
    }
    *param_1 = (ulonglong)!bVar6;
    param_1[1] = uVar2;
    param_1[2] = uVar5;
    FUN_140469a10(param_1 + 3,local_118,0xdc);
    *(undefined2 *)((longlong)param_1 + 0xf4) = unaff_R14W;
    *(undefined2 *)((longlong)param_1 + 0xf6) = unaff_BP;
  }
  cVar3 = '\x01';
  LOCK();
  cVar4 = *pcVar1;
  if (cVar4 == '\x01') {
    *pcVar1 = '\0';
  }
  else {
    cVar3 = cVar4;
  }
  UNLOCK();
  if (cVar4 == '\x01') {
    return cVar3;
  }
  cVar4 = FUN_140479001(pcVar1);
  return cVar4;
}


