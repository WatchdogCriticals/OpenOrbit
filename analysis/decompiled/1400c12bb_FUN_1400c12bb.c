// FUN_1400c12bb @ 1400c12bb size=411

void FUN_1400c12bb(undefined8 *param_1,char *param_2)

{
  double dVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_59;
  undefined1 local_58;
  char cStack_57;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined1 uStack_39;
  undefined1 local_38 [8];
  undefined8 uStack_30;
  undefined8 local_28;
  
  switch(*param_2) {
  case '\0':
    local_58 = 7;
    break;
  case '\x01':
    local_58 = 8;
    break;
  case '\x02':
    FUN_14047447e(param_1,param_2 + 8);
    return;
  case '\x03':
    lVar3 = (longlong)param_2[1];
    goto LAB_1400c13f5;
  case '\x04':
    lVar3 = (longlong)*(short *)(param_2 + 2);
    goto LAB_1400c13f5;
  case '\x05':
    lVar3 = (longlong)*(int *)(param_2 + 4);
    goto LAB_1400c13f5;
  case '\x06':
    lVar3 = *(longlong *)(param_2 + 8);
LAB_1400c13f5:
    uStack_50 = (undefined4)lVar3;
    uStack_4c = (undefined4)((ulonglong)lVar3 >> 0x20);
    local_58 = 2;
    break;
  case '\a':
    dVar1 = (double)*(float *)(param_2 + 4);
    goto LAB_1400c141a;
  case '\b':
    dVar1 = *(double *)(param_2 + 8);
LAB_1400c141a:
    uStack_50 = SUB84(dVar1,0);
    uStack_4c = (undefined4)((ulonglong)dVar1 >> 0x20);
    local_58 = 3;
    break;
  case '\t':
    cStack_57 = param_2[1];
    local_58 = 0;
    break;
  case '\n':
    uVar2 = (ulonglong)(byte)param_2[1];
    goto LAB_1400c1407;
  case '\v':
    uVar2 = (ulonglong)*(ushort *)(param_2 + 2);
    goto LAB_1400c1407;
  case '\f':
    uVar2 = (ulonglong)*(uint *)(param_2 + 4);
    goto LAB_1400c1407;
  case '\r':
    uVar2 = *(ulonglong *)(param_2 + 8);
LAB_1400c1407:
    uStack_50 = (undefined4)uVar2;
    uStack_4c = (undefined4)(uVar2 >> 0x20);
    local_58 = 1;
    break;
  case '\x0e':
    lVar3 = *(longlong *)(param_2 + 0x10);
    lVar4 = *(longlong *)(param_2 + 0x18) * 0x20 + lVar3;
    local_58 = (undefined1)lVar3;
    cStack_57 = (char)((ulonglong)lVar3 >> 8);
    uStack_56 = (undefined2)((ulonglong)lVar3 >> 0x10);
    uStack_54 = (undefined4)((ulonglong)lVar3 >> 0x20);
    uStack_50 = (undefined4)lVar3;
    uStack_48 = (undefined7)*(undefined8 *)(param_2 + 8);
    uStack_41 = (undefined1)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x38);
    uStack_40 = (undefined7)lVar4;
    uStack_39 = (undefined1)((ulonglong)lVar4 >> 0x38);
    uStack_4c = uStack_54;
    FUN_1404744df(param_1);
    return;
  default:
    local_58 = SUB81(param_2,0);
    cStack_57 = (char)((ulonglong)param_2 >> 8);
    uStack_56 = (undefined2)((ulonglong)param_2 >> 0x10);
    uStack_54 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_50 = 0x400c009f;
    uStack_4c = 1;
    FUN_140004220(local_38,&DAT_140574e6c,&local_58);
    uStack_54._3_1_ = local_38[0];
    uStack_50 = local_38._1_4_;
    uStack_4c._0_3_ = local_38._5_3_;
    uStack_4c._3_1_ = (undefined1)uStack_30;
    uStack_48 = (undefined7)((ulonglong)uStack_30 >> 8);
    uStack_41 = (undefined1)local_28;
    uStack_40 = (undefined7)((ulonglong)local_28 >> 8);
    *(undefined1 *)(param_1 + 1) = 0xf;
    *(uint *)((longlong)param_1 + 9) = CONCAT22(uStack_56,CONCAT11(cStack_57,local_58));
    *(undefined4 *)((longlong)param_1 + 0xd) = uStack_54;
    *(undefined4 *)((longlong)param_1 + 0x11) = uStack_50;
    *(undefined4 *)((longlong)param_1 + 0x15) = uStack_4c;
    param_1[3] = uStack_30;
    param_1[4] = local_28;
    *param_1 = 0;
    if (*param_2 == '\x02') {
      return;
    }
    if (*param_2 == '\x0e') {
      return;
    }
    goto LAB_1400c1443;
  }
  FUN_140489789(param_1 + 1,&local_58,&local_59,&DAT_1404f2018);
  *param_1 = 0;
LAB_1400c1443:
  FUN_1400bfc6b(param_2);
  return;
}


