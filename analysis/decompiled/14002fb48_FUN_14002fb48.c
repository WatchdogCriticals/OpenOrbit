// FUN_14002fb48 @ 14002fb48 size=1011

void FUN_14002fb48(undefined8 *param_1,longlong *param_2,ulonglong *param_3,longlong param_4,
                  undefined2 *param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  uint uVar9;
  undefined8 uVar10;
  ushort uVar11;
  ulonglong *local_88;
  ulonglong *local_80;
  ulonglong *local_78;
  char local_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
  undefined1 local_68;
  undefined7 uStack_67;
  longlong local_60;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_50 = (undefined4)param_6;
  uStack_4c = param_6._4_4_;
  uStack_48 = (undefined4)param_7;
  uStack_44 = param_7._4_4_;
  local_80 = (ulonglong *)((longlong)param_3 + param_4);
  if (param_4 != 0) {
    do {
      cVar1 = (char)*param_3;
      if (cVar1 == '\n') {
        param_3 = (ulonglong *)((longlong)param_3 + 1);
      }
      else {
        if (cVar1 != '\r') {
          if ((ulonglong)((longlong)local_80 - (longlong)param_3) < 8) {
            if ((local_80 <= param_3) ||
               ((uVar5 = 6, cVar1 == 'H' &&
                ((local_80 <= (ulonglong *)((longlong)param_3 + 1U) ||
                 ((*(char *)((longlong)param_3 + 1) == 'T' &&
                  ((local_80 <= (ulonglong *)((longlong)param_3 + 2U) ||
                   ((*(char *)((longlong)param_3 + 2) == 'T' &&
                    ((local_80 <= (ulonglong *)((longlong)param_3 + 3U) ||
                     ((*(char *)((longlong)param_3 + 3) == 'P' &&
                      ((local_80 <= (ulonglong *)((longlong)param_3 + 4U) ||
                       ((*(char *)((longlong)param_3 + 4) == '/' &&
                        ((local_80 <= (ulonglong *)((longlong)param_3 + 5U) ||
                         ((*(char *)((longlong)param_3 + 5) == '1' &&
                          ((local_80 <= (ulonglong *)((longlong)param_3 + 6) ||
                           (*(char *)((longlong)param_3 + 6) == '.')))))))))))))))))))))))))) break;
          }
          else {
            uVar3 = *param_3;
            uVar6 = 6;
            if (uVar3 == 0x312e312f50545448) {
              uVar6 = 1;
            }
            uVar5 = 0;
            if (uVar3 != 0x302e312f50545448) {
              uVar5 = uVar6;
            }
            if ((uVar3 | 0x100000000000000) == 0x312e312f50545448) {
              *(undefined1 *)(param_2 + 4) = 1;
              *(undefined1 *)((longlong)param_2 + 0x21) = uVar5;
              uVar10 = 1;
              if (local_80 <= param_3 + 1) goto LAB_14002fd81;
              local_78 = (ulonglong *)((longlong)param_3 + 9);
              if ((char)param_3[1] != ' ') {
                *(undefined1 *)(param_1 + 1) = 6;
                goto LAB_14002fd7c;
              }
              cVar1 = *(char *)((longlong)param_5 + 3);
              if (cVar1 == '\0') goto LAB_14002fd30;
              if (local_78 < local_80) {
                if (*(char *)local_78 != ' ') goto LAB_14002fd30;
                puVar8 = (ulonglong *)((longlong)param_3 + 10);
                goto LAB_14002fd0d;
              }
              break;
            }
          }
          *(undefined1 *)(param_1 + 1) = uVar5;
          goto LAB_14002fd6c;
        }
        if (local_80 <= (ulonglong *)((longlong)param_3 + 1U)) break;
        if (*(char *)((longlong)param_3 + 1) != '\n') {
          *(undefined1 *)(param_1 + 1) = 2;
          goto LAB_14002fd6c;
        }
        param_3 = (ulonglong *)((longlong)param_3 + 2);
      }
    } while (param_3 < local_80);
  }
  goto LAB_14002fbb4;
  while (puVar8 = (ulonglong *)((longlong)local_78 + 1), (char)*local_78 == ' ') {
LAB_14002fd0d:
    local_78 = puVar8;
    if (local_78 == local_80) goto LAB_14002fbb4;
  }
LAB_14002fd30:
  local_88 = local_78;
  uVar9 = FUN_14002ff3b(&local_88);
  uVar11 = 0;
  if ((short)uVar9 != 2) {
    uVar11 = (ushort)(uVar9 >> 0x10) & 0x300;
  }
  if ((short)uVar9 == 2) {
    *(char *)(param_1 + 1) = (char)((uVar9 & 0xff0000) >> 0x10);
    goto LAB_14002fd6c;
  }
  if ((uVar9 & 1) == 0) {
    *(undefined2 *)((longlong)param_2 + 0x22) = 1;
    *(ushort *)((longlong)param_2 + 0x24) = (ushort)((uVar9 & 0xff0000) >> 0x10) | uVar11;
    if (local_78 < local_80) {
      cVar2 = (char)*local_78;
      local_88 = (ulonglong *)((longlong)local_78 + 1);
      if (cVar2 == '\n') {
        *param_2 = 1;
        param_2[1] = 0;
        local_78 = local_88;
LAB_14002fe82:
        puVar7 = local_78;
        puVar8 = local_80;
        local_54 = *param_5;
        local_52 = param_5[2];
        FUN_14002f07b(&local_70,&local_50,&local_88);
        lVar4 = CONCAT62(uStack_6e,CONCAT11(uStack_6f,local_70));
        if (lVar4 == 2) {
          *(undefined1 *)(param_1 + 1) = local_68;
          uVar10 = 2;
        }
        else {
          uVar10 = 1;
          if (lVar4 == 0) {
            param_2[2] = CONCAT44(uStack_4c,local_50);
            param_2[3] = CONCAT44(uStack_44,uStack_48);
            *param_1 = 0;
            param_1[1] = (char *)((longlong)puVar7 +
                                 (param_4 - (longlong)puVar8) + CONCAT71(uStack_67,local_68));
            return;
          }
        }
        *param_1 = uVar10;
        return;
      }
      if (cVar2 == '\r') {
        uVar10 = 1;
        if (local_88 < local_80) {
          local_88 = (ulonglong *)((longlong)local_78 + 2);
          if (*(char *)((longlong)local_78 + 1) == '\n') {
            *param_2 = 1;
            param_2[1] = 0;
            local_78 = local_88;
            goto LAB_14002fe82;
          }
          *(undefined1 *)(param_1 + 1) = 3;
LAB_14002fd7c:
          uVar10 = 2;
        }
LAB_14002fd81:
        *param_1 = uVar10;
        return;
      }
      if (cVar2 == ' ') {
        puVar8 = local_88;
        if (cVar1 != '\0') {
          if (local_80 <= local_88) goto LAB_14002fbb4;
          if (*(char *)local_88 == ' ') {
            puVar8 = (ulonglong *)((longlong)local_78 + 2);
            do {
              local_88 = puVar8;
              if (local_88 == local_80) goto LAB_14002fbb4;
              puVar8 = (ulonglong *)((longlong)local_88 + 1);
            } while ((char)*local_88 == ' ');
          }
          puVar8 = local_88;
        }
        local_78 = puVar8;
        local_88 = local_78;
        FUN_14002ffc5(&local_70);
        if (local_70 == '\0') {
          if (CONCAT71(uStack_67,local_68) == 0) goto LAB_14002fbb4;
          *param_2 = CONCAT71(uStack_67,local_68);
          param_2[1] = local_60;
          goto LAB_14002fe82;
        }
        *(undefined1 *)(param_1 + 1) = uStack_6f;
      }
      else {
        *(undefined1 *)(param_1 + 1) = 3;
      }
LAB_14002fd6c:
      *param_1 = 2;
      return;
    }
  }
LAB_14002fbb4:
  *param_1 = 1;
  return;
}


