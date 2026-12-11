// FUN_1400c0960 @ 1400c0960 size=660

void FUN_1400c0960(undefined8 *param_1,char *param_2)

{
  code *pcVar1;
  double dVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 local_a9;
  undefined4 local_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_80;
  byte bStack_7f;
  undefined2 uStack_7e;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 local_68;
  undefined1 uStack_61;
  int local_60 [2];
  uint local_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [8];
  undefined8 uStack_30;
  undefined8 local_28;
  
  puVar4 = *(undefined8 **)(param_2 + 8);
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  if (*param_2 == '\0') {
    puVar4 = *(undefined8 **)(param_2 + 0x10);
    if (puVar4 == *(undefined8 **)(param_2 + 0x18)) goto LAB_1400c09d3;
    *(undefined8 **)(param_2 + 0x10) = puVar4 + 2;
  }
  else if (puVar4 == (undefined8 *)0x0) {
LAB_1400c09d3:
    pcVar5 = (char *)FUN_140361f10(0,0x25);
    if (pcVar5 == (char *)0x0) {
      FUN_14046a627(1,0x25);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    builtin_strncpy(pcVar5,"Expected current field to not be None",0x25);
    *(undefined1 *)param_1 = 10;
    param_1[1] = 0x25;
    param_1[2] = pcVar5;
    param_1[3] = 0x25;
    return;
  }
  FUN_14042330b(local_60,**(undefined8 **)(param_2 + 0x20),*puVar4,puVar4[1]);
  if (local_60[0] == 1) {
    param_1[2] = CONCAT44(uStack_44,local_48);
    param_1[3] = CONCAT44(uStack_3c,uStack_40);
    *param_1 = CONCAT44(fStack_54,local_58);
    param_1[1] = CONCAT44(uStack_4c,uStack_50);
    return;
  }
  local_a8 = local_58;
  uVar3 = local_a8;
  fStack_a4 = fStack_54;
  uStack_a0 = uStack_50;
  uStack_9c = uStack_4c;
  local_98 = local_48;
  uStack_94 = uStack_44;
  uStack_90 = uStack_40;
  uStack_8c = uStack_3c;
  local_a8._0_1_ = (undefined1)local_58;
  local_a8._1_1_ = (byte)(local_58 >> 8);
  local_a8._2_2_ = (ushort)(local_58 >> 0x10);
  local_a8 = uVar3;
  switch((undefined1)local_a8) {
  case 0:
    local_80 = 7;
    break;
  case 1:
    local_80 = 8;
    break;
  case 2:
    param_1[3] = CONCAT44(uStack_3c,uStack_40);
    param_1[1] = CONCAT44(uStack_4c,uStack_50);
    param_1[2] = CONCAT44(uStack_44,local_48);
    *(undefined1 *)param_1 = 0xff;
    return;
  case 3:
    lVar7 = (longlong)(char)local_a8._1_1_;
    goto LAB_1400c0b70;
  case 4:
    lVar7 = (longlong)(short)local_a8._2_2_;
    goto LAB_1400c0b70;
  case 5:
    lVar7 = (longlong)(int)fStack_54;
    goto LAB_1400c0b70;
  case 6:
    lVar7 = CONCAT44(uStack_4c,uStack_50);
LAB_1400c0b70:
    uStack_78 = (undefined4)lVar7;
    uStack_74 = (undefined4)((ulonglong)lVar7 >> 0x20);
    local_80 = 2;
    break;
  case 7:
    dVar2 = (double)fStack_54;
    goto LAB_1400c0b87;
  case 8:
    dVar2 = (double)CONCAT44(uStack_4c,uStack_50);
LAB_1400c0b87:
    uStack_78 = SUB84(dVar2,0);
    uStack_74 = (undefined4)((ulonglong)dVar2 >> 0x20);
    local_80 = 3;
    break;
  case 9:
    bStack_7f = local_a8._1_1_;
    local_80 = 0;
    break;
  case 10:
    uVar6 = (ulonglong)local_a8._1_1_;
    goto LAB_1400c0bab;
  case 0xb:
    uVar6 = (ulonglong)local_a8._2_2_;
    goto LAB_1400c0bab;
  case 0xc:
    uVar6 = (ulonglong)(uint)fStack_54;
    goto LAB_1400c0bab;
  case 0xd:
    uVar6 = CONCAT44(uStack_4c,uStack_50);
LAB_1400c0bab:
    uStack_78 = (undefined4)uVar6;
    uStack_74 = (undefined4)(uVar6 >> 0x20);
    local_80 = 1;
    break;
  case 0xe:
    lVar7 = CONCAT44(uStack_3c,uStack_40) * 0x20 + CONCAT44(uStack_44,local_48);
    local_80 = (undefined1)local_48;
    bStack_7f = (byte)((uint)local_48 >> 8);
    uStack_7e = (undefined2)((uint)local_48 >> 0x10);
    uStack_70 = (undefined7)CONCAT44(uStack_4c,uStack_50);
    uStack_69 = (undefined1)((uint)uStack_4c >> 0x18);
    local_68 = (undefined7)lVar7;
    uStack_61 = (undefined1)((ulonglong)lVar7 >> 0x38);
    FUN_140473b6f(param_1);
    return;
  default:
    local_80 = SUB81(&local_a8,0);
    bStack_7f = (byte)((ulonglong)&local_a8 >> 8);
    uStack_7e = (undefined2)((ulonglong)&local_a8 >> 0x10);
    uStack_7c = (undefined4)((ulonglong)&local_a8 >> 0x20);
    uStack_78 = 0x400c009f;
    uStack_74 = 1;
    FUN_140004220(local_38,&DAT_140574e6c,&local_80);
    uStack_7c._3_1_ = local_38[0];
    uStack_78 = local_38._1_4_;
    uStack_74._0_3_ = local_38._5_3_;
    uStack_74._3_1_ = (undefined1)uStack_30;
    uStack_70 = (undefined7)((ulonglong)uStack_30 >> 8);
    uStack_69 = (undefined1)local_28;
    local_68 = (undefined7)((ulonglong)local_28 >> 8);
    *(undefined1 *)param_1 = 0xf;
    param_1[2] = uStack_30;
    param_1[3] = local_28;
    *(uint *)((longlong)param_1 + 1) = CONCAT22(uStack_7e,CONCAT11(bStack_7f,local_80));
    *(undefined4 *)((longlong)param_1 + 5) = uStack_7c;
    *(undefined4 *)((longlong)param_1 + 9) = uStack_78;
    *(undefined4 *)((longlong)param_1 + 0xd) = uStack_74;
    if ((local_a8 & 0xff) == 2) {
      return;
    }
    if ((local_a8 & 0xff) == 0xe) {
      return;
    }
    goto LAB_1400c0bcb;
  }
  FUN_140489789(param_1,local_48,&local_a9,&DAT_140566eb8);
LAB_1400c0bcb:
  FUN_1400bfc6b(&local_a8);
  return;
}


