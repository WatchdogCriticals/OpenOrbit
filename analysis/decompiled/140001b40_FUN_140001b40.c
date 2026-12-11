// FUN_140001b40 @ 140001b40 size=649

void FUN_140001b40(longlong *param_1,ushort *param_2,longlong param_3)

{
  ushort *puVar1;
  ushort uVar2;
  code *pcVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong unaff_RSI;
  undefined1 uVar10;
  longlong lVar11;
  uint uVar12;
  bool bVar13;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  uint local_4c [3];
  
  local_4c[1] = 0xfffffffe;
  local_4c[2] = 0xffffffff;
  if (param_3 == 0) {
    lStack_68 = 1;
  }
  else {
    lStack_68 = FUN_140361f10(0,param_3);
    if (lStack_68 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  local_60 = 0;
  uStack_58 = 1;
  puVar1 = param_2 + param_3;
  bVar13 = false;
  lVar11 = lStack_68;
  local_70 = param_3;
  do {
    while( true ) {
      if (bVar13) {
        uVar9 = unaff_RSI & 0xffffffff;
      }
      else {
        if (param_2 == puVar1) {
          param_1[2] = local_60;
          param_1[3] = CONCAT71(uStack_57,uStack_58);
          *param_1 = local_70;
          param_1[1] = lStack_68;
          return;
        }
        uVar9 = (ulonglong)*param_2;
        param_2 = param_2 + 1;
      }
      uVar12 = (uint)uVar9;
      uVar8 = uVar9 & 0xffff;
      uVar7 = (uint)uVar8;
      if ((uVar12 & 0xf800) == 0xd800) break;
      if (uVar7 < 0x80) {
        local_4c[0] = (uint)(byte)uVar9;
        uVar9 = 1;
      }
      else {
        uVar9 = (ulonglong)(uVar7 << 0x10);
LAB_140001c75:
        uVar6 = (undefined1)uVar8;
        uVar4 = (undefined1)(uVar9 >> 0x16);
        if (uVar9 < 0x8000000) {
          local_4c[0] = (uint)(CONCAT11(uVar6,uVar4) & 0x3fff | 0x80c0);
          uVar9 = 2;
        }
        else {
          uVar10 = (undefined1)(uVar9 >> 0x1c);
          if (uVar9 >> 0x20 == 0) {
            local_4c[0] = (uint)(CONCAT12(uVar6,CONCAT11(uVar4,uVar10)) & 0x3f3fff | 0x8080e0);
            uVar9 = 3;
          }
          else {
            local_4c[0] = CONCAT13(uVar6,CONCAT12(uVar4,CONCAT11(uVar10,(char)(uVar9 >> 0x22)))) &
                          0x3f3f3fff | 0x808080f0;
            uVar9 = 4;
          }
        }
      }
      if ((ulonglong)(local_70 - local_60) < uVar9) {
        FUN_14046a690(&local_70,local_60,uVar9);
        lVar11 = lStack_68;
      }
      lVar5 = local_60;
      FUN_140469a10(lVar11 + local_60,local_4c,uVar9);
      local_60 = lVar5 + uVar9;
      bVar13 = false;
    }
    if (uVar7 < 0xdc00) {
      if (param_2 == puVar1) {
        bVar13 = false;
        param_2 = puVar1;
      }
      else {
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        if (0xfbff < (uVar2 + 0x2000 & 0xffff)) {
          uVar9 = ((ulonglong)((uVar2 & 0x3ff) << 0x10) | (ulonglong)(uVar12 & 0x3ff) << 0x1a) +
                  0x100000000;
          uVar8 = uVar9 >> 0x10;
          goto LAB_140001c75;
        }
        bVar13 = true;
        unaff_RSI = (ulonglong)(uint)uVar2;
      }
    }
    else {
      bVar13 = false;
    }
    uStack_58 = 0;
    if ((ulonglong)(local_70 - local_60) < 3) {
      FUN_14046a690(&local_70,local_60,3);
    }
    *(undefined1 *)(lStack_68 + local_60) = 0xed;
    *(byte *)(lStack_68 + 1 + local_60) = (byte)(uVar12 >> 6) & 0x3f | 0x80;
    *(byte *)(lStack_68 + 2 + local_60) = (byte)uVar9 & 0x3f | 0x80;
    local_60 = local_60 + 3;
    lVar11 = lStack_68;
  } while( true );
}


