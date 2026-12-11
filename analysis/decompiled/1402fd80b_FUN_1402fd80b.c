// FUN_1402fd80b @ 1402fd80b size=365

void FUN_1402fd80b(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  code *pcVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined8 *local_48;
  
  uVar8 = *(ulonglong *)(param_2 + 8);
  if (0x20 < uVar8) {
    FUN_14046c060(0,uVar8,0x20,&PTR_s____cargo_registry_src_index_crat_1405550e8);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  if (uVar8 != 0x20) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_4d,&DAT_1405508e0,
                  &PTR_s____cargo_registry_src_index_crat_140555a98);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  if (param_4 != 0xc) {
    FUN_14046c450(0xc,param_4,&PTR_s____cargo_registry_src_index_crat_1405519e0);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  uVar7 = param_2[6];
  local_4c = param_2[7];
  local_48 = param_3;
  puVar10 = (undefined8 *)FUN_140361f10(0,0x230);
  if (puVar10 == (undefined8 *)0x0) {
    FUN_14046a644(0x10,0x230);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  *puVar10 = 0xffffffffffffffff;
  *(undefined4 *)(puVar10 + 1) = uVar1;
  *(undefined4 *)((longlong)puVar10 + 0xc) = uVar2;
  *(undefined4 *)(puVar10 + 2) = uVar3;
  *(undefined4 *)((longlong)puVar10 + 0x14) = uVar4;
  *(undefined4 *)(puVar10 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar10 + 0x1c) = uVar6;
  *(undefined4 *)(puVar10 + 4) = uVar7;
  *(undefined4 *)((longlong)puVar10 + 0x24) = local_4c;
  puVar10[0x42] = &PTR_LAB_140552e00;
  puVar10[0x44] = *local_48;
  *(undefined4 *)(puVar10 + 0x45) = *(undefined4 *)(local_48 + 1);
  lVar11 = 0;
  do {
    *(undefined1 *)((longlong)param_2 + lVar11) = 0;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x20);
  return;
}


