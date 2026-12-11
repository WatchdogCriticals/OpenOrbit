// FUN_14007dde2 @ 14007dde2 size=113

ulonglong FUN_14007dde2(char *param_1)

{
  char cVar1;
  code *pcVar2;
  HANDLE hHeap;
  undefined **ppuVar3;
  undefined8 unaff_RBX;
  undefined7 uVar5;
  ulonglong uVar4;
  
  uVar5 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if (param_1 == (char *)0x0) {
    uVar4 = CONCAT71(uVar5,2);
  }
  else if (*param_1 == '\0') {
    FUN_1403bb7d0(param_1);
    cVar1 = param_1[2];
    uVar4 = CONCAT71(uVar5,cVar1);
    param_1[2] = '\x02';
    if (cVar1 == '\x02') {
      ppuVar3 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
      goto LAB_14007de4c;
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  else {
    cVar1 = param_1[2];
    uVar4 = CONCAT71(uVar5,cVar1);
    param_1[2] = '\x02';
    if (cVar1 == '\x02') {
      ppuVar3 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_14007de4c:
      FUN_14046c1e0(ppuVar3);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_1[1] = '\x01';
  }
  return uVar4 & 0xffffffff;
}


