// FUN_1403f9a3c @ 1403f9a3c size=536

undefined8 FUN_1403f9a3c(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 local_8c;
  undefined8 local_88;
  undefined2 local_80;
  char local_7e;
  undefined4 local_7d;
  undefined1 local_79;
  undefined8 local_78;
  undefined2 local_70;
  char local_6e;
  undefined4 local_6d;
  undefined1 local_69;
  undefined8 local_68;
  undefined8 local_60;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x18);
  plVar4 = *(longlong **)(param_1 + 0x20);
  local_68 = param_3;
  local_60 = param_2;
  uVar12 = 0xffffffff;
  if (param_4 < 0xffffffff) {
    uVar12 = param_4;
  }
  do {
    FUN_1403f7506(&local_88,uVar2,local_60,1);
    if (local_7e == -1) {
      return 2;
    }
    if (local_7e == '\x02') {
      return 1;
    }
    local_69 = local_79;
    local_6d = local_7d;
    local_78 = local_88;
    local_70 = local_80;
    local_6e = local_7e;
    if (lVar3 == -1) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140568d90);
LAB_1403f9c52:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    local_8c = 0;
    iVar9 = WSASend(lVar3,local_68,uVar12 & 0xffffffff,&local_8c,0,0,0);
    if (iVar9 != -1) {
      return 0;
    }
    uVar10 = WSAGetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar13 = (ulonglong)uVar10 << 0x20 | 2;
    cVar8 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar10);
    if (cVar8 == '\r' && plVar4 != (longlong *)0x0) {
      lVar5 = *plVar4;
      plVar6 = (longlong *)plVar4[1];
      LOCK();
      lVar1 = *plVar6;
      *plVar6 = *plVar6 + 1;
      UNLOCK();
      if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_1403f9c52;
      uVar11 = FUN_1400534a9(lVar5 + 0x10,plVar6,plVar4[2],(char)plVar4[3]);
      if (uVar11 != 0) {
        uVar13 = uVar11;
      }
      uVar10 = (uint)uVar13 & 3;
      switch(uVar10) {
      case 0:
        cVar8 = *(char *)(uVar13 + 0x10);
        break;
      case 1:
        cVar8 = *(char *)(uVar13 + 0x1f);
        break;
      case 2:
        goto switchD_1403f9bab_caseD_2;
      case 3:
        cVar8 = (char)(uVar13 >> 0x20);
      }
    }
    else {
      uVar10 = 2;
switchD_1403f9bab_caseD_2:
      cVar8 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar13 >> 0x20);
    }
    if (cVar8 != '\r') {
      return 1;
    }
    FUN_1403f6fd5(param_1,&local_78);
    if ((1 < uVar10 - 2) && (uVar10 != 0)) {
      (**(code **)(uVar13 + 0x17))(uVar13 - 1);
    }
  } while( true );
}


