// FUN_140025bf9 @ 140025bf9 size=167

undefined8 FUN_140025bf9(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  lVar1 = *(longlong *)*param_1;
  *(longlong *)*param_1 = 0;
  pcVar2 = *(code **)(lVar1 + 0x28);
  *(undefined8 *)(lVar1 + 0x28) = 0;
  if (pcVar2 == (code *)0x0) {
    FUN_14046bfb0("Lazy instance has previously been poisoned",0x55,
                  &PTR_s____cargo_registry_src_index_crat_14056b768);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  (*pcVar2)(&local_30);
  plVar3 = (longlong *)param_1[1];
  plVar4 = (longlong *)*plVar3;
  if (*plVar4 != -1) {
    FUN_140025ca0(*plVar4,plVar4[1]);
    FUN_140025f01(plVar4[2],plVar4[3]);
    if ((plVar4[2] == 4) || ((int)plVar4[2] == 3)) {
      plVar5 = (longlong *)plVar4[3];
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        FUN_1403b9df4(plVar4[3]);
      }
    }
  }
  puVar6 = (undefined8 *)*plVar3;
  puVar6[2] = local_20;
  puVar6[3] = uStack_18;
  *puVar6 = local_30;
  puVar6[1] = uStack_28;
  return CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
}


