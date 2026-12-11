// FUN_140353eeb @ 140353eeb size=75

void FUN_140353eeb(char *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (*param_2 != -2) {
    FUN_140353cbe();
    return;
  }
  lVar5 = param_2[1];
  if ((char)lVar5 == -1) {
    FUN_14046c280("raw value was not emitted",0x19,&PTR_s____cargo_registry_src_index_crat_1405591a0
                 );
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = *(undefined8 *)((longlong)param_2 + 9);
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x11);
  lVar4 = param_2[4];
  *(longlong *)(param_1 + 0x10) = param_2[3];
  *(longlong *)(param_1 + 0x18) = lVar4;
  *(undefined8 *)(param_1 + 1) = uVar2;
  *(undefined8 *)(param_1 + 9) = uVar3;
  *param_1 = (char)lVar5;
  return;
}


