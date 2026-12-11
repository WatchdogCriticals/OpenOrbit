// FUN_14001dda0 @ 14001dda0 size=1033

/* WARNING: Removing unreachable block (ram,0x00014001e2d4) */
/* WARNING: Removing unreachable block (ram,0x00014001e33f) */

void FUN_14001dda0(longlong param_1,uint param_2,char param_3,ushort param_4)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  char *pcVar6;
  undefined2 *puVar7;
  undefined *puVar8;
  short sVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  char *pcVar13;
  byte bVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined1 uStack_4e9;
  undefined1 local_4e8 [16];
  undefined2 uStack_4d8;
  undefined2 uStack_4d6;
  undefined4 uStack_4d4;
  char *pcStack_4d0;
  ulonglong uStack_4c8;
  undefined2 uStack_4c0;
  undefined8 uStack_4b8;
  int iStack_489;
  ulonglong auStack_478 [3];
  short sStack_460;
  byte bStack_45e;
  undefined8 uStack_458;
  char *pcStack_450;
  undefined2 *puStack_448;
  char *pcStack_440;
  ulonglong local_e8 [3];
  short local_d0;
  byte local_ce;
  undefined2 local_c8;
  undefined2 uStack_c6;
  undefined4 uStack_c4;
  char *pcStack_c0;
  ulonglong local_b8;
  undefined2 local_b0;
  ulonglong local_a8;
  undefined8 local_68;
  char *pcStack_60;
  undefined2 *local_58;
  char *local_50;
  longlong local_48;
  
  uVar12 = param_2 & 0x7fffff;
  uVar4 = (ushort)(param_2 >> 0x17);
  uVar5 = uVar4 & 0xffff00ff;
  uVar3 = uVar12 + 0x800000;
  if ((uVar4 & 0xff) == 0) {
    uVar3 = param_2 * 2 & 0xfffffe;
  }
  auStack_478[0] = (ulonglong)uVar3;
  bVar14 = 4;
  if ((param_2 & 0x7f800000) == 0) {
    bVar14 = uVar12 == 0 ^ 3;
  }
  uVar10 = (ulonglong)param_4;
  if ((param_2 & 0x7f800000) == 0x7f800000) {
    bVar14 = uVar12 == 0;
  }
  auStack_478[2] =
       (longlong)&switchD_14001de3c::switchdataD_14057b2f8 +
       (longlong)(int)(&switchD_14001de3c::switchdataD_14057b2f8)[bVar14];
  local_ce = (byte)(uVar3 & 1);
  switch(bVar14) {
  case 0:
    local_ce = 2;
    break;
  case 1:
    local_ce = 3;
    break;
  case 2:
    local_ce = 4;
    break;
  case 3:
    uVar5 = (uVar4 & 0xff) - 0x96;
    local_ce = local_ce ^ 1;
    auStack_478[2] = 1;
    break;
  case 4:
    bVar16 = uVar3 == 0x800000;
    auStack_478[0] = 0x2000000;
    if (!bVar16) {
      auStack_478[0] = (ulonglong)(uVar3 * 2);
    }
    auStack_478[2] = (ulonglong)bVar16 + 1;
    uVar5 = (uint)(uVar4 & 0xff) + (bVar16 ^ 0xffffff69);
    local_ce = local_ce ^ 1;
    break;
  case 5:
                    /* WARNING: Could not emulate address calculation at 0x00014001e238 */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((longlong)&switchD_14001e23f::switchdataD_14057b30c +
              (longlong)(int)(&switchD_14001e23f::switchdataD_14057b30c)[auStack_478[2]]))();
    return;
  case 6:
    pbVar1 = (byte *)(param_1 + -0x7f);
    bVar14 = (byte)param_1 & 7;
    *pbVar1 = *pbVar1 << bVar14 | *pbVar1 >> 8 - bVar14;
    return;
  case 7:
    *(int *)(param_1 + -0x960a) = *(int *)(param_1 + -0x960a) + uVar5;
    iStack_489 = iStack_489 + 1;
    sStack_460 = (short)(uVar3 & 1) + param_4;
    bStack_45e = (byte)param_2 ^ 1;
    auStack_478[1] = 1;
    if (bStack_45e < 2) {
      uVar10 = (ulonglong)(param_3 != '\0');
      puVar8 = (undefined *)0x1;
      if (param_3 != '\0') {
        puVar8 = &DAT_1404f10b9;
      }
      FUN_14001a1f0(&uStack_4d8,auStack_478,&uStack_4e9);
      if (CONCAT44(uStack_4d4,CONCAT22(uStack_4d6,uStack_4d8)) == 0) {
        FUN_14001a7c0(&uStack_458,auStack_478,&uStack_4e9);
      }
      else {
        puStack_448 = (undefined2 *)uStack_4c8;
        uStack_458 = (undefined *)CONCAT44(uStack_4d4,CONCAT22(uStack_4d6,uStack_4d8));
        pcStack_450 = pcStack_4d0;
      }
      puStack_448 = (undefined2 *)
                    FUN_140017d40(uStack_458,pcStack_450,(ulonglong)puStack_448 & 0xffff,1,
                                  &uStack_4d8);
    }
    else if (bStack_45e == 2) {
      uStack_4d8 = 2;
      pcStack_4d0 = "NaN";
      uStack_4c8 = 3;
      puVar8 = (undefined *)0x1;
      puStack_448 = &uStack_4d8;
      uVar10 = 0;
      pcStack_450 = (char *)0x1;
    }
    else {
      pcStack_450 = (char *)0x1;
      uVar10 = (ulonglong)(param_3 != '\0');
      puVar8 = (undefined *)0x1;
      if (param_3 != '\0') {
        puVar8 = &DAT_1404f10b9;
      }
      uStack_4d8 = 2;
      if (bStack_45e == 4) {
        pcStack_4d0 = "0.";
        uStack_4c8 = 2;
        uStack_4c0 = 0;
        uStack_4b8 = 1;
        pcStack_450 = (char *)0x2;
      }
      else {
        pcStack_4d0 = "inf";
        uStack_4c8 = 3;
      }
      puStack_448 = &uStack_4d8;
    }
    uStack_458 = puVar8;
    pcStack_440 = pcStack_450;
    pcStack_450 = (char *)uVar10;
    FUN_14001cc00(param_1,&uStack_458);
    return;
  }
  local_e8[1] = 1;
  local_d0 = (short)uVar5;
  local_e8[0] = auStack_478[0];
  local_e8[2] = auStack_478[2];
  if (local_ce < 2) {
    uVar15 = (ulonglong)(param_2 >> 0x1f);
    pcVar13 = "-";
    pcVar6 = "+Z";
    if ((int)param_2 < 0) {
      pcVar6 = "-";
    }
    else {
      pcVar13 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar15 = 1;
      pcVar13 = pcVar6;
    }
    lVar11 = 5;
    if (local_d0 < 0) {
      lVar11 = -0xc;
    }
    if (0x3ebf < (ulonglong)(local_d0 * lVar11)) {
      FUN_14046c120("assertion failed: buf.len() >= maxlen",0x25,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b46c8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar11 = ((ulonglong)(local_d0 * lVar11) >> 4) + 0x15;
    sVar9 = -0x8000;
    if (-1 < (short)param_4) {
      sVar9 = -param_4;
    }
    puVar7 = &local_c8;
    local_48 = param_1;
    FUN_140018ea0(puVar7,auStack_478[0],uVar5,local_4e8,lVar11,sVar9);
    if (CONCAT44(uStack_c4,CONCAT22(uStack_c6,local_c8)) == 0) {
      FUN_140019210(&local_68,local_e8,local_4e8,lVar11,sVar9);
    }
    else {
      local_58 = (undefined2 *)local_b8;
      local_68 = (char *)CONCAT44(uStack_c4,CONCAT22(uStack_c6,local_c8));
      pcStack_60 = pcStack_c0;
    }
    if (sVar9 < (short)local_58) {
      puVar7 = (undefined2 *)
               FUN_140017d40(local_68,pcStack_60,(ulonglong)local_58 & 0xffff,uVar10,&local_c8);
    }
    else {
      local_c8 = 2;
      if (param_4 == 0) {
        pcStack_c0 = "0";
        local_b8 = 1;
        pcStack_60 = (char *)0x1;
      }
      else {
        pcStack_c0 = "0.";
        local_b8 = 2;
        local_b0 = 0;
        pcStack_60 = (char *)0x2;
        local_a8 = uVar10;
      }
    }
    param_1 = local_48;
  }
  else if (local_ce == 2) {
    local_c8 = 2;
    pcStack_c0 = "NaN";
    local_b8 = 3;
    pcVar13 = (char *)0x1;
    puVar7 = &local_c8;
    uVar15 = 0;
    pcStack_60 = (char *)0x1;
  }
  else {
    uVar15 = (ulonglong)(param_2 >> 0x1f);
    pcVar13 = "-";
    pcVar6 = "+Z";
    if ((int)param_2 < 0) {
      pcVar6 = "-";
    }
    pcStack_60 = (char *)0x1;
    if ((int)param_2 >= 0) {
      pcVar13 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar15 = 1;
      pcVar13 = pcVar6;
    }
    if (local_ce == 4) {
      local_c8 = 2;
      if (param_4 == 0) {
        pcStack_c0 = "0";
        local_b8 = 1;
        puVar7 = &local_c8;
      }
      else {
        pcStack_c0 = "0.";
        local_b8 = 2;
        local_b0 = 0;
        pcStack_60 = (char *)0x2;
        puVar7 = &local_c8;
        local_a8 = uVar10;
      }
    }
    else {
      local_c8 = 2;
      pcStack_c0 = "inf";
      local_b8 = 3;
      puVar7 = &local_c8;
    }
  }
  local_68 = pcVar13;
  local_50 = pcStack_60;
  pcStack_60 = (char *)uVar15;
  local_58 = puVar7;
  FUN_14001cc00(param_1,&local_68);
  return;
}


