// FUN_1402c80c3 @ 1402c80c3 size=247

undefined8 FUN_1402c80c3(longlong *param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  bool bVar9;
  ulonglong local_20;
  ulonglong *local_18;
  code *local_10;
  
  lVar2 = *param_1;
  local_20 = *(ulonglong *)(lVar2 + 0x10);
joined_r0x0001402c80d8:
  if (3 < local_20) {
    local_18 = &local_20;
    local_10 = FUN_140021740;
    FUN_14046bfb0(&DAT_14057234d,&local_18,&PTR_s____cargo_registry_src_index_crat_140572390);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  switch(local_20) {
  default:
    goto switchD_1402c80ee_caseD_0;
  case 1:
    break;
  case 3:
    FUN_140033133(&DAT_140582705);
  }
  return 0;
switchD_1402c80ee_caseD_0:
  LOCK();
  cVar1 = *(char *)(lVar2 + 0x28);
  *(char *)(lVar2 + 0x28) = '\x01';
  UNLOCK();
  if (cVar1 == '\0') {
    LOCK();
    bVar9 = local_20 == *(ulonglong *)(lVar2 + 0x10);
    if (bVar9) {
      *(ulonglong *)(lVar2 + 0x10) = 2;
    }
    UNLOCK();
    if (bVar9) {
      plVar3 = (longlong *)*param_2;
      if (*(undefined8 **)(lVar2 + 0x18) == (undefined8 *)0x0) {
        uVar8 = plVar3[1];
      }
      else {
        uVar8 = plVar3[1];
        param_2 = (longlong *)(*(ulonglong *)(lVar2 + 0x20) ^ uVar8);
        if (*(undefined8 **)(lVar2 + 0x18) == (undefined8 *)*plVar3 && param_2 == (longlong *)0x0) {
          LOCK();
          *(undefined1 *)(lVar2 + 0x28) = 0;
          UNLOCK();
          return 1;
        }
      }
      uVar7 = (**(code **)*plVar3)(uVar8);
      lVar4 = *(longlong *)(lVar2 + 0x18);
      uVar5 = *(undefined8 *)(lVar2 + 0x20);
      *(undefined8 *)(lVar2 + 0x18) = uVar7;
      *(longlong **)(lVar2 + 0x20) = param_2;
      LOCK();
      *(undefined1 *)(lVar2 + 0x28) = 0;
      UNLOCK();
      if (lVar4 == 0) {
        return 1;
      }
      (**(code **)(lVar4 + 8))(uVar5);
      return 1;
    }
    LOCK();
    *(undefined1 *)(lVar2 + 0x28) = 0;
    UNLOCK();
  }
  local_20 = *(ulonglong *)(lVar2 + 0x10);
  goto joined_r0x0001402c80d8;
}


