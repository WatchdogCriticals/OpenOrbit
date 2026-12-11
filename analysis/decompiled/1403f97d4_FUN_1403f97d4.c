// FUN_1403f97d4 @ 1403f97d4 size=498

undefined8 FUN_1403f97d4(longlong param_1,undefined8 param_2,char *param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  SOCKET s;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 local_70;
  undefined2 local_68;
  char local_66;
  undefined4 local_65;
  undefined1 local_61;
  undefined8 local_60;
  undefined2 local_58;
  char local_56;
  undefined4 local_55;
  undefined1 local_51;
  char *local_50;
  undefined8 local_48;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  s = *(SOCKET *)(param_1 + 0x18);
  plVar3 = *(longlong **)(param_1 + 0x20);
  local_50 = param_3;
  local_48 = param_2;
  uVar11 = 0x7fffffff;
  if (param_4 < 0x7fffffff) {
    uVar11 = param_4;
  }
  do {
    FUN_1403f7506(&local_70,uVar2,local_48,1);
    if (local_66 == -1) {
      return 2;
    }
    if (local_66 == '\x02') {
      return 1;
    }
    local_51 = local_61;
    local_55 = local_65;
    local_60 = local_70;
    local_58 = local_68;
    local_56 = local_66;
    if (s == 0xffffffffffffffff) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056a2f8);
LAB_1403f99c4:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    iVar8 = send(s,local_50,(int)uVar11,0);
    if (iVar8 != -1) {
      return 0;
    }
    uVar9 = WSAGetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar12 = (ulonglong)uVar9 << 0x20 | 2;
    cVar7 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar9);
    if (cVar7 == '\r' && plVar3 != (longlong *)0x0) {
      lVar4 = *plVar3;
      plVar5 = (longlong *)plVar3[1];
      LOCK();
      lVar1 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 == 0 || SCARRY8(lVar1,1) != *plVar5 < 0) goto LAB_1403f99c4;
      uVar10 = FUN_1400534a9(lVar4 + 0x10,plVar5,plVar3[2],(char)plVar3[3]);
      if (uVar10 != 0) {
        uVar12 = uVar10;
      }
      uVar9 = (uint)uVar12 & 3;
      switch(uVar9) {
      case 0:
        cVar7 = *(char *)(uVar12 + 0x10);
        break;
      case 1:
        cVar7 = *(char *)(uVar12 + 0x1f);
        break;
      case 2:
        goto switchD_1403f9927_caseD_2;
      case 3:
        cVar7 = (char)(uVar12 >> 0x20);
      }
    }
    else {
      uVar9 = 2;
switchD_1403f9927_caseD_2:
      cVar7 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar12 >> 0x20);
    }
    if (cVar7 != '\r') {
      return 1;
    }
    FUN_1403f6fd5(param_1,&local_60);
    if ((1 < uVar9 - 2) && (uVar9 != 0)) {
      (**(code **)(uVar12 + 0x17))(uVar12 - 1);
    }
  } while( true );
}


