// FUN_14034c24a @ 14034c24a size=331

void FUN_14034c24a(ulonglong *param_1,byte *param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (param_3 == 0) {
    uVar5 = (ulonglong)((param_4 & 0xff) << 8) + 1;
LAB_14034c365:
    *param_1 = uVar5;
    param_1[1] = 0;
  }
  else {
    lVar8 = 0;
    uVar5 = 0;
    do {
      bVar1 = param_2[lVar8];
      if ((byte)(bVar1 - 0x3a) < 0xf6) {
        if (lVar8 != 0) {
          if ((char)bVar1 < -0x40) {
            FUN_14046c1c0(param_2,param_3,lVar8,param_3,
                          &PTR_s____cargo_registry_src_index_crat_1405578a0);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          goto LAB_14034c2d9;
        }
        bVar1 = *param_2;
        uVar5 = (ulonglong)bVar1;
        if ((char)bVar1 < '\0') {
          uVar6 = bVar1 & 0x1f;
          if (bVar1 < 0xe0) {
            uVar5 = (ulonglong)(uVar6 << 6 | param_2[1] & 0x3f);
          }
          else {
            uVar7 = param_2[2] & 0x3f | (param_2[1] & 0x3f) << 6;
            if (bVar1 < 0xf0) {
              uVar5 = (ulonglong)(uVar7 | uVar6 << 0xc);
            }
            else {
              uVar5 = (ulonglong)(param_2[3] & 0x3f | uVar7 << 6 | (bVar1 & 7) << 0x12);
            }
          }
        }
        uVar5 = (uVar5 << 0x20) + (ulonglong)((param_4 & 0xff) << 8) + 2;
        goto LAB_14034c365;
      }
      if (lVar8 != 0 && uVar5 == 0) {
        uVar5 = (ulonglong)((param_4 & 0xff) << 8) | 5;
        goto LAB_14034c365;
      }
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar5;
      uVar4 = SUB168(auVar2 * ZEXT816(10),0);
      if ((SUB168(auVar2 * ZEXT816(10),8) != 0) ||
         (uVar5 = uVar4 + (byte)(bVar1 - 0x30), CARRY8(uVar4,(ulonglong)(byte)(bVar1 - 0x30)))) {
        uVar5 = (ulonglong)((param_4 & 0xff) << 8) | 6;
        goto LAB_14034c365;
      }
      lVar8 = lVar8 + 1;
    } while (param_3 != lVar8);
    lVar8 = param_3;
LAB_14034c2d9:
    *param_1 = uVar5;
    param_1[1] = (ulonglong)(param_2 + lVar8);
    param_1[2] = param_3 - lVar8;
  }
  return;
}


