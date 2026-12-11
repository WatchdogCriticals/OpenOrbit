// FUN_1402b3469 @ 1402b3469 size=622

undefined8 FUN_1402b3469(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  SOCKET s;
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
  ulonglong uVar14;
  undefined **ppuVar15;
  undefined8 local_78;
  undefined2 local_70;
  char local_6e;
  undefined4 local_6d;
  undefined1 local_69;
  undefined8 local_68;
  undefined2 local_60;
  char local_5e;
  undefined4 local_5d;
  undefined1 local_59;
  ulonglong local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  uVar13 = param_3[1];
  uVar14 = param_3[2];
  uVar11 = uVar13 - uVar14;
  local_48 = param_2;
  if (uVar13 < uVar14) {
    ppuVar15 = &PTR_s____cargo_registry_src_index_crat_14054a518;
    uVar11 = uVar13;
LAB_1402b36b6:
    FUN_14046c060(uVar14,uVar13,uVar11,ppuVar15);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  lVar2 = *param_3;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  s = *(SOCKET *)(param_1 + 0x18);
  uVar13 = 0x7fffffff;
  if (uVar11 < 0x7fffffff) {
    uVar13 = uVar11;
  }
  plVar4 = *(longlong **)(param_1 + 0x20);
  local_58 = uVar11;
  local_50 = uVar14;
  do {
    FUN_1403f7506(&local_78,uVar3,local_48,0);
    if (local_6e == -1) {
      return 1;
    }
    if (local_6e == '\x02') {
      return 0;
    }
    local_59 = local_69;
    local_5d = local_6d;
    local_68 = local_78;
    local_60 = local_70;
    local_5e = local_6e;
    if (s == 0xffffffffffffffff) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056a310);
LAB_1402b36aa:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    iVar9 = recv(s,(char *)(lVar2 + uVar14),(int)uVar13,0);
    if (iVar9 != -1) {
      uVar13 = (ulonglong)iVar9;
      if (uVar13 <= local_58) {
LAB_1402b366c:
        uVar14 = uVar13 + local_50;
        if (CARRY8(uVar13,local_50)) {
          FUN_14046c280(&DAT_14054a530,8,&PTR_s____cargo_registry_src_index_crat_14054a538);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        param_3[2] = uVar14;
        uVar13 = param_3[3];
        if ((ulonglong)param_3[3] < uVar14) {
          uVar13 = uVar14;
        }
        param_3[3] = uVar13;
        return 0;
      }
      ppuVar15 = &PTR_s____cargo_registry_src_index_crat_14054a150;
      uVar14 = 0;
      uVar11 = local_58;
      goto LAB_1402b36b6;
    }
    uVar10 = WSAGetLastError();
    if (uVar10 == 0x274a) {
      uVar13 = 0;
      goto LAB_1402b366c;
    }
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar11 = (ulonglong)uVar10 << 0x20 | 2;
    cVar8 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar10);
    if (cVar8 == '\r' && plVar4 != (longlong *)0x0) {
      lVar5 = *plVar4;
      plVar6 = (longlong *)plVar4[1];
      LOCK();
      lVar1 = *plVar6;
      *plVar6 = *plVar6 + 1;
      UNLOCK();
      if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_1402b36aa;
      uVar12 = FUN_1400534a9(lVar5 + 0x10,plVar6,plVar4[2]);
      if (uVar12 != 0) {
        uVar11 = uVar12;
      }
    }
    uVar10 = (uint)uVar11 & 3;
    switch(uVar10) {
    case 0:
      cVar8 = *(char *)(uVar11 + 0x10);
      break;
    case 1:
      cVar8 = *(char *)(uVar11 + 0x1f);
      break;
    case 2:
      cVar8 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar11 >> 0x20);
      break;
    case 3:
      cVar8 = (char)(uVar11 >> 0x20);
    }
    if (cVar8 != '\r') {
      return 0;
    }
    FUN_1403f6fd5(param_1,&local_68);
    if ((1 < uVar10 - 2) && ((uVar11 & 3) != 0)) {
      (**(code **)(uVar11 + 0x17))(uVar11 - 1);
    }
  } while( true );
}


