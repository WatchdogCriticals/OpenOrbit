// FUN_1402fcd5d @ 1402fcd5d size=372

undefined2 *
FUN_1402fcd5d(undefined2 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  HANDLE hHeap;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar4 = (*(code *)param_2[0x18])(param_3,param_4);
  if (cVar4 == '\0') {
    *param_1 = 0x1c09;
    goto LAB_1402fce79;
  }
  plVar1 = (longlong *)*param_2;
  local_68 = *(undefined4 *)(param_2 + 1);
  uStack_64 = *(undefined4 *)((longlong)param_2 + 0xc);
  uStack_60 = *(undefined4 *)(param_2 + 2);
  uStack_5c = *(undefined4 *)((longlong)param_2 + 0x14);
  local_58 = *(undefined4 *)(param_2 + 3);
  uStack_54 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_50 = *(undefined4 *)(param_2 + 4);
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0x24);
  local_48 = *(undefined4 *)(param_2 + 5);
  uStack_44 = *(undefined4 *)((longlong)param_2 + 0x2c);
  uStack_40 = *(undefined4 *)(param_2 + 6);
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x34);
  local_38 = *(undefined4 *)(param_2 + 7);
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x3c);
  uStack_30 = *(undefined4 *)(param_2 + 8);
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x44);
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  lVar6 = *(longlong *)CONCAT44(uStack_2c,uStack_30);
  if (*(char *)(*plVar1 + 0x28) == *(char *)(lVar6 + 0x28)) {
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar2 = *(ulonglong *)(lVar6 + 0x20);
    if (0x30 < uVar2) {
      FUN_14046c060(0,uVar2,0x30,&PTR_s____cargo_registry_src_index_crat_140550330);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    cVar4 = (*(code *)((longlong *)CONCAT44(uStack_2c,uStack_30))[1])
                      (&local_98,uVar2,&local_68,param_3,param_4);
    if (cVar4 != '\0') goto LAB_1402fce1a;
    if (uVar2 == 0) {
      lVar6 = 1;
      uVar7 = 0;
    }
    else {
      lVar6 = FUN_140361f10(0,uVar2);
      if (lVar6 == 0) {
        FUN_14046a627(1,uVar2);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(lVar6,&local_98,uVar2);
      uVar7 = uVar2;
    }
    *(longlong *)(param_1 + 8) = lVar6;
    *(ulonglong *)(param_1 + 0xc) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(ulonglong *)(param_1 + 4) = uVar7;
    uVar5 = 0xff;
  }
  else {
LAB_1402fce1a:
    *(undefined1 *)((longlong)param_1 + 1) = 0x1c;
    uVar5 = 9;
  }
  *(undefined1 *)param_1 = uVar5;
LAB_1402fce79:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


