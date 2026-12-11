// FUN_1401fce53 @ 1401fce53 size=419

longlong FUN_1401fce53(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  HANDLE hHeap;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 local_58;
  longlong local_50;
  longlong *local_48;
  longlong local_40;
  
  plVar6 = (longlong *)FUN_140361f10(0,0x80);
  if (plVar6 == (longlong *)0x0) {
    uVar9 = 1;
    lVar10 = 0x80;
LAB_1401fcec6:
    FUN_14046a627(uVar9,lVar10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_58 = &local_50;
  local_50 = 0x80;
  local_40 = 0;
  local_48 = plVar6;
  FUN_1400a0dda(param_3);
  lVar5 = local_40;
  plVar6 = local_48;
  lVar3 = local_50;
  if (local_50 != -1) {
    lVar10 = local_40 + 8;
    if (lVar10 < 0) {
      uVar9 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar10);
      if (lVar7 != 0) {
        local_40 = 0;
        local_50 = lVar10;
        local_48 = (longlong *)lVar7;
        local_58._0_4_ = param_2;
        FUN_14004d488(&local_50,&local_58);
        local_58 = (longlong *)CONCAT44(local_58._4_4_,(int)lVar5);
        FUN_14004d488(&local_50,&local_58,(longlong)&local_58 + 4);
        FUN_14004d488(&local_50,plVar6,lVar5 + (longlong)plVar6);
        plVar4 = local_48;
        lVar10 = FUN_1403efb62(param_1,local_48,local_40);
        FUN_1400011d8(local_50,plVar4,1,1);
        FUN_1400011d8(lVar3,plVar6,1,1);
        return lVar10;
      }
      uVar9 = 1;
    }
    goto LAB_1401fcec6;
  }
  iVar2 = (int)*local_48;
  uVar8 = iVar2 - 6;
  if (0x12 < uVar8) {
    uVar8 = iVar2 - 2;
    if (uVar8 < 4) {
      uVar9 = CONCAT71((uint7)(uint3)(uVar8 >> 8),0x25);
      goto LAB_1401fcede;
    }
    if (*local_48 != 0) {
      lVar10 = local_48[1];
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,plVar6);
      return lVar10;
    }
  }
  uVar9 = CONCAT71((uint7)(uint3)(uVar8 >> 8),0x15);
LAB_1401fcede:
  lVar10 = FUN_14034e143(uVar9,local_48);
  return lVar10;
}


