// FUN_1402c2c57 @ 1402c2c57 size=334

undefined8 FUN_1402c2c57(longlong *param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  undefined4 local_188;
  undefined8 local_180 [14];
  char local_110;
  undefined4 local_10f;
  undefined8 local_108 [14];
  undefined8 local_98 [14];
  char local_28;
  
  if ((*param_1 == -3) || ((int)*param_1 == -2)) {
    pcVar3 = "Map must not be polled after it returned `Poll::Ready`";
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14054b920;
    uVar4 = 0x36;
  }
  else {
    FUN_1402c5f5f(local_98,param_1,param_2);
    if (local_28 == -1) {
      return 1;
    }
    puVar6 = local_98;
    puVar7 = local_180;
    for (lVar2 = 0xf; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((int)*param_1 != -2) {
      FUN_1402c2da5(param_1);
      *param_1 = -2;
      if (local_110 == '\x02') {
        FUN_1402afecd(local_180);
        cVar5 = '\x02';
      }
      else {
        puVar6 = local_180;
        puVar7 = local_108;
        for (lVar2 = 0xe; lVar2 != 0; lVar2 = lVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        local_188 = local_10f;
        cVar5 = local_110;
      }
      lVar2 = *param_1;
      if (-2 < lVar2) {
        FUN_1402c2da5(param_1);
        *param_1 = -3;
LAB_1402c2d43:
        puVar6 = local_108;
        puVar7 = local_180;
        for (lVar2 = 0xe; lVar2 != 0; lVar2 = lVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        local_10f = local_188;
        if (cVar5 != '\x02') {
          local_110 = cVar5;
          FUN_1402c2de0(local_180);
        }
        return 0;
      }
      *param_1 = -3;
      if ((int)lVar2 != -3) goto LAB_1402c2d43;
    }
    pcVar3 = "internal error: entered unreachable code";
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14054b8d0;
    uVar4 = 0x28;
  }
  FUN_14046c120(pcVar3,uVar4,ppuVar8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


