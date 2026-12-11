// FUN_1403c69e5 @ 1403c69e5 size=368

void FUN_1403c69e5(undefined2 *param_1,longlong *param_2,ushort param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 *lpMem;
  ulonglong uVar4;
  HANDLE hHeap;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined2 local_68 [4];
  undefined8 local_60;
  char *local_58;
  undefined8 uStack_50;
  
  uVar2 = param_2[1];
  uVar6 = param_2[2];
  if (uVar6 < uVar2) {
    uVar4 = uVar6 + 1;
    if (uVar2 <= uVar6 + 1) {
      uVar4 = uVar2;
    }
    if (3 < uVar2 - uVar4) {
      lVar3 = *param_2;
      uVar1 = *(undefined4 *)(lVar3 + uVar4);
      uVar6 = uVar6 + 5;
      param_2[2] = uVar6;
      local_60 = 0xffffffffffffffff;
      local_58 = "Unicode extra field is too small";
      uStack_50 = 0x20;
      local_68[0] = 1;
      if (param_3 < 5) {
        *(char **)(param_1 + 8) = "Unicode extra field is too small";
        *(undefined8 *)(param_1 + 0xc) = 0x20;
        *param_1 = 1;
        *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
        return;
      }
      uVar7 = (ulonglong)param_3 - 5;
      FUN_1403c4d7f(local_68);
      FUN_1400012cd(local_68);
      lpMem = (undefined1 *)FUN_140001321(local_68);
      uVar4 = uVar2;
      if (uVar6 < uVar2) {
        uVar4 = uVar6;
      }
      if (uVar2 - uVar4 < uVar7) {
        param_2[2] = uVar2;
        *param_1 = 0;
        *(undefined ***)(param_1 + 4) = &PTR_s_failed_to_fill_whole_buffer_140577e98;
        hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403c6af3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        HeapFree(hHeap,0,lpMem);
        return;
      }
      puVar5 = (undefined1 *)(lVar3 + uVar4);
      if (uVar7 == 1) {
        *lpMem = *puVar5;
      }
      else {
        FUN_140469a10(lpMem,puVar5,uVar7);
      }
      param_2[2] = uVar6 + uVar7;
      *(undefined1 **)(param_1 + 4) = lpMem;
      *(ulonglong *)(param_1 + 8) = uVar7;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      *param_1 = 0xffff;
      return;
    }
  }
  param_2[2] = uVar2;
  *param_1 = 0;
  *(undefined ***)(param_1 + 4) = &PTR_s_failed_to_fill_whole_buffer_140577e98;
  return;
}


