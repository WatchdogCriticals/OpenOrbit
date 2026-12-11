// FUN_1404208c3 @ 1404208c3 size=112

void FUN_1404208c3(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  HANDLE hHeap;
  
  if ((param_1 != (byte *)0x0) && ((*param_1 & 1) == 0)) {
    LOCK();
    pbVar1 = param_1 + 0x18;
    iVar2 = *(int *)pbVar1;
    *(int *)pbVar1 = *(int *)pbVar1 + -1;
    UNLOCK();
    iVar4 = iVar2 + -1;
    if ((0 < iVar4 != iVar4 < 0) && ((char)((0 < iVar4) - (iVar4 < 0)) != '\x01')) {
      FUN_14046bfb0("Object has been over-released.~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\windows-strings-0.5.1\\src\\ref_count.rs"
                    ,0x3d,&DAT_140574d30);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (iVar2 == 1) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014042092c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


