// FUN_1403d0145 @ 1403d0145 size=405

undefined8 FUN_1403d0145(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[2];
  puVar8 = (undefined8 *)&DAT_00000020;
  if (puVar2 < &DAT_00000020) {
    puVar8 = puVar2;
  }
LAB_1403d0188:
  if (puVar2 == (undefined8 *)0x0) {
    lVar7 = param_2[2];
    puVar6 = (undefined8 *)0x0;
LAB_1403d0265:
    param_2[2] = (longlong)((longlong)puVar6 + lVar7);
    return 0;
  }
  puVar6 = &local_68;
  uVar5 = FUN_1403cfaa9(uVar1,&local_68,puVar8);
  if ((uVar5 & 1) == 0) {
    if (puVar2 < puVar6) {
      FUN_14046bfb0("number of read bytes exceeds limit/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/alloc\\src\\io\\util.rs"
                    ,0x45,&DAT_140565a28);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    param_1[2] = (longlong)puVar2 - (longlong)puVar6;
    if (&DAT_00000020 < puVar6) {
      FUN_14046c060(0,puVar6,0x20,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405645f8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar7 = param_2[2];
    if ((undefined8 *)(*param_2 - lVar7) < puVar6) {
      FUN_14046c962(param_2,lVar7,puVar6,1,1);
      lVar7 = param_2[2];
    }
    if (puVar6 != (undefined8 *)0x0) {
      FUN_140469a10(param_2[1] + lVar7,&local_68,puVar6);
    }
    goto LAB_1403d0265;
  }
  switch((uint)puVar6 & 3) {
  case 0:
    cVar4 = *(char *)(puVar6 + 2);
    break;
  case 1:
    if (*(char *)((longlong)puVar6 + 0x1f) != '#') {
      return 1;
    }
    (**(code **)((longlong)puVar6 + 0x17))((undefined1 *)((longlong)puVar6 + -1));
    goto LAB_1403d0188;
  case 2:
    goto switchD_1403d01af_caseD_2;
  case 3:
    cVar4 = (char)((ulonglong)puVar6 >> 0x20);
    if (10 < (uint)((ulonglong)puVar6 >> 0x22)) {
      cVar4 = -1;
    }
  }
  if (cVar4 != '#') {
    return 1;
  }
  goto LAB_1403d0188;
switchD_1403d01af_caseD_2:
  cVar4 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)puVar6 >> 0x20);
  if (cVar4 == '\0') {
    return 1;
  }
  goto LAB_1403d0188;
}


