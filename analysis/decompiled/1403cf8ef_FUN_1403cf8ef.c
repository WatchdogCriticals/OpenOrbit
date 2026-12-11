// FUN_1403cf8ef @ 1403cf8ef size=299

undefined8 FUN_1403cf8ef(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
LAB_1403cf91e:
  puVar4 = &local_58;
  lVar3 = FUN_1403cfaa9(param_1,&local_58,0x20);
  if (lVar3 != 1) {
    if (&DAT_00000020 < puVar4) {
      FUN_14046c060(0,puVar4,0x20,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405645f8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar3 = param_2[2];
    if ((undefined8 *)(*param_2 - lVar3) < puVar4) {
      FUN_14046c962(param_2,lVar3,puVar4,1,1);
      lVar3 = param_2[2];
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_140469a10(param_2[1] + lVar3,&local_58,puVar4);
    }
    param_2[2] = (longlong)(lVar3 + (longlong)puVar4);
    return 0;
  }
  switch((uint)puVar4 & 3) {
  case 0:
    cVar2 = *(char *)(puVar4 + 2);
    break;
  case 1:
    if (*(char *)((longlong)puVar4 + 0x1f) != '#') {
      return 1;
    }
    (**(code **)((longlong)puVar4 + 0x17))((undefined1 *)((longlong)puVar4 + -1));
    goto LAB_1403cf91e;
  case 2:
    goto switchD_1403cf944_caseD_2;
  case 3:
    cVar2 = (char)((ulonglong)puVar4 >> 0x20);
    if (10 < (uint)((ulonglong)puVar4 >> 0x22)) {
      cVar2 = -1;
    }
  }
  if (cVar2 != '#') {
    return 1;
  }
  goto LAB_1403cf91e;
switchD_1403cf944_caseD_2:
  cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)puVar4 >> 0x20);
  if (cVar2 == '\0') {
    return 1;
  }
  goto LAB_1403cf91e;
}


