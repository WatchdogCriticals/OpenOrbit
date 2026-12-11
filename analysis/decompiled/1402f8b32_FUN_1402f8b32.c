// FUN_1402f8b32 @ 1402f8b32 size=92

void FUN_1402f8b32(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 local_19;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  cVar3 = FUN_1402f7c91(param_1,0);
  if (cVar3 != '\0') {
    FUN_14046c2c0("`fmt::Error`s should be impossible without a `fmt::Formatter`",0x3d,&local_19,
                  &DAT_14054f740,&PTR_s__cargo_registry_25cdd57fae9f0462_14054f530);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}


