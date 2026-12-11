// FUN_14031c7ef @ 14031c7ef size=539

void FUN_14031c7ef(undefined1 *param_1,undefined *param_2,undefined4 param_3,longlong *param_4)

{
  undefined2 uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  char unaff_BPL;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  undefined *puVar9;
  undefined8 local_70;
  longlong local_68;
  ulonglong local_60;
  byte local_58;
  undefined1 local_57;
  undefined1 uStack_56;
  undefined2 uStack_55;
  undefined2 local_53;
  undefined1 local_51;
  undefined *local_50;
  undefined *local_48;
  
  if (*param_4 != -1) {
    uVar1 = FUN_1403031bd(param_3);
    *param_1 = 0x18;
    *(undefined2 *)(param_1 + 2) = uVar1;
    return;
  }
  local_70 = 0;
  local_68 = 1;
  local_60 = 0;
  pbVar8 = &local_58;
  FUN_140318cf0(pbVar8,&DAT_140551e00,param_2);
  if ((ulonglong)local_58 == 0xff) {
    lVar2 = FUN_140312e79(param_2);
    puVar9 = (undefined *)0x0;
    if (lVar2 != 0) {
      uStack_56 = (undefined1)((ulonglong)lVar2 >> 0x10);
      local_58 = (byte)lVar2;
      local_57 = (undefined1)((ulonglong)lVar2 >> 8);
      local_51 = (undefined1)((ulonglong)lVar2 >> 0x38);
      uStack_55 = (undefined2)((ulonglong)lVar2 >> 0x18);
      local_53 = (undefined2)((ulonglong)lVar2 >> 0x28);
      local_48 = (undefined *)0x0;
      lVar2 = 1;
      uVar7 = 0;
      while( true ) {
        if (local_50 <= local_48) {
          *(undefined2 *)param_4 = (undefined2)local_70;
          *(undefined1 *)((longlong)param_4 + 2) = local_70._2_1_;
          *(undefined1 *)((longlong)param_4 + 7) = local_70._7_1_;
          *(undefined4 *)((longlong)param_4 + 3) = local_70._3_4_;
          param_4[1] = local_68;
          param_4[2] = uVar7;
          *param_1 = 0xff;
          return;
        }
        lVar5 = 1;
        pcVar3 = (char *)FUN_140312e79(&local_58);
        if ((pcVar3 == (char *)0x0) || (lVar5 != 1)) break;
        unaff_BPL = *pcVar3;
        pbVar8 = (byte *)(ulonglong)(byte)(2 - (unaff_BPL == '\x02'));
        if (unaff_BPL == '\0') {
          pbVar8 = (byte *)0x0;
        }
        if (uVar7 == local_70) {
          FUN_14031d7d2(&local_70);
          lVar2 = local_68;
        }
        *(char *)(lVar2 + uVar7 * 2) = (char)pbVar8;
        *(char *)(lVar2 + 1 + uVar7 * 2) = unaff_BPL;
        uVar7 = uVar7 + 1;
        local_60 = uVar7;
      }
      uVar6 = 0xc;
      puVar9 = (undefined *)0xf;
      param_2 = &DAT_140554304;
      uVar4 = local_70;
      lVar2 = local_68;
      goto LAB_14031c8a3;
    }
    uVar6 = 0xb;
  }
  else {
    uVar6 = (ulonglong)CONCAT22(uStack_55,CONCAT11(uStack_56,local_57)) << 8 |
            (ulonglong)CONCAT12(local_51,local_53) << 0x28 | (ulonglong)local_58;
    param_2 = local_50;
    puVar9 = local_48;
  }
  unaff_BPL = (char)(uVar6 >> 8);
  uVar7 = uVar6 >> 0x10 & 0xffff;
  pbVar8 = (byte *)(uVar6 >> 0x18);
  uVar4 = 0;
  lVar2 = 1;
LAB_14031c8a3:
  FUN_1400011d8(uVar4,lVar2,1,2);
  *param_1 = (char)uVar6;
  param_1[1] = unaff_BPL;
  param_1[2] = (char)uVar7;
  param_1[7] = (char)((ulonglong)pbVar8 >> 0x20);
  *(int *)(param_1 + 3) = (int)pbVar8;
  *(undefined **)(param_1 + 8) = param_2;
  *(undefined **)(param_1 + 0x10) = puVar9;
  return;
}


