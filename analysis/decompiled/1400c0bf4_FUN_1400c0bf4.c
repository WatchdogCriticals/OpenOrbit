// FUN_1400c0bf4 @ 1400c0bf4 size=472

void FUN_1400c0bf4(char *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  longlong lVar5;
  char *local_b8;
  char *local_b0;
  undefined8 local_a8;
  char *local_a0;
  char local_98;
  char cStack_97;
  undefined2 uStack_96;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined5 uStack_86;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined2 uStack_68;
  undefined4 uStack_66;
  undefined4 uStack_62;
  undefined4 uStack_5e;
  char local_58;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined3 uStack_47;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  bVar1 = *param_2;
  if ((bVar1 - 3 < 0xb) || (bVar1 < 2)) {
    *param_1 = -1;
  }
  else {
    if (bVar1 == 0xe) {
      local_a8 = *(undefined8 *)(param_2 + 8);
      local_b8 = *(char **)(param_2 + 0x10);
      lVar5 = *(longlong *)(param_2 + 0x18) * 0x20;
      local_a0 = local_b8 + lVar5;
      pcVar4 = local_b8;
      local_b0 = local_b8;
      do {
        if (lVar5 == 0) {
LAB_1400c0d80:
          *param_1 = -1;
          local_b0 = pcVar4;
LAB_1400c0dbd:
          FUN_1404214c2(&local_b8);
          return;
        }
        if (*pcVar4 == -1) {
          pcVar4 = pcVar4 + 0x20;
          goto LAB_1400c0d80;
        }
        uStack_57 = *(undefined4 *)(pcVar4 + 1);
        uStack_53 = *(undefined4 *)(pcVar4 + 5);
        uStack_4f = *(undefined4 *)(pcVar4 + 9);
        uStack_4b = *(undefined4 *)(pcVar4 + 0xd);
        uStack_44 = *(undefined4 *)(pcVar4 + 0x14);
        uStack_40 = *(undefined4 *)(pcVar4 + 0x18);
        uStack_3c = *(undefined4 *)(pcVar4 + 0x1c);
        uStack_47 = (undefined3)((uint)*(undefined4 *)(pcVar4 + 0x10) >> 8);
        local_58 = *pcVar4;
        FUN_1400c0bf4(&local_98,&local_58);
        if (local_98 != -1) {
          uStack_68 = (undefined2)uStack_86;
          uStack_66 = (undefined4)(CONCAT17(uStack_81,CONCAT52(uStack_86,uStack_88)) >> 0x20);
          *param_1 = local_98;
          param_1[1] = cStack_97;
          *(ulonglong *)(param_1 + 2) = CONCAT26(uStack_90,CONCAT42(uStack_94,uStack_96));
          *(ulonglong *)(param_1 + 10) = CONCAT26(uStack_88,CONCAT42(uStack_8c,uStack_8e));
          uStack_62 = (undefined4)uStack_80;
          uStack_5e = (undefined4)(CONCAT17(uStack_79,uStack_80) >> 0x20);
          *(int *)(param_1 + 0x10) = (int)CONCAT52(uStack_86,uStack_88);
          *(undefined4 *)(param_1 + 0x14) = uStack_66;
          *(undefined4 *)(param_1 + 0x18) = uStack_62;
          *(undefined4 *)(param_1 + 0x1c) = uStack_5e;
          local_b0 = pcVar4 + 0x20;
          goto LAB_1400c0dbd;
        }
        lVar5 = lVar5 + -0x20;
        pcVar4 = pcVar4 + 0x20;
      } while( true );
    }
    if (bVar1 == 2) {
      uVar2 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      *param_1 = -1;
      FUN_1400011d8(uVar2,uVar3,1,1);
      return;
    }
    local_98 = (char)param_2;
    cStack_97 = (char)((ulonglong)param_2 >> 8);
    uStack_96 = (undefined2)((ulonglong)param_2 >> 0x10);
    uStack_94 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_90 = 0x9f;
    uStack_8e = 0x400c;
    uStack_8c = 1;
    FUN_140004220(&local_58,&DAT_140574e6c,&local_98);
    uStack_94 = CONCAT13(local_58,(undefined3)uStack_94);
    uStack_90 = (undefined2)uStack_57;
    uStack_8e = (undefined2)((uint)uStack_57 >> 0x10);
    uStack_88 = (undefined2)uStack_4f;
    uStack_86 = (undefined5)
                (CONCAT35((undefined3)uStack_4b,CONCAT41(uStack_4f,uStack_53._3_1_)) >> 0x18);
    uStack_81 = uStack_4b._3_1_;
    uStack_80 = (undefined7)(CONCAT44(uStack_44,CONCAT31(uStack_47,uStack_4b._3_1_)) >> 8);
    *param_1 = '\x0f';
    *(uint *)(param_1 + 1) = CONCAT22(uStack_96,CONCAT11(cStack_97,local_98));
    *(undefined4 *)(param_1 + 5) = uStack_94;
    *(undefined4 *)(param_1 + 9) = uStack_57;
    *(undefined4 *)(param_1 + 0xd) = uStack_53;
    *(ulonglong *)(param_1 + 0x10) = CONCAT53(uStack_86,CONCAT21(uStack_88,uStack_53._3_1_));
    *(ulonglong *)(param_1 + 0x18) = CONCAT71(uStack_80,uStack_4b._3_1_);
    if (*param_2 == 2) {
      return;
    }
    if (*param_2 == 0xe) {
      return;
    }
  }
  FUN_1400bfc6b(param_2);
  return;
}


