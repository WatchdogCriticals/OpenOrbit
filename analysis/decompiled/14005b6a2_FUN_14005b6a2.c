// FUN_14005b6a2 @ 14005b6a2 size=86

undefined8 FUN_14005b6a2(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  lVar1 = *(longlong *)*param_1;
  *(longlong *)*param_1 = 0;
  pcVar2 = *(code **)(lVar1 + 0x18);
  *(undefined8 *)(lVar1 + 0x18) = 0;
  if (pcVar2 == (code *)0x0) {
    FUN_14046bfb0("Lazy instance has previously been poisoned",0x55,
                  &PTR_s____cargo_registry_src_index_crat_14056b768);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar4 = (*pcVar2)();
  puVar3 = *(undefined8 **)param_1[1];
  *puVar3 = 1;
  puVar3[1] = uVar4;
  return 1;
}


