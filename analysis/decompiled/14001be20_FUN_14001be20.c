// FUN_14001be20 @ 14001be20 size=798

ulonglong FUN_14001be20(longlong param_1,ulonglong param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  longlong lVar6;
  code *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 local_80 [3];
  byte local_74;
  byte local_73;
  longlong local_70;
  longlong local_68;
  code *local_60;
  undefined8 local_58;
  ulonglong local_50;
  longlong local_48;
  
  pcVar7 = *(code **)(param_4 + 0x20);
  cVar2 = (*pcVar7)(param_3,0x22);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar2 == '\0') {
    if (param_2 == 0) {
      uVar10 = 0;
      uVar8 = 0;
    }
    else {
      uVar10 = 0;
      uVar8 = 0;
      local_68 = param_4;
      local_60 = pcVar7;
      local_58 = param_3;
      local_50 = param_2;
      local_48 = param_1;
      do {
        lVar9 = param_1 + param_2;
        uVar11 = 0;
        while (((cVar2 = *(char *)(param_1 + uVar11), 0xa0 < (byte)(cVar2 + 0x81U) &&
                (cVar2 != '\"')) && (cVar2 != '\\'))) {
          uVar11 = uVar11 + 1;
          if (param_2 == uVar11) {
            uVar8 = uVar8 + param_2;
            goto LAB_14001c08f;
          }
        }
        bVar1 = *(byte *)(param_1 + uVar11);
        uVar5 = (ulonglong)bVar1;
        if ((char)bVar1 < '\0') {
          lVar6 = param_1 + uVar11;
          uVar3 = bVar1 & 0x1f;
          uVar4 = *(byte *)(lVar6 + 1) & 0x3f;
          if (bVar1 < 0xe0) {
            param_1 = lVar6 + 2;
            uVar5 = (ulonglong)(uVar3 << 6 | uVar4);
          }
          else {
            uVar4 = *(byte *)(lVar6 + 2) & 0x3f | uVar4 << 6;
            if (bVar1 < 0xf0) {
              param_1 = lVar6 + 3;
              uVar5 = (ulonglong)(uVar4 | uVar3 << 0xc);
            }
            else {
              param_1 = lVar6 + 4;
              uVar5 = (ulonglong)(*(byte *)(lVar6 + 3) & 0x3f | uVar4 << 6 | (bVar1 & 7) << 0x12);
            }
          }
        }
        else {
          param_1 = param_1 + uVar11 + 1;
        }
        uVar11 = uVar11 + uVar8;
        uVar3 = (uint)uVar5;
        local_70 = lVar9;
        FUN_140017350(local_80,uVar5,0,CONCAT71((int7)(uVar8 >> 8),1));
        bVar1 = local_73;
        uVar8 = (ulonglong)local_74;
        if ((byte)(local_73 - local_74) != '\x01') {
          if (((uVar11 < uVar10) || (local_50 < uVar11)) ||
             ((uVar10 != local_50 &&
              (((uVar10 != 0 && (*(char *)(local_48 + uVar10) < -0x40)) ||
               ((uVar11 != local_50 && (*(char *)(local_48 + uVar11) < -0x40)))))))) {
            FUN_14046c1c0(local_48,local_50,uVar10,uVar11,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bac88);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          pcVar7 = *(code **)(local_68 + 0x18);
          cVar2 = (*pcVar7)(local_58,uVar10 + local_48,uVar11 - uVar10);
          if (cVar2 == '\0') {
            if (bVar1 < 0x81) {
              cVar2 = (*pcVar7)(local_58,(longlong)local_80 + uVar8,bVar1 - uVar8);
            }
            else {
              cVar2 = (*local_60)(local_58,local_80[0]);
            }
            if (cVar2 == '\0') {
              lVar9 = 1;
              if ((0x7f < uVar3) && (lVar9 = 2, 0x7ff < uVar3)) {
                lVar9 = 4 - (ulonglong)(uVar3 < 0x10000);
              }
              uVar10 = lVar9 + uVar11;
              goto LAB_14001c04f;
            }
          }
          uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
          goto LAB_14001c109;
        }
LAB_14001c04f:
        lVar9 = 1;
        if ((0x7f < uVar3) && (lVar9 = 2, 0x7ff < uVar3)) {
          lVar9 = 4 - (ulonglong)(uVar3 < 0x10000);
        }
        uVar8 = lVar9 + uVar11;
        param_2 = local_70 - param_1;
      } while (param_2 != 0);
LAB_14001c08f:
      uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
      if ((uVar8 < uVar10) || (local_50 < uVar8)) {
LAB_14001c141:
        FUN_14046c1c0(local_48,local_50,uVar10,uVar8,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404baca0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      param_3 = local_58;
      pcVar7 = local_60;
      param_1 = local_48;
      param_4 = local_68;
      if (uVar10 == local_50) {
        uVar10 = local_50;
      }
      else {
        if ((uVar10 != 0) && (*(char *)(local_48 + uVar10) < -0x40)) goto LAB_14001c141;
        if (uVar8 == local_50) {
          uVar8 = local_50;
        }
        else if (*(char *)(local_48 + uVar8) < -0x40) goto LAB_14001c141;
      }
    }
    cVar2 = (**(code **)(param_4 + 0x18))(param_3,param_1 + uVar10,uVar8 - uVar10);
    if (cVar2 == '\0') {
      uVar3 = (*pcVar7)(param_3,0x22);
      uVar5 = (ulonglong)uVar3;
    }
  }
LAB_14001c109:
  return uVar5 & 0xffffffff;
}


