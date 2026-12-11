// FUN_1402e2d4e @ 1402e2d4e size=162

undefined8 FUN_1402e2d4e(longlong param_1,longlong param_2)

{
  uint uVar1;
  void *_Buf1;
  ulonglong uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  ulonglong uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  uVar6 = (ulonglong)uVar1;
  if (uVar6 != 0) {
    _Buf1 = *(void **)(param_1 + 8);
    uVar2 = *(ulonglong *)(param_1 + 0x10);
    if (uVar6 < uVar2) {
      if (*(char *)((longlong)_Buf1 + uVar6) < -0x40) goto LAB_1402e2d9f;
    }
    else if (uVar2 != uVar6) goto LAB_1402e2d9f;
    if (uVar1 == 4) {
      iVar4 = memcmp(_Buf1,"http",4);
      uVar5 = CONCAT44(extraout_var,iVar4);
      if (iVar4 == 0) goto LAB_1402e2ddf;
    }
    if (uVar6 < uVar2) {
      if (*(char *)((longlong)_Buf1 + uVar6) < -0x40) {
LAB_1402e2d9f:
        FUN_14046c1c0(_Buf1,uVar2,0,uVar6,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    else if (uVar2 != uVar6) goto LAB_1402e2d9f;
    if (uVar1 == 5) {
      iVar4 = memcmp(_Buf1,"http",5);
      uVar5 = CONCAT44(extraout_var_00,iVar4);
      if (iVar4 == 0) {
LAB_1402e2ddf:
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),param_2 != -1);
      }
    }
  }
  return 0;
}


