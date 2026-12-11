// FUN_1403fc708 @ 1403fc708 size=84

undefined8 FUN_1403fc708(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  lVar1 = *(longlong *)*param_1;
  *(longlong *)*param_1 = 0;
  pcVar2 = *(code **)(lVar1 + 0x10);
  *(undefined8 *)(lVar1 + 0x10) = 0;
  if (pcVar2 == (code *)0x0) {
    FUN_14046bfb0("Lazy instance has previously been poisoned",0x55,
                  &PTR_s____cargo_registry_src_index_crat_14056b768);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar4 = (*pcVar2)();
  puVar3 = *(undefined4 **)param_1[1];
  *puVar3 = 1;
  puVar3[1] = uVar4;
  return 1;
}


