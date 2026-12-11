// FUN_140060222 @ 140060222 size=1111

void FUN_140060222(undefined8 *param_1,ulonglong *param_2,char *param_3,longlong param_4)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  bool bVar13;
  undefined2 uStack_1a2;
  undefined1 local_180 [24];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_120;
  undefined8 *local_118;
  undefined2 local_100;
  undefined4 uStack_fa;
  undefined4 uStack_f6;
  undefined4 uStack_f2;
  undefined4 local_ee;
  undefined4 uStack_ea;
  undefined4 uStack_e6;
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_80;
  
  local_168 = 0xffffffffffffffff;
  FUN_140058356(local_180);
  if (param_3 != (char *)0x0) {
    if (param_4 < 0) {
      uVar7 = 0;
      goto LAB_14006027c;
    }
    if (param_4 != 0) goto LAB_1400602c0;
switchD_1400602b3_caseD_0:
    lVar4 = 1;
    param_4 = 0;
    goto LAB_1400602ee;
  }
  param_4 = 5;
  switch(*param_2 ^ 0x8000000000000000) {
  case 0:
  case 1:
    goto switchD_1400602b3_caseD_0;
  case 2:
    param_3 = &DAT_1404e1a38;
    break;
  case 3:
    param_3 = &DAT_1404e1a3d;
    goto LAB_140060555;
  case 4:
    param_3 = &DAT_1404e1a41;
    goto LAB_1400605ba;
  case 5:
    param_3 = &DAT_1404e1a47;
    param_4 = 0x15;
    break;
  case 6:
    param_3 = &DAT_1404e1a5c;
    goto LAB_1400605cb;
  case 7:
    param_3 = &DAT_1404e1a63;
    goto LAB_14006059d;
  case 8:
    param_3 = "Undo";
    goto LAB_140060555;
  case 9:
    param_3 = "RedoMinimizeMaximizeFullscreenHideHideOthersShowAllCloseWindowQuitAbout";
LAB_140060555:
    param_4 = 4;
    break;
  case 10:
    param_3 = &DAT_1404e1a6e;
    goto LAB_1400605e5;
  case 0xb:
    param_3 = &DAT_1404e1a77;
LAB_1400605e5:
    param_4 = 9;
    break;
  case 0xc:
    param_3 = &DAT_1404e1a80;
    goto LAB_14006059d;
  case 0xd:
    param_3 = &DAT_1404e1a8b;
LAB_1400605cb:
    param_4 = 7;
    break;
  case 0xe:
    param_3 = &DAT_1404e1a92;
    goto LAB_1400605f6;
  case 0xf:
    param_3 = &DAT_1404e1a9a;
    goto LAB_14006061c;
  case 0x10:
    param_3 = &DAT_1404e1aac;
    break;
  case 0x11:
    param_3 = &DAT_1404e1ab1;
LAB_14006059d:
    param_4 = 0xb;
    break;
  case 0x12:
    param_3 = &DAT_1404e1abc;
    goto LAB_1400605f6;
  case 0x13:
    param_3 = &DAT_1404e1ac4;
    break;
  case 0x14:
    param_3 = &DAT_1404e1ac9;
    break;
  default:
    param_3 = &DAT_1404e1ace;
LAB_1400605ba:
    param_4 = 6;
    break;
  case 0x16:
    param_3 = "ServicesBringAllToFront";
LAB_1400605f6:
    param_4 = 8;
    break;
  case 0x17:
    param_3 = &DAT_1404e1ad4;
    goto LAB_14006061c;
  case 0x18:
    param_3 = &DAT_1404e1ae6;
    param_4 = 0xe;
    break;
  case 0x19:
    param_3 = &DAT_1404e1af4;
    param_4 = 0xd;
    break;
  case 0x1a:
    param_3 = &DAT_1404e1b01;
LAB_14006061c:
    param_4 = 0x12;
    break;
  case 0x1b:
    param_3 = "Emoji & Symbols";
    param_4 = 0xf;
  }
LAB_1400602c0:
  lVar4 = FUN_140361f10(0,param_4);
  if (lVar4 == 0) {
    uVar7 = 1;
LAB_14006027c:
    FUN_14046a627(uVar7,param_4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(lVar4,param_3,param_4);
LAB_1400602ee:
  uVar9 = *param_2 ^ 0x8000000000000000;
  uVar8 = 0x15;
  if (uVar9 < 0x1c) {
    uVar8 = uVar9;
  }
  bVar13 = false;
  if ((uVar8 < 0x16) && ((0x390f9dUL >> (uVar8 & 0x3f) & 1) != 0)) {
    bVar13 = *param_2 != 0x8000000000000001;
  }
  puVar5 = (undefined8 *)FUN_140361f10(0,0x130);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x130);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *puVar5 = 1;
  puVar5[2] = 0;
  puVar5[3] = param_4;
  puVar5[4] = lVar4;
  puVar5[5] = param_4;
  FUN_140469a10(puVar5 + 6,param_2,0xf8);
  *(bool *)(puVar5 + 0x25) = bVar13;
  puVar5[1] = 2;
  iVar3 = DAT_1405c90b0;
  LOCK();
  DAT_1405c90b0 = DAT_1405c90b0 + 1;
  UNLOCK();
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar4 + 0xf0);
  if (*(char *)(lVar4 + 0x100) == '\x01') {
    lVar12 = *plVar1;
    lVar11 = lVar12 + 1;
    *plVar1 = lVar11;
    uVar10 = *(undefined8 *)(lVar4 + 0xf8);
  }
  else {
    FUN_14046bdcd(plVar1,0);
    lVar12 = *plVar1;
    uVar7 = *(undefined8 *)(lVar4 + 0xf8);
    lVar11 = lVar12 + 1;
    *plVar1 = lVar11;
    uVar10 = uVar7;
    if (*(char *)(lVar4 + 0x100) == '\0') {
      FUN_14046bdcd(plVar1,0);
      lVar11 = *plVar1;
      uVar10 = *(undefined8 *)(lVar4 + 0xf8);
      goto LAB_1400603c8;
    }
  }
  uVar7 = uVar10;
LAB_1400603c8:
  *plVar1 = lVar11 + 1;
  local_90 = 0;
  uStack_88 = 0;
  uVar6 = FUN_14006012f(local_180);
  local_150 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_148 = 8;
  local_140 = 0;
  local_138 = 0xffffffffffffffff;
  local_120 = 0x8000000000000002;
  local_100 = 0;
  uStack_fa = CONCAT22(0x6b30,uStack_1a2);
  uStack_f2 = 0;
  uStack_ea = 0;
  uStack_f6 = 0x14057;
  local_ee = 0;
  uStack_e6 = 0;
  uStack_e2 = 0;
  uStack_e0 = 0;
  uStack_de = 0;
  local_c8 = 0;
  local_c0 = &DAT_140576b30;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_80 = iVar3;
  local_118 = puVar5;
  local_d8 = lVar12;
  local_d0 = uVar7;
  local_a0 = lVar11;
  local_98 = uVar10;
  uVar7 = FUN_1400584c4(&local_168);
  *param_1 = uVar6;
  param_1[1] = puVar5;
  param_1[2] = uVar7;
  return;
}


