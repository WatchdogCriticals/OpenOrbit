// FUN_1404097d9 @ 1404097d9 size=81

longlong FUN_1404097d9(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (*(int *)(param_1 + 0x20) == 1) {
    lVar3 = *(longlong *)(param_1 + 8);
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    uVar4 = *(int *)(param_1 + 0x24) + 1;
    uVar5 = (ulonglong)uVar4;
    if (uVar4 != 0) {
      if (uVar5 < uVar1) {
        if (*(char *)(lVar3 + uVar5) < -0x40) {
LAB_140409800:
          FUN_14046c1c0(lVar3,uVar1,uVar5,uVar1,&PTR_s____cargo_registry_src_index_crat_140572078);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
      else if (uVar1 != uVar5) goto LAB_140409800;
    }
    lVar3 = lVar3 + uVar5;
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}


