// FUN_14009f9c6 @ 14009f9c6 size=1045

void FUN_14009f9c6(byte *param_1,undefined8 param_2,undefined8 *param_3,longlong *param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *****pppppuVar3;
  char *pcVar4;
  byte bVar5;
  longlong *plVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 *****local_240;
  char *local_238;
  longlong local_230;
  undefined8 *****local_208;
  char *pcStack_200;
  longlong local_1f8;
  longlong lStack_1f0;
  longlong local_1e8;
  longlong lStack_1e0;
  undefined8 *****local_1d8;
  char *pcStack_1d0;
  longlong local_1c8;
  undefined1 local_1c0 [360];
  undefined8 local_58;
  char *pcStack_50;
  longlong local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  FUN_140469a10(local_1c0,param_2,0x168);
  local_58 = *param_3;
  pcStack_50 = (char *)param_3[1];
  local_48 = param_3[2];
  lVar1 = param_4[4];
  local_1e8 = *param_4;
  lStack_1e0 = param_4[1];
  pppppuVar3 = (undefined8 *****)param_4[2];
  pcVar4 = (char *)param_4[3];
  local_40 = param_5;
  local_3c = param_6;
  bVar7 = true;
  if (local_48 == 0x1e) {
    auVar9[0] = -(pcStack_50[0xe] == '_');
    auVar9[1] = -(pcStack_50[0xf] == 'C');
    auVar9[2] = -(pcStack_50[0x10] == 'H');
    auVar9[3] = -(pcStack_50[0x11] == 'A');
    auVar9[4] = -(pcStack_50[0x12] == 'N');
    auVar9[5] = -(pcStack_50[0x13] == 'N');
    auVar9[6] = -(pcStack_50[0x14] == 'E');
    auVar9[7] = -(pcStack_50[0x15] == 'L');
    auVar9[8] = -(pcStack_50[0x16] == '_');
    auVar9[9] = -(pcStack_50[0x17] == '_');
    auVar9[10] = -(pcStack_50[0x18] == '|');
    auVar9[0xb] = -(pcStack_50[0x19] == 'f');
    auVar9[0xc] = -(pcStack_50[0x1a] == 'e');
    auVar9[0xd] = -(pcStack_50[0x1b] == 't');
    auVar9[0xe] = -(pcStack_50[0x1c] == 'c');
    auVar9[0xf] = -(pcStack_50[0x1d] == 'h');
    auVar8[0] = -(*pcStack_50 == 'p');
    auVar8[1] = -(pcStack_50[1] == 'l');
    auVar8[2] = -(pcStack_50[2] == 'u');
    auVar8[3] = -(pcStack_50[3] == 'g');
    auVar8[4] = -(pcStack_50[4] == 'i');
    auVar8[5] = -(pcStack_50[5] == 'n');
    auVar8[6] = -(pcStack_50[6] == ':');
    auVar8[7] = -(pcStack_50[7] == '_');
    auVar8[8] = -(pcStack_50[8] == '_');
    auVar8[9] = -(pcStack_50[9] == 'T');
    auVar8[10] = -(pcStack_50[10] == 'A');
    auVar8[0xb] = -(pcStack_50[0xb] == 'U');
    auVar8[0xc] = -(pcStack_50[0xc] == 'R');
    auVar8[0xd] = -(pcStack_50[0xd] == 'I');
    auVar8[0xe] = -(pcStack_50[0xe] == '_');
    auVar8[0xf] = -(pcStack_50[0xf] == 'C');
    auVar8 = auVar8 & auVar9;
    bVar7 = (ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar8[0xf] >> 7) << 0xf) != 0xffff;
  }
  local_1d8 = pppppuVar3;
  pcStack_1d0 = pcVar4;
  local_1c8 = lVar1;
  if (local_1e8 == 1) {
    local_238 = (char *)FUN_140361f10(0,0x80);
    if (local_238 == (char *)0x0) goto LAB_14009fdca;
    local_208 = &local_240;
    local_240 = (undefined8 *****)&DAT_00000080;
    local_230 = 0;
    FUN_1400a0dda(param_4 + 1);
    if (local_240 == (undefined8 *****)0xffffffffffffffff) {
      local_240 = (undefined8 *****)0x8000000000000005;
    }
    else {
      local_208 = local_240;
      pcStack_200 = local_238;
      local_1f8 = local_230;
      FUN_1403bfb04(&local_240,param_6);
    }
    FUN_14009fddb(local_1c0,&local_240,param_6);
    FUN_1403d16d4(param_4 + 1);
  }
  else {
    bVar5 = bVar7 & (*param_1 ^ 1);
    if ((int)lStack_1e0 == 1) {
      if (bVar5 != 0) {
LAB_14009fc49:
        plVar6 = (longlong *)FUN_1400a004a(param_2,param_5);
        local_208 = (undefined8 *****)param_4[1];
        pcStack_200 = (char *)param_4[2];
        local_1f8 = param_4[3];
        lStack_1f0 = param_4[4];
        (**(code **)(plVar6[3] + 0x28))(&local_240,plVar6[2]);
        if (local_240 != (undefined8 *****)0xffffffffffffffff) {
          FUN_1400827b6(&local_240);
        }
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_1403b834f(plVar6);
        }
        FUN_1400011d8(local_58,pcStack_50,1,1);
        return;
      }
      if (pppppuVar3 == (undefined8 *****)0xffffffffffffffff) {
        local_238 = (char *)FUN_140361f10(0,0x80);
        if (local_238 == (char *)0x0) goto LAB_14009fdca;
        local_240 = (undefined8 *****)&DAT_00000080;
        local_230 = 0;
        FUN_14004d488(&local_240,"null","{");
        if (local_240 == (undefined8 *****)0xffffffffffffffff) {
          local_240 = (undefined8 *****)0x8000000000000005;
        }
        else {
          local_208 = local_240;
          pcStack_200 = local_238;
          local_1f8 = local_230;
          FUN_1403bfb04(&local_240,param_6);
        }
      }
      else {
        local_238 = (char *)FUN_140361f10(0,0x80);
        if (local_238 == (char *)0x0) {
LAB_14009fdca:
          FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_240 = (undefined8 *****)&DAT_00000080;
        local_230 = 0;
        FUN_1400a00dd(&local_240,pcVar4,lVar1);
        if (local_240 == (undefined8 *****)0xffffffffffffffff) {
          local_240 = (undefined8 *****)0x8000000000000005;
        }
        else {
          local_208 = local_240;
          pcStack_200 = local_238;
          local_1f8 = local_230;
          FUN_1403bfb04(&local_240,param_5);
        }
        FUN_1400011d8(pppppuVar3,pcVar4,1,1);
      }
    }
    else {
      if (lVar1 != 0) {
        if (*pcVar4 != '{') {
          bVar5 = bVar5 & *pcVar4 == '[';
        }
        if (bVar5 != 0) goto LAB_14009fc49;
      }
      local_208 = pppppuVar3;
      pcStack_200 = pcVar4;
      local_1f8 = lVar1;
      FUN_1403bfb04(&local_240,param_5);
    }
    FUN_14009fddb(local_1c0,&local_240,param_6);
  }
  FUN_1400011d8(local_58,pcStack_50,1,1);
  FUN_140084d02(local_1c0);
  return;
}


