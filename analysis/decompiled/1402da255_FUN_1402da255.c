// FUN_1402da255 @ 1402da255 size=261

void FUN_1402da255(char *param_1)

{
  char cVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined4 *unaff_RDI;
  char unaff_R15B;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 local_90;
  undefined6 uStack_8e;
  char local_88;
  char local_87;
  undefined4 *local_80;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      unaff_R15B = param_1[1];
    }
    else {
      unaff_RDI = (undefined4 *)FUN_14003948f();
      puVar3 = *(undefined8 **)(param_1 + 8);
      (**(code **)*puVar3)(&local_b0,puVar3 + 3,puVar3[1],puVar3[2]);
      unaff_RDI[4] = local_a0;
      unaff_RDI[5] = uStack_9c;
      unaff_RDI[6] = uStack_98;
      unaff_RDI[7] = uStack_94;
      *unaff_RDI = local_b0;
      unaff_RDI[1] = uStack_ac;
      unaff_RDI[2] = uStack_a8;
      unaff_RDI[3] = uStack_a4;
    }
  }
  (*(code *)**(undefined8 **)(param_1 + 0x10))
            (local_78,param_1 + 0x28,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20)
            );
  (*(code *)**(undefined8 **)(param_1 + 0x30))
            (&local_b0,param_1 + 0x48,*(undefined8 *)(param_1 + 0x38),
             *(undefined8 *)(param_1 + 0x40));
  local_90 = *(undefined2 *)(param_1 + 0x50);
  local_58 = local_b0;
  uStack_54 = uStack_ac;
  uStack_50 = uStack_a8;
  uStack_4c = uStack_a4;
  local_48 = local_a0;
  uStack_44 = uStack_9c;
  uStack_40 = uStack_98;
  uStack_3c = uStack_94;
  local_38 = CONCAT62(uStack_8e,local_90);
  local_88 = cVar1;
  local_87 = unaff_R15B;
  local_80 = unaff_RDI;
  puVar3 = (undefined8 *)FUN_140361f10(0,0x58);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x58);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  pcVar5 = &local_88;
  for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar3 = *(undefined8 *)pcVar5;
    pcVar5 = pcVar5 + 8;
    puVar3 = puVar3 + 1;
  }
  return;
}


