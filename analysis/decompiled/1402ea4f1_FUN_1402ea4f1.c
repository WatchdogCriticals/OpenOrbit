// FUN_1402ea4f1 @ 1402ea4f1 size=219

undefined8 FUN_1402ea4f1(undefined8 param_1,undefined8 param_2,longlong *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulonglong _Size;
  undefined1 local_421;
  undefined1 local_420 [1024];
  
  FUN_14046a0b0(local_420,0,0x400);
  _Size = ((param_4 >> 3) + 1) - (ulonglong)((param_4 & 7) == 0);
  if (0x400 < _Size) {
    FUN_14046c060(0,_Size,0x400,&PTR_s____cargo_registry_src_index_crat_14054f2a0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_1402ea5cc(param_1,param_2,local_420,_Size);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  if (uVar1 < uVar2) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_421,&DAT_14054da60,
                  &PTR_s____cargo_registry_src_index_crat_1405729b8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  param_3[2] = uVar1;
  uVar5 = CONCAT71((int7)(uVar1 >> 8),1);
  if (uVar1 - uVar2 == _Size) {
    iVar4 = memcmp((void *)(*param_3 + uVar2),local_420,_Size);
    uVar5 = CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),iVar4 != 0);
  }
  return uVar5;
}


