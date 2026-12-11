// FUN_14031d3ea @ 14031d3ea size=547

void FUN_14031d3ea(ulonglong *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  longlong lVar5;
  uint unaff_EBP;
  ulonglong uVar6;
  char *pcVar7;
  ulonglong uVar8;
  char *pcVar9;
  ulonglong uVar10;
  byte local_68;
  byte bStack_67;
  undefined2 uStack_66;
  undefined4 uStack_64;
  ushort uStack_60;
  uint6 uStack_5e;
  char *local_58;
  char *local_50;
  char *local_48;
  
  lVar5 = 1;
  pcVar2 = (char *)FUN_140312e79(param_2);
  if (pcVar2 == (char *)0x0 || lVar5 != 1) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = (ulonglong)"EchClientHelloType";
    param_1[3] = 0x12;
  }
  else {
    cVar4 = '\x02' - (*pcVar2 == '\x01');
    if (*pcVar2 == '\0') {
      cVar4 = '\0';
    }
    if (cVar4 == '\0') {
      FUN_14031b5f2(&local_68,param_2);
      uVar6 = (ulonglong)local_68;
      if (local_68 == 0xff) {
        uVar8 = CONCAT26(uStack_60,CONCAT42(uStack_64,uStack_66));
        lVar5 = 1;
        puVar3 = (undefined1 *)FUN_140312e79(param_2);
        if (puVar3 == (undefined1 *)0x0 || lVar5 != 1) {
          local_48 = "u8";
          uVar8 = 0x14055;
          local_58 = (char *)0x2;
          uVar6 = 0xc;
          uVar10 = 0;
          goto LAB_14031d532;
        }
        uVar1 = *puVar3;
        FUN_1403190c0(&local_68,param_2);
        pcVar7 = local_50;
        pcVar2 = local_58;
        uVar6 = CONCAT62(uStack_5e,uStack_60);
        if (CONCAT22(uStack_66,CONCAT11(bStack_67,local_68)) == 1) {
          unaff_EBP = (uint)(uVar6 >> 8) & 0xffffff;
          uVar10 = (ulonglong)uStack_5e;
          uVar8 = (ulonglong)local_58 >> 0x10;
          local_48 = local_58;
          local_58 = local_50;
          goto LAB_14031d532;
        }
        FUN_140318c03(&local_68,param_2);
        pcVar9 = (char *)CONCAT62(uStack_5e,uStack_60);
        if (CONCAT22(uStack_66,CONCAT11(bStack_67,local_68)) == 1) {
          unaff_EBP = (uint)((ulonglong)pcVar9 >> 8) & 0xffffff;
          uVar10 = (ulonglong)uStack_5e;
          uVar8 = (ulonglong)local_58 >> 0x10;
          local_48 = local_58;
          FUN_1400011d8(uVar6,pcVar2,1,1);
          uVar6 = (ulonglong)pcVar9 & 0xffffffff;
          local_58 = local_50;
          goto LAB_14031d532;
        }
        if (uVar6 != 0xffffffffffffffff) {
          param_1[4] = (ulonglong)local_58;
          param_1[5] = (ulonglong)local_50;
          param_1[6] = uVar8;
          *(undefined1 *)(param_1 + 7) = uVar1;
          param_1[1] = (ulonglong)pcVar2;
          param_1[2] = (ulonglong)pcVar7;
          param_1[3] = (ulonglong)pcVar9;
          goto LAB_14031d568;
        }
      }
      else {
        unaff_EBP = (uint)bStack_67;
        uVar10 = (ulonglong)CONCAT42(uStack_64,uStack_66);
        uVar8 = (ulonglong)uStack_5e;
        local_48 = (char *)(ulonglong)uStack_60;
LAB_14031d532:
        pcVar2 = (char *)(uVar6 & 0xff | (ulonglong)((unaff_EBP & 0xff) << 8) | uVar10 << 0x10);
        pcVar7 = (char *)((ulonglong)local_48 & 0xffff | uVar8 << 0x10);
        pcVar9 = local_58;
      }
      param_1[1] = (ulonglong)pcVar2;
      param_1[2] = (ulonglong)pcVar7;
      param_1[3] = (ulonglong)pcVar9;
    }
    else {
      uVar6 = 0xffffffffffffffff;
      if (cVar4 == '\x01') goto LAB_14031d568;
      *(undefined1 *)(param_1 + 1) = 3;
    }
  }
  uVar6 = 0xfffffffffffffffe;
LAB_14031d568:
  *param_1 = uVar6;
  return;
}


