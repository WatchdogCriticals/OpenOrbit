// FUN_1402679bf @ 1402679bf size=295

void FUN_1402679bf(ulonglong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  int local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  ulonglong local_1e8;
  undefined1 local_1e0 [16];
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_100;
  undefined1 local_f8;
  longlong local_f0;
  undefined **local_e8;
  
  FUN_14010341b(local_1e0);
  FUN_140225ca0(&local_1d0,param_2);
  local_100 = param_3;
  lVar3 = FUN_140361f10(0,0xe8);
  if (lVar3 == 0) {
    FUN_14046a644(8,0xe8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar3,local_1e0,0xe8);
  local_e8 = &PTR_FUN_1404f1ab8;
  local_f8 = 0x1d;
  local_f0 = lVar3;
  FUN_1403b46cb(&local_1f8,param_2);
  if (local_1f8 == -1) {
    bVar2 = FUN_1400ccc5e(local_1d0,local_1c8);
    uVar4 = (ulonglong)bVar2 - 1 | 0x8000000000000010;
  }
  else {
    param_1[3] = local_1e8;
    *(int *)(param_1 + 1) = local_1f8;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_1f4;
    *(undefined4 *)(param_1 + 2) = uStack_1f0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1ec;
    uVar4 = 0x8000000000000000;
  }
  *param_1 = uVar4;
  FUN_14007c641(local_1d0,local_1c8);
  return;
}


