// FUN_1403f9318 @ 1403f9318 size=233

int * FUN_1403f9318(undefined8 param_1,longlong *param_2,longlong param_3)

{
  code *pcVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong **pplVar5;
  longlong *plVar6;
  int *piVar7;
  longlong local_f8;
  undefined4 local_f0;
  longlong *local_e8 [2];
  longlong local_d8;
  undefined8 local_d0;
  longlong local_80 [13];
  
  local_80[0] = *param_2;
  *param_2 = -1;
  if (local_80[0] == -1) {
    FUN_14046c280("driver missing",0xe,&PTR_s____cargo_registry_src_index_crat_14056a068);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  plVar6 = local_80;
  plVar4 = param_2;
  for (lVar3 = 0xc; plVar6 = plVar6 + 1, plVar4 = plVar4 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *plVar6 = *plVar4;
  }
  *(longlong *)(param_3 + 0x10) = param_2[0x11];
  *(longlong *)(param_3 + 0x20) = param_2[0x12];
  *(longlong *)(param_3 + 0x28) = param_2[0x13];
  local_e8[0] = &local_f8;
  local_f8 = 0;
  local_f0 = 0;
  local_e8[1] = local_80;
  local_d8 = param_3;
  local_d0 = param_1;
  piVar2 = (int *)FUN_1403f702a(param_1,param_2,local_e8);
  plVar4 = local_80;
  pplVar5 = local_e8;
  for (lVar3 = 0xd; lVar3 != 0; lVar3 = lVar3 + -1) {
    *pplVar5 = (longlong *)*plVar4;
    plVar4 = plVar4 + 1;
    pplVar5 = pplVar5 + 1;
  }
  if (*piVar2 != -1) {
    FUN_1403f259e(piVar2);
  }
  pplVar5 = local_e8;
  piVar7 = piVar2;
  for (lVar3 = 0xd; lVar3 != 0; lVar3 = lVar3 + -1) {
    *(longlong **)piVar7 = *pplVar5;
    pplVar5 = pplVar5 + 1;
    piVar7 = piVar7 + 2;
  }
  return piVar2;
}


