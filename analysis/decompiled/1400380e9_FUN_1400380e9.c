// FUN_1400380e9 @ 1400380e9 size=202

void FUN_1400380e9(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  *(undefined1 *)(param_1 + 0x423) = 1;
  plVar1 = *(longlong **)(param_1 + 0x400);
  if (plVar1 == (longlong *)0x0) {
    FUN_14046c280("Writer must be present",0x16,&PTR_s____cargo_registry_src_index_crat_1404c2350);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (0x400 < param_2) {
    FUN_14046c060(0,param_2,0x400,&PTR_s____cargo_registry_src_index_crat_1404c2368);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = plVar1[2];
  if ((ulonglong)(*plVar1 - lVar3) < param_2) {
    FUN_14046c962(plVar1,lVar3,param_2,1,1);
    lVar3 = plVar1[2];
  }
  else if (param_2 == 0) goto LAB_14003813c;
  FUN_140469a10(lVar3 + plVar1[1],param_1,param_2);
  lVar3 = plVar1[2];
LAB_14003813c:
  plVar1[2] = lVar3 + param_2;
  *(undefined1 *)(param_1 + 0x423) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  return;
}


