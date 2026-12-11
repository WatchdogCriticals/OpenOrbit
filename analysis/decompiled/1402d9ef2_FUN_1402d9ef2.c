// FUN_1402d9ef2 @ 1402d9ef2 size=246

void FUN_1402d9ef2(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined8 in_RAX;
  undefined8 uVar9;
  undefined4 *unaff_R15;
  char local_68;
  char cStack_67;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (*param_2 == 0) {
    uVar9 = 0;
  }
  else {
    in_RAX = FUN_1402c4e43(param_2);
    uVar9 = in_RAX;
  }
  cVar8 = (char)in_RAX;
  cVar1 = *param_3;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      cVar8 = param_3[1];
    }
    else {
      unaff_R15 = (undefined4 *)FUN_14003948f();
      puVar2 = *(undefined8 **)(param_3 + 8);
      cVar8 = (**(code **)*puVar2)(&local_68,puVar2 + 3,puVar2[1],puVar2[2]);
      *(undefined8 *)(unaff_R15 + 4) = local_58;
      *(undefined8 *)(unaff_R15 + 6) = uStack_50;
      *unaff_R15 = CONCAT22(uStack_66,CONCAT11(cStack_67,local_68));
      unaff_R15[1] = uStack_64;
      unaff_R15[2] = (undefined4)uStack_60;
      unaff_R15[3] = uStack_60._4_4_;
    }
  }
  local_68 = cVar1;
  cStack_67 = cVar8;
  uStack_60 = unaff_R15;
  (*(code *)**(undefined8 **)(param_3 + 0x10))
            (&local_58,param_3 + 0x28,*(undefined8 *)(param_3 + 0x18),
             *(undefined8 *)(param_3 + 0x20));
  param_1[0xc] = param_4[6];
  uVar3 = *param_4;
  uVar4 = param_4[1];
  uVar5 = param_4[2];
  uVar6 = param_4[3];
  uVar7 = param_4[5];
  param_1[10] = param_4[4];
  param_1[0xb] = uVar7;
  param_1[8] = uVar5;
  param_1[9] = uVar6;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *param_1 = CONCAT44(uStack_64,CONCAT22(uStack_66,CONCAT11(cStack_67,local_68)));
  param_1[1] = uStack_60;
  param_1[2] = local_58;
  param_1[3] = uStack_50;
  param_1[4] = local_48;
  param_1[5] = uStack_40;
  param_1[0xd] = uVar9;
  return;
}


