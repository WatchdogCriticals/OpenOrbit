// FUN_14002a81a @ 14002a81a size=664

void FUN_14002a81a(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined *puVar7;
  char cVar8;
  longlong lVar9;
  byte *pbVar10;
  undefined *puVar11;
  undefined *puVar12;
  longlong lVar13;
  undefined1 local_58;
  undefined1 uStack_57;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  pbVar10 = (byte *)param_2[1];
  puVar11 = (undefined *)param_2[2];
  if (puVar11 == (undefined *)0x0) {
    uVar5 = 10;
    goto LAB_14002a8b4;
  }
  uVar5 = 9;
  if ((undefined *)0xfffe < puVar11) goto LAB_14002a8b4;
  uVar4 = (ulonglong)pbVar10 >> 8;
  bVar1 = *pbVar10;
  if (puVar11 != (undefined *)0x1 || bVar1 != 0x2a) {
    uVar5 = 8;
    if ((bVar1 < 0x40) && ((0x8000800800000000U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
      puVar7 = (undefined *)0x0;
      puVar12 = &DAT_1404c02ff;
      cVar8 = '\0';
LAB_14002a909:
      switch((&DAT_1404c02ff)[pbVar10[(longlong)puVar7]]) {
      case 0:
        goto switchD_14002a924_caseD_0;
      case 1:
        puVar12 = puVar7 + 1;
        if (puVar12 < puVar11) goto LAB_14002a949;
        goto LAB_14002a96c;
      case 2:
        puVar12 = (undefined *)((ulonglong)puVar7 & 0xffffffff);
        bVar3 = true;
        puVar7 = (undefined *)0xffff;
        goto LAB_14002a97b;
      case 3:
        goto switchD_14002a924_caseD_3;
      default:
        goto switchD_14002a924_default;
      }
    }
    goto LAB_14002a8b4;
  }
  uVar6 = 0xffff;
  puVar11 = (undefined *)0x1;
  goto LAB_14002a86f;
switchD_14002a924_caseD_3:
  cVar8 = '\x01';
switchD_14002a924_caseD_0:
  puVar7 = puVar7 + 1;
  if (puVar11 == puVar7) goto code_r0x00014002a931;
  goto LAB_14002a909;
code_r0x00014002a931:
  puVar7 = (undefined *)0xffff;
  goto LAB_14002a96c;
switchD_14002a924_default:
  uVar5 = 0;
LAB_14002a8b4:
  *(undefined1 *)(param_1 + 1) = uVar5;
  *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x00014002a8da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2[3],pbVar10,puVar11);
  return;
  while (puVar12 = puVar12 + 1, puVar11 != puVar12) {
LAB_14002a949:
    cVar2 = (&DAT_1404c03ff)[pbVar10[(longlong)puVar12]];
    if (cVar2 != '\0') {
      if (cVar2 != '\x03') {
        if (cVar2 != '\x02') goto switchD_14002a924_default;
        bVar3 = true;
        goto LAB_14002a97b;
      }
      cVar8 = '\x01';
    }
  }
LAB_14002a96c:
  bVar3 = false;
LAB_14002a97b:
  uVar6 = SUB82(puVar7,0);
  local_58 = SUB81(puVar12,0);
  uStack_57 = (undefined1)((ulonglong)puVar12 >> 8);
  uStack_54 = CONCAT31(uStack_54._1_3_,cVar8);
  uStack_56 = uVar6;
  if ((!bVar3) ||
     (puVar7 = (undefined *)
               (ulonglong)((CONCAT21(uVar6,uStack_57) & 0xff) << 8 | (uint)puVar12 & 0xff),
     puVar11 <= puVar7)) {
    if (cVar8 != '\0') goto LAB_14002aa62;
  }
  else if (((undefined **)*param_2 == &PTR_FUN_1404bfa60) ||
          ((undefined **)*param_2 == &PTR_FUN_1404bfa88)) {
    FUN_14001156e(&local_58,param_2);
    (**(code **)(CONCAT44(uStack_54,CONCAT22(uStack_56,CONCAT11(uStack_57,local_58))) + 0x20))
              (local_40,local_50,local_48);
    if (cVar8 != '\0') {
      pbVar10 = (byte *)param_2[1];
      puVar11 = (undefined *)param_2[2];
      goto LAB_14002aa62;
    }
    pbVar10 = (byte *)(ulonglong)*(byte *)(param_2 + 1);
    uVar4 = (ulonglong)*(uint7 *)((longlong)param_2 + 9);
    puVar11 = (undefined *)param_2[2];
  }
  else {
    param_2[2] = (longlong)puVar7;
    puVar11 = puVar7;
    if (cVar8 != '\0') {
LAB_14002aa62:
      lVar13 = *param_2;
      lVar9 = param_2[3];
      FUN_140014410(&local_58,pbVar10,puVar11);
      if (CONCAT22(uStack_56,CONCAT11(uStack_57,local_58)) == 1) {
        (**(code **)(lVar13 + 0x20))(lVar9,pbVar10,puVar11);
LAB_14002aaa2:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = 0;
        return;
      }
      if (lVar13 == 0) goto LAB_14002aaa2;
      uVar4 = (ulonglong)pbVar10 >> 8;
      goto LAB_14002a879;
    }
  }
LAB_14002a86f:
  lVar13 = *param_2;
  lVar9 = param_2[3];
LAB_14002a879:
  *param_1 = lVar13;
  *(char *)(param_1 + 1) = (char)pbVar10;
  *(int *)((longlong)param_1 + 9) = (int)uVar4;
  *(char *)((longlong)param_1 + 0xf) = (char)(uVar4 >> 0x30);
  *(short *)((longlong)param_1 + 0xd) = (short)(uVar4 >> 0x20);
  param_1[2] = (longlong)puVar11;
  param_1[3] = lVar9;
  *(undefined2 *)(param_1 + 4) = uVar6;
  return;
}


