// FUN_1402e2c82 @ 1402e2c82 size=204

bool FUN_1402e2c82(longlong param_1,char param_2)

{
  uint uVar1;
  void *_Buf1;
  ulonglong uVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  uVar7 = (ulonglong)uVar1;
  if (uVar7 != 0) {
    _Buf1 = *(void **)(param_1 + 8);
    uVar2 = *(ulonglong *)(param_1 + 0x10);
    if (uVar7 < uVar2) {
      if (*(char *)((longlong)_Buf1 + uVar7) < -0x40) goto LAB_1402e2cdd;
    }
    else if (uVar2 != uVar7) goto LAB_1402e2cdd;
    if (uVar1 == 4) {
      pcVar6 = "http";
      iVar4 = memcmp(_Buf1,"http",4);
      if (iVar4 == 0) goto LAB_1402e2d27;
    }
    if (uVar7 < uVar2) {
      if (*(char *)((longlong)_Buf1 + uVar7) < -0x40) {
LAB_1402e2cdd:
        FUN_14046c1c0(_Buf1,uVar2,0,uVar7,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    else if (uVar2 != uVar7) goto LAB_1402e2cdd;
    if (uVar1 == 5) {
      pcVar6 = "http";
      iVar4 = memcmp(_Buf1,"http",5);
      if (iVar4 == 0) {
LAB_1402e2d27:
        FUN_140409977(param_1);
        if (pcVar6 == (char *)0x0) {
          lVar5 = FUN_140409893(param_1);
          return param_2 != '\x02' || lVar5 != 0;
        }
        return true;
      }
    }
  }
  return false;
}


