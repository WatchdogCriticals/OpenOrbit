// FUN_1401f2669 @ 1401f2669 size=1708

void FUN_1401f2669(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  longlong ***ppplVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 unaff_RSI;
  longlong *plVar14;
  longlong *plVar15;
  longlong ***ppplVar16;
  undefined8 ****local_2a0;
  longlong local_298 [14];
  longlong ***local_228;
  longlong local_220;
  undefined8 auStack_218 [3];
  undefined1 local_200 [24];
  undefined1 local_1e8 [24];
  undefined1 local_1d0 [24];
  longlong local_1b8;
  undefined8 ****local_1b0;
  longlong local_1a8;
  undefined8 uStack_1a0;
  longlong ***local_198;
  longlong local_190;
  undefined8 local_188;
  undefined1 local_180 [24];
  undefined1 (*local_168) [16];
  undefined1 (*local_160) [16];
  undefined1 *local_158;
  ushort local_150;
  undefined8 local_148;
  undefined8 local_138 [31];
  
  lVar10 = FUN_1401f4716(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar10 == 0) {
    FUN_1404778a0();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_140193de0(&local_228,lVar10 + 0x18);
  lVar10 = local_220;
  uVar13 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),(undefined1)auStack_218[0]);
  puVar1 = (ulonglong *)(local_220 + 8);
  uVar5 = param_2[0x1f];
  uVar3 = *param_2;
  if (*(char *)(local_220 + 0x100) == (char)uVar5) {
    if ((*puVar1 == 0xffffffffffffffff) || (uVar3 == 0xffffffffffffffff)) {
      if ((*puVar1 & uVar3) == 0xffffffffffffffff) {
        FUN_1400246e3(local_220,uVar13 & 0xffffffff);
        if (uVar3 == 0xffffffffffffffff) {
          return;
        }
        goto LAB_1401f2c74;
      }
      goto LAB_1401f2891;
    }
    if ((((((*(char *)(local_220 + 0xf8) == (char)param_2[0x1e]) &&
           (*(ulonglong *)(local_220 + 0xe0) == param_2[0x1b])) &&
          (*(ulonglong *)(local_220 + 0xe8) == param_2[0x1c])) &&
         (((*(ulonglong *)(local_220 + 0xf0) == param_2[0x1d] &&
           (*(char *)(local_220 + 0xf9) == *(char *)((longlong)param_2 + 0xf1))) &&
          ((*(char *)(local_220 + 0xfa) == *(char *)((longlong)param_2 + 0xf2) &&
           ((*(size_t *)(local_220 + 0x18) == param_2[2] &&
            (iVar9 = memcmp(*(void **)(local_220 + 0x10),(void *)param_2[1],
                            *(size_t *)(local_220 + 0x18)), iVar9 == 0)))))))) &&
        ((*(size_t *)(lVar10 + 0x30) == param_2[5] &&
         ((((((iVar9 = memcmp(*(void **)(lVar10 + 0x28),(void *)param_2[4],
                              *(size_t *)(lVar10 + 0x30)), iVar9 == 0 &&
              (*(size_t *)(lVar10 + 0x48) == param_2[8])) &&
             (iVar9 = memcmp(*(void **)(lVar10 + 0x40),(void *)param_2[7],*(size_t *)(lVar10 + 0x48)
                            ), iVar9 == 0)) &&
            ((*(size_t *)(lVar10 + 0x60) == param_2[0xb] &&
             (iVar9 = memcmp(*(void **)(lVar10 + 0x58),(void *)param_2[10],
                             *(size_t *)(lVar10 + 0x60)), iVar9 == 0)))) &&
           ((cVar8 = FUN_1401ea201(lVar10 + 0x98,param_2 + 0x12), cVar8 != '\0' &&
            ((cVar8 = FUN_1401ea201(lVar10 + 0xb0,param_2 + 0x15), cVar8 != '\0' &&
             (cVar8 = FUN_1401ea201(lVar10 + 200,param_2 + 0x18), cVar8 != '\0')))))) &&
          (*(size_t *)(lVar10 + 0x78) == param_2[0xe])))))) &&
       (((iVar9 = memcmp(*(void **)(lVar10 + 0x70),(void *)param_2[0xd],*(size_t *)(lVar10 + 0x78)),
         iVar9 == 0 && (*(size_t *)(lVar10 + 0x90) == param_2[0x11])) &&
        (iVar9 = memcmp(*(void **)(lVar10 + 0x88),(void *)param_2[0x10],*(size_t *)(lVar10 + 0x90)),
        iVar9 == 0)))) {
      FUN_1400246e3(lVar10,uVar13 & 0xffffffff);
LAB_1401f2c74:
      FUN_1401f2555(param_2);
      return;
    }
LAB_1401f2897:
    FUN_1401f2349(local_138,param_2);
  }
  else {
LAB_1401f2891:
    if (uVar3 != 0xffffffffffffffff) goto LAB_1401f2897;
    local_138[0] = 0xffffffffffffffff;
  }
  if (*puVar1 != 0xffffffffffffffff) {
    FUN_1401f2555(puVar1);
  }
  FUN_140469a10(puVar1,local_138,0xf8);
  *(char *)(lVar10 + 0x100) = (char)uVar5;
  FUN_1400246e3(lVar10,uVar13 & 0xffffffff);
  local_2a0 = (undefined8 ****)0x2;
  if ((uVar3 != 0xffffffffffffffff) && ((char)param_2[0x1e] != '\0')) {
    uVar3 = param_2[4];
    uVar5 = param_2[5];
    uVar13 = uVar5;
    FUN_1403fad23(uVar3);
    if (uVar13 != 0) {
      lVar10 = 0;
      if (param_2[0x1b] <= param_2[0x1d]) {
        lVar10 = param_2[0x1d] - param_2[0x1b];
      }
      FUN_140004610(auStack_218,uVar3,uVar5);
      FUN_140004610(local_200,param_2[7],param_2[8]);
      FUN_140004610(local_1e8,param_2[10],param_2[0xb]);
      FUN_140004610(local_1d0,param_2[0x10],param_2[0x11]);
      local_2a0 = (undefined8 ****)(ulonglong)(param_2[0x1c] != 0);
      local_1b8 = lVar10;
      local_220 = param_2[0x1c] + lVar10;
    }
  }
  plVar14 = &local_220;
  plVar15 = local_298;
  for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
    *plVar15 = *plVar14;
    plVar14 = plVar14 + 1;
    plVar15 = plVar15 + 1;
  }
  FUN_14018851f(&local_2a0);
  FUN_1400ae15d(&local_228,"media-state",0xb);
  if (local_228 == (longlong ***)0xffffffffffffffff) {
    FUN_140029564(&local_2a0);
    lVar10 = FUN_140361f10(0,0x80);
    if (lVar10 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_228 = (longlong ***)0x80;
    auStack_218[0] = 0;
    uVar12 = (uint)&local_1b0;
    local_220 = lVar10;
    local_1b0 = &local_228;
    lVar11 = FUN_1401f4349(param_2);
    lVar10 = local_220;
    ppplVar7 = local_228;
    ppppuVar6 = local_2a0;
    if (lVar11 == 0) {
      lVar11 = local_220;
      if (local_228 == (longlong ***)0xffffffffffffffff) goto LAB_1401f2abe;
      local_1b0 = local_2a0;
      local_1a8 = local_298[0];
      uStack_1a0 = local_298[1];
      local_198 = local_228;
      local_190 = local_220;
      local_188 = auStack_218[0];
      lVar11 = FUN_140084e38(param_1 + 0x11d0);
      local_168 = *(undefined1 (**) [16])(lVar11 + 8);
      local_158 = *local_168 + *(longlong *)(lVar11 + 0x10) + 1;
      auVar2 = *local_168;
      local_150 = ~((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
      local_160 = local_168 + 1;
      local_148 = *(undefined8 *)(lVar11 + 0x20);
      FUN_14008df6d(local_180);
      FUN_1400246e3(lVar11,uVar12 & 0xffffff01);
      FUN_14008e10c(&local_228,*(undefined8 *)(param_1 + 0x14b0),local_180,&local_1b0);
      ppplVar16 = local_228;
      if (local_228 == (longlong ***)0xffffffffffffffff) {
        FUN_1403b2d0b(&local_228,param_1 + 0x14b0,&local_1b0);
        if (local_228 == (longlong ***)0xffffffffffffffff) {
          local_2a0 = (undefined8 ****)0xffffffffffffffff;
          ppplVar16 = (longlong ***)0xffffffffffffffff;
          goto LAB_1401f2aed;
        }
        local_298[0] = local_220;
        local_298[1] = auStack_218[0];
        ppplVar16 = local_228;
        goto LAB_1401f2ae8;
      }
      local_298[0] = local_220;
      local_298[1] = auStack_218[0];
      local_2a0 = (undefined8 ****)local_228;
      FUN_1400011d8(ppppuVar6,local_1a8,1,1);
      FUN_1400011d8(ppplVar7,lVar10,1,1);
    }
    else {
      FUN_1400011d8(local_228,local_220,1,1);
LAB_1401f2abe:
      FUN_1400011d8(local_2a0,local_298[0],1,1);
      ppplVar16 = (longlong ***)0x8000000000000005;
      local_298[0] = lVar11;
LAB_1401f2ae8:
      local_2a0 = (undefined8 ****)ppplVar16;
    }
LAB_1401f2aed:
    if (*param_2 != 0xffffffffffffffff) goto LAB_1401f2af3;
  }
  else {
    local_2a0 = (undefined8 ****)local_228;
    local_298[0] = local_220;
    local_298[1] = auStack_218[0];
    ppplVar16 = local_228;
    if (*param_2 == 0xffffffffffffffff) goto LAB_1401f2b01;
LAB_1401f2af3:
    FUN_1401f2555(param_2);
  }
  if (ppplVar16 == (longlong ***)0xffffffffffffffff) {
    return;
  }
LAB_1401f2b01:
  FUN_1400827b6(&local_2a0);
  return;
}


