// FUN_1402b1dbe @ 1402b1dbe size=622

undefined8 * FUN_1402b1dbe(longlong param_1,char *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (*param_2 == '\0') {
    puVar5 = (undefined8 *)FUN_140361f10(0,1);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined1 *)puVar5 = 0;
      goto LAB_1402b1f58;
    }
    uVar4 = 1;
    uVar7 = 1;
  }
  else {
    cVar3 = FUN_14002ebaf(param_2,&DAT_14054a920);
    if ((cVar3 == '\0') || (*(char *)(param_1 + 0x30) != '\0')) {
      cVar3 = FUN_14002ebaf(param_2,&DAT_140548d70);
      if (cVar3 == '\0') {
        FUN_140004220(&local_80,&DAT_14054c330);
        puVar5 = (undefined8 *)FUN_140361f10(0,0x20);
        if (puVar5 != (undefined8 *)0x0) {
          puVar5[2] = CONCAT44(uStack_6c,local_70);
          *(undefined4 *)puVar5 = (undefined4)local_80;
          *(undefined4 *)((longlong)puVar5 + 4) = local_80._4_4_;
          *(undefined4 *)(puVar5 + 1) = uStack_78;
          *(undefined4 *)((longlong)puVar5 + 0xc) = uStack_74;
          *(undefined1 *)(puVar5 + 3) = 0;
LAB_1402b1f58:
          FUN_1402b1a26(param_2);
          return puVar5;
        }
        uVar4 = 8;
        uVar7 = 0x20;
      }
      else {
        plVar1 = *(longlong **)(param_1 + 0x18);
        LOCK();
        lVar6 = *plVar1;
        *plVar1 = *plVar1 + 1;
        UNLOCK();
        if (*plVar1 == 0 || SCARRY8(lVar6,1) != *plVar1 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        (**(code **)(*(longlong *)(param_1 + 0x28) + 0x18))
                  (&local_80,
                   *(longlong *)(param_1 + 0x20) +
                   (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x10) - 1U & 0xfffffffffffffff0) +
                   0x10,param_2);
        if ((char)local_80 == '\x02') {
          puVar5 = (undefined8 *)FUN_140361f10(0,0x18);
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = CONCAT44(uStack_74,uStack_78);
            puVar5[1] = CONCAT44(uStack_6c,local_70);
            *(undefined1 *)(puVar5 + 2) = 0;
            LOCK();
            *plVar1 = *plVar1 + -1;
            UNLOCK();
            if (*plVar1 == 0) {
              FUN_14032f508(plVar1);
            }
            goto LAB_1402b1f58;
          }
          uVar4 = 8;
          uVar7 = 0x18;
        }
        else {
          local_a8 = CONCAT44(local_80._4_4_,(undefined4)local_80);
          uStack_a0 = CONCAT44(uStack_74,uStack_78);
          puVar5 = &local_80;
          for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
            *puVar5 = *(undefined8 *)param_2;
            param_2 = param_2 + 8;
            puVar5 = puVar5 + 1;
          }
          uVar4 = FUN_1402b4255(param_1);
          puVar5 = (undefined8 *)FUN_140361f10(0,0x4a0);
          if (puVar5 != (undefined8 *)0x0) {
            puVar5[2] = CONCAT44(uStack_6c,local_70);
            puVar5[3] = CONCAT44(uStack_64,uStack_68);
            *puVar5 = local_a8;
            puVar5[1] = uStack_a0;
            puVar5[4] = uVar4;
            puVar5[5] = &PTR_FUN_14054bcd8;
            puVar5[6] = plVar1;
            *(undefined1 *)(puVar5 + 7) = 0;
            return puVar5;
          }
          uVar4 = 8;
          uVar7 = 0x4a0;
        }
      }
    }
    else {
      uVar4 = FUN_1402b4255(param_1,param_2);
      puVar5 = (undefined8 *)FUN_140361f10(0,0x28);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = uVar4;
        puVar5[1] = &PTR_FUN_14054bcd8;
        *(undefined1 *)(puVar5 + 4) = 0;
        return puVar5;
      }
      uVar4 = 8;
      uVar7 = 0x28;
    }
  }
  FUN_14046a644(uVar4,uVar7);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


