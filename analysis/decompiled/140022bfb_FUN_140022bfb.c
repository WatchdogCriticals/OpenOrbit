// FUN_140022bfb @ 140022bfb size=647

undefined8 FUN_140022bfb(undefined8 param_1,ulonglong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  byte local_230 [8];
  undefined8 local_228;
  ulonglong local_220;
  char local_1f8 [8];
  longlong local_1f0;
  ulonglong local_1e8 [44];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  FUN_1403668f0(&local_270,param_1,param_2);
  FUN_14035fa80(local_1f8,&local_270);
  uVar10 = 0;
  if (local_1f8[0] == '\x02') {
    local_58 = local_240;
    uStack_50 = uStack_238;
    local_68 = local_250;
    uStack_60 = uStack_248;
    local_78 = local_260;
    uStack_70 = uStack_258;
    local_88 = local_270;
    uStack_84 = uStack_26c;
    uStack_80 = uStack_268;
    uStack_7c = uStack_264;
    while (FUN_14035fa80(local_230,&local_88), uVar9 = local_220, uVar10 = local_228,
          local_230[0] != 0xff) {
      cVar4 = local_230[0] - 5;
      if (local_230[0] < 5) {
        cVar4 = '\0';
      }
      if (cVar4 != '\x01') {
        if ((cVar4 != '\x04') ||
           ((((0xff < local_220 && (uVar5 = FUN_140022e82(local_228,local_220), 0xff < uVar5)) ||
             (FUN_140014410(local_1f8,uVar10), local_1f8[0] != '\0')) || (local_1e8[0] == 0))))
        goto LAB_140022e66;
        uVar5 = 0;
        while (local_1e8[0] != uVar5) {
          bVar3 = *(byte *)(local_1f0 + uVar5);
          if (((bVar3 < 0x20) ||
              ((bVar3 - 0x22 < 0x3b &&
               ((0x400000035002101U >> ((ulonglong)(bVar3 - 0x22) & 0x3f) & 1) != 0)))) ||
             (uVar5 = uVar5 + 1, bVar3 == 0x7c)) goto LAB_140022e66;
        }
        pcVar6 = (char *)(local_1f0 + local_1e8[0] + -1);
        if ((pcVar6 != (char *)0x0) && ((cVar4 = *pcVar6, cVar4 == ' ' || (cVar4 == '.'))))
        goto LAB_140022e66;
        lVar7 = FUN_140368c70(uVar10,uVar9);
        if ((lVar7 != 0) &&
           ((FUN_140014410(local_1f8,lVar7,uVar9), local_1f8[0] == '\0' &&
            (uVar9 = local_1e8[0], lVar7 = FUN_140022b0b(local_1f0), uVar9 < 5)))) {
          FUN_140469a10(local_1e8,&PTR_s_AUXNUL_1404bf130,0x160);
          lVar8 = 0;
          do {
            if (uVar9 == local_1e8[lVar8 * 2 + 1]) {
              uVar5 = 0;
              do {
                if (uVar9 == uVar5) goto LAB_140022e66;
                pbVar1 = (byte *)(lVar7 + uVar5);
                pbVar2 = (byte *)(local_1e8[lVar8 * 2] + uVar5);
                uVar5 = uVar5 + 1;
              } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                       (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x16);
        }
      }
    }
    if ((param_2 < 0x105) || (uVar9 = FUN_140022e82(param_1,param_2), uVar9 < 0x105)) {
      uVar10 = 1;
    }
    else {
LAB_140022e66:
      uVar10 = 0;
    }
  }
  return uVar10;
}


