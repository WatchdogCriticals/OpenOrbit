// FUN_14037bc90 @ 14037bc90 size=368

undefined8 FUN_14037bc90(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 *local_50;
  longlong local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
LAB_14037bced:
  puVar4 = &local_78;
  lVar3 = FUN_140369b40(param_1,&local_78,0x20);
  if (lVar3 != 1) {
    if (&DAT_00000020 < puVar4) {
      local_50 = puVar4;
      local_48 = lVar3;
      local_40 = puVar4;
      FUN_14046c060(0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar5 = param_2[2];
    if ((undefined8 *)(*param_2 - lVar5) < puVar4) {
      local_50 = puVar4;
      local_48 = lVar3;
      local_40 = puVar4;
      FUN_14047e490(param_2,lVar5,puVar4,1,1);
      lVar5 = param_2[2];
      puVar4 = local_40;
    }
    else if (puVar4 == (undefined8 *)0x0) goto LAB_14037bd94;
    FUN_140469a10(param_2[1] + lVar5,&local_78,puVar4);
LAB_14037bd94:
    param_2[2] = (longlong)(lVar5 + (longlong)puVar4);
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
    goto LAB_14037bced;
  case 2:
    goto switchD_14037bd10_caseD_2;
  case 3:
    cVar2 = (char)((ulonglong)puVar4 >> 0x20);
    if (10 < (uint)((ulonglong)puVar4 >> 0x22)) {
      cVar2 = -1;
    }
  }
  if (cVar2 != '#') {
    return 1;
  }
  goto LAB_14037bced;
switchD_14037bd10_caseD_2:
  local_50 = puVar4;
  local_48 = lVar3;
  local_40 = puVar4;
  cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))((ulonglong)puVar4 >> 0x20);
  if (cVar2 == '\0') {
    return 1;
  }
  goto LAB_14037bced;
}


