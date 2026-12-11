// FUN_14005a04f @ 14005a04f size=485

void FUN_14005a04f(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  ulonglong uVar3;
  LPACCEL paccel;
  ulonglong uVar4;
  HACCEL pHVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong local_a8;
  LPACCEL local_a0;
  ulonglong local_98;
  undefined1 (*local_90) [16];
  undefined1 (*pauStack_88) [16];
  undefined1 *local_80;
  ushort uStack_78;
  undefined6 uStack_76;
  longlong local_70;
  undefined1 (*local_68) [16];
  undefined1 (*pauStack_60) [16];
  undefined1 *local_58;
  undefined8 uStack_50;
  longlong local_48;
  
  if ((HACCEL)param_1[6] != (HACCEL)0x0) {
    DestroyAcceleratorTable((HACCEL)param_1[6]);
  }
  local_90 = (undefined1 (*) [16])*param_1;
  local_80 = *local_90 + param_1[1] + 1;
  auVar1 = *local_90;
  uStack_78 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_70 = param_1[3];
  pauStack_88 = local_90 + 1;
  uVar3 = FUN_14005a234();
  if ((uVar3 & 1) == 0) {
    paccel = (LPACCEL)0x2;
    uVar3 = 0;
    pHVar5 = (HACCEL)0x0;
  }
  else {
    uVar6 = 0xffffffffffffffff;
    if (local_70 + 1U != 0) {
      uVar6 = local_70 + 1U;
    }
    uVar4 = 4;
    if (4 < uVar6) {
      uVar4 = uVar6;
    }
    lVar9 = uVar4 * 6;
    if (0x1555555555555555 < uVar6) {
      uVar7 = 0;
LAB_14005a0f6:
      FUN_14046a627(uVar7,lVar9);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (lVar9 == 0) {
      paccel = (LPACCEL)0x2;
      uVar4 = 0;
    }
    else {
      paccel = (LPACCEL)FUN_140361f10(0,lVar9);
      if (paccel == (LPACCEL)0x0) {
        uVar7 = 2;
        goto LAB_14005a0f6;
      }
    }
    paccel->cmd = (WORD)(uVar3 >> 0x30);
    uVar3 = uVar3 >> 0x10;
    paccel->fVirt = (char)uVar3;
    paccel->field_0x1 = (char)(uVar3 >> 8);
    paccel->key = (short)(uVar3 >> 0x10);
    local_98 = 1;
    local_48 = local_70;
    uStack_50 = CONCAT62(uStack_76,uStack_78);
    local_58 = local_80;
    local_68 = local_90;
    pauStack_60 = pauStack_88;
    lVar9 = 0;
    local_a8 = uVar4;
    local_a0 = paccel;
    while( true ) {
      uVar6 = local_98;
      uVar4 = FUN_14005a234(&local_68);
      uVar3 = local_a8;
      if ((uVar4 & 1) == 0) break;
      if (uVar6 == local_a8) {
        lVar8 = local_48 + 1;
        if (lVar8 == 0) {
          lVar8 = -1;
        }
        FUN_14047ca14(&local_a8,uVar6,lVar8,2,6);
        paccel = local_a0;
      }
      *(int *)(&paccel[1].fVirt + lVar9) = (int)(uVar4 >> 0x10);
      *(short *)((longlong)&paccel[1].cmd + lVar9) = (short)(uVar4 >> 0x30);
      local_98 = uVar6 + 1;
      lVar9 = lVar9 + 6;
    }
    pHVar5 = CreateAcceleratorTableW(paccel,(int)uVar6);
  }
  param_1[6] = pHVar5;
  FUN_1400011d8(uVar3,paccel,2,6);
  return;
}


