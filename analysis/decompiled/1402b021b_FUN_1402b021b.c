// FUN_1402b021b @ 1402b021b size=427

void FUN_1402b021b(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong *plVar13;
  code *pcVar14;
  undefined8 *puVar15;
  undefined1 uVar16;
  undefined4 uStack_8c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_47;
  undefined3 uStack_43;
  
  plVar6 = (longlong *)param_1[7];
  LOCK();
  lVar1 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 != 0 && SCARRY8(lVar1,1) == *plVar6 < 0) {
    plVar7 = (longlong *)param_1[8];
    LOCK();
    lVar1 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 != 0 && SCARRY8(lVar1,1) == *plVar7 < 0) {
      uVar8 = param_1[9];
      plVar9 = (longlong *)param_1[10];
      LOCK();
      lVar1 = *plVar9;
      *plVar9 = *plVar9 + 1;
      UNLOCK();
      if (*plVar9 != 0 && SCARRY8(lVar1,1) == *plVar9 < 0) {
        plVar10 = (longlong *)param_1[0xb];
        LOCK();
        lVar1 = *plVar10;
        *plVar10 = *plVar10 + 1;
        UNLOCK();
        if (*plVar10 != 0 && SCARRY8(lVar1,1) == *plVar10 < 0) {
          plVar11 = (longlong *)param_1[0xc];
          LOCK();
          lVar1 = *plVar11;
          *plVar11 = *plVar11 + 1;
          UNLOCK();
          if (*plVar11 != 0 && SCARRY8(lVar1,1) == *plVar11 < 0) {
            uVar2 = *(undefined1 *)(param_1 + 0xf);
            uVar5 = *(undefined4 *)(param_1 + 1);
            uVar12 = *param_1;
            uVar3 = *(undefined1 *)((longlong)param_1 + 0x79);
            uVar4 = *(undefined1 *)((longlong)param_1 + 0x7a);
            uVar16 = 2;
            if (*(char *)(param_1 + 6) != '\x02') {
              (**(code **)param_1[2])(&local_68,param_1 + 5,param_1[3],param_1[4]);
              uVar16 = *(undefined1 *)(param_1 + 6);
            }
            plVar13 = (longlong *)param_1[0xd];
            if (plVar13 != (longlong *)0x0) {
              LOCK();
              lVar1 = *plVar13;
              *plVar13 = *plVar13 + 1;
              UNLOCK();
              if (*plVar13 == 0 || SCARRY8(lVar1,1) != *plVar13 < 0) goto LAB_1402b03c4;
              param_1 = (undefined8 *)param_1[0xe];
            }
            puVar15 = (undefined8 *)FUN_140361f10(0,0x80);
            if (puVar15 != (undefined8 *)0x0) {
              *puVar15 = uVar12;
              *(undefined4 *)(puVar15 + 1) = uVar5;
              *(ulonglong *)((longlong)puVar15 + 0xc) = CONCAT44(local_68,uStack_8c);
              *(ulonglong *)((longlong)puVar15 + 0x14) = CONCAT44(uStack_60,uStack_64);
              *(ulonglong *)((longlong)puVar15 + 0x1c) = CONCAT44(local_58,uStack_5c);
              *(ulonglong *)((longlong)puVar15 + 0x24) = CONCAT44(uStack_50,uStack_54);
              *(undefined4 *)((longlong)puVar15 + 0x2c) = uStack_4c;
              *(undefined1 *)(puVar15 + 6) = uVar16;
              *(undefined4 *)((longlong)puVar15 + 0x31) = local_47;
              *(uint *)((longlong)puVar15 + 0x34) = CONCAT31(uStack_43,local_47._3_1_);
              puVar15[7] = plVar6;
              puVar15[8] = plVar7;
              puVar15[9] = uVar8;
              puVar15[10] = plVar9;
              puVar15[0xb] = plVar10;
              puVar15[0xc] = plVar11;
              puVar15[0xd] = plVar13;
              puVar15[0xe] = param_1;
              *(undefined1 *)(puVar15 + 0xf) = uVar2;
              *(undefined1 *)((longlong)puVar15 + 0x79) = uVar3;
              *(undefined1 *)((longlong)puVar15 + 0x7a) = uVar4;
              return;
            }
            FUN_14046a644(8,0x80);
          }
        }
      }
    }
  }
LAB_1402b03c4:
                    /* WARNING: Does not return */
  pcVar14 = (code *)invalidInstructionException();
  (*pcVar14)();
}


