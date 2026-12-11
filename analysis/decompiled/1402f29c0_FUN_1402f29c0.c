// FUN_1402f29c0 @ 1402f29c0 size=333

void FUN_1402f29c0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 *lpMem;
  longlong lVar7;
  HANDLE hHeap;
  undefined8 *puVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_58 = *(undefined4 *)(param_2 + 3);
  uStack_54 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_50 = *(undefined4 *)(param_2 + 4);
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0x24);
  local_48 = param_2[2];
  lpMem = (undefined8 *)FUN_1402f2753(param_3,param_4,uVar1,uVar2);
  if ((lpMem != (undefined8 *)0x0) && (param_4 != 0)) {
    lVar7 = FUN_140462d78((uint)*lpMem & 1);
    if (lVar7 == 0) {
      if (param_4 >> 1 != 0) {
        lVar7 = 0;
        puVar8 = lpMem;
        do {
          uVar3 = *puVar8;
          *puVar8 = lpMem[param_4 + lVar7 + -1];
          lpMem[param_4 + lVar7 + -1] = uVar3;
          lVar7 = lVar7 + -1;
          puVar8 = puVar8 + 1;
        } while (-lVar7 != param_4 >> 1);
      }
      uVar3 = param_2[5];
      uVar4 = param_2[6];
      lVar7 = FUN_1402f246d(uVar3,uVar4,uVar1,uVar2,&local_58);
      if (lVar7 != -1) {
        FUN_14047c97c(lVar7);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      param_1[4] = param_2[4];
      uVar1 = *param_2;
      uVar2 = param_2[1];
      uVar6 = param_2[3];
      param_1[2] = param_2[2];
      param_1[3] = uVar6;
      *param_1 = uVar1;
      param_1[1] = uVar2;
      param_1[5] = uVar3;
      param_1[6] = uVar4;
      param_1[7] = lpMem;
      param_1[8] = param_4;
      return;
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  param_1[1] = &DAT_14054dc3d;
  param_1[2] = 0x16;
  *param_1 = 0;
  FUN_1402f2d59(param_2);
  return;
}


