// FUN_14027cff4 @ 14027cff4 size=347

void FUN_14027cff4(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  LPVOID lpMem;
  HANDLE hHeap;
  undefined8 unaff_RBP;
  ulonglong uVar4;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [8];
  undefined1 local_40;
  
  lpMem = (LPVOID)FUN_140361f10(0,0x178);
  if (lpMem == (LPVOID)0x0) {
    FUN_14046a644(8,0x178);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(lpMem,param_3,0x178);
  lVar1 = *(longlong *)(param_2 + 0x88);
  FUN_140193de0(&local_80,lVar1 + 0x15b0);
  if (local_80 == 1) {
    local_40 = (undefined1)uStack_70;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_48,&PTR_LAB_14053eb08,
                  &PTR_s____cargo_registry_src_index_crat_14053ff60);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = CONCAT44(uStack_74,local_78);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)uStack_70);
  FUN_14027d14f(&local_80,lpMem,&PTR_FUN_1404e5f00,param_2,lVar1 + 0x11a0);
  if (CONCAT44(uStack_7c,local_80) == -1) {
    FUN_14027d48c(lVar3 + 8,lpMem,&PTR_FUN_1404e5f00);
    FUN_1400246e3(lVar3,uVar4 & 0xffffffff);
  }
  else {
    *(undefined4 *)(param_1 + 5) = local_58;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_54;
    *(undefined4 *)(param_1 + 6) = uStack_50;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_4c;
    *(undefined4 *)(param_1 + 3) = local_68;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_64;
    *(undefined4 *)(param_1 + 4) = uStack_60;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_5c;
    *(undefined4 *)(param_1 + 1) = local_78;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_74;
    *(undefined4 *)(param_1 + 2) = uStack_70;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_6c;
    FUN_1400246e3(lVar3,uVar4 & 0xffffffff);
    FUN_14027d5f9(lpMem);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *param_1 = CONCAT44(uStack_7c,local_80);
  return;
}


