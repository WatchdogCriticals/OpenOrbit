// FUN_1402ffe39 @ 1402ffe39 size=296

int * FUN_1402ffe39(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  int *piVar5;
  undefined1 local_215;
  undefined1 local_214 [244];
  int local_120;
  undefined1 local_11c [244];
  
  uVar1 = *(ulonglong *)(param_2 + 0x20);
  if (0x20 < uVar1) {
    FUN_14046c060(0,uVar1,0x20,&PTR_s____cargo_registry_src_index_crat_1405550e8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  pcVar3 = (code *)*puVar2;
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  (*pcVar3)(&local_120,param_2,uVar1);
  if (local_120 == -2) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_215,&DAT_1405508e0,
                  &PTR_s____cargo_registry_src_index_crat_140550ef0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(local_214,local_11c,0xf4);
  lVar4 = 0;
  do {
    *(undefined1 *)(param_2 + lVar4) = 0;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x20);
  piVar5 = (int *)FUN_140361f10(0,0x100);
  if (piVar5 == (int *)0x0) {
    FUN_14046a644(8,0x100);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *piVar5 = local_120;
  FUN_140469a10(piVar5 + 1,local_214,0xf4);
  *(undefined8 **)(piVar5 + 0x3e) = puVar2;
  return piVar5;
}


