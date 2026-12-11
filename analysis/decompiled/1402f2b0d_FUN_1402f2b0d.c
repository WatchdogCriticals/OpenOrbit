// FUN_1402f2b0d @ 1402f2b0d size=417

void FUN_1402f2b0d(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined8 *lpMem;
  longlong lVar9;
  HANDLE hHeap;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined1 local_58 [24];
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_70 = *(undefined4 *)(param_2 + 3);
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_68 = *(undefined4 *)(param_2 + 4);
  uStack_64 = *(undefined4 *)((longlong)param_2 + 0x24);
  local_60 = param_2[2];
  uVar10 = uVar2;
  FUN_1402f2292(local_58);
  lpMem = (undefined8 *)FUN_1402f230c(local_58);
  cVar8 = FUN_1402ee8c4(param_3,param_4,lpMem,uVar10);
  if ((cVar8 == '\0') && (uVar10 == uVar2 && uVar2 != 0)) {
    lVar9 = FUN_140462af8(lpMem,uVar1);
    if (lVar9 == 0) goto LAB_1402f2c59;
    lVar9 = FUN_140462d78((uint)*lpMem & 1);
    if (lVar9 == 0) {
      if (uVar2 >> 1 != 0) {
        lVar9 = 0;
        puVar11 = lpMem;
        do {
          uVar3 = *puVar11;
          *puVar11 = lpMem[uVar2 + lVar9 + -1];
          lpMem[uVar2 + lVar9 + -1] = uVar3;
          lVar9 = lVar9 + -1;
          puVar11 = puVar11 + 1;
        } while (-lVar9 != uVar2 >> 1);
      }
      uVar3 = param_2[5];
      uVar4 = param_2[6];
      lVar9 = FUN_1402f246d(uVar3,uVar4,uVar1,uVar2,&local_70);
      if (lVar9 != -1) {
        FUN_14047c97c(lVar9);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      param_1[4] = param_2[4];
      uVar1 = *param_2;
      uVar6 = param_2[1];
      uVar7 = param_2[3];
      param_1[2] = param_2[2];
      param_1[3] = uVar7;
      *param_1 = uVar1;
      param_1[1] = uVar6;
      param_1[5] = uVar3;
      param_1[6] = uVar4;
      param_1[7] = lpMem;
      param_1[8] = uVar2;
      return;
    }
  }
  else {
LAB_1402f2c59:
    if (uVar10 == 0) goto LAB_1402f2c72;
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,lpMem);
LAB_1402f2c72:
  param_1[1] = &DAT_14054dc3d;
  param_1[2] = 0x16;
  *param_1 = 0;
  FUN_1402f2d59(param_2);
  return;
}


