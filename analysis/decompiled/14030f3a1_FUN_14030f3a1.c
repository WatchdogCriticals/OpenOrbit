// FUN_14030f3a1 @ 14030f3a1 size=369

void FUN_14030f3a1(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined2 uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  longlong local_48;
  
  if (param_3 == 0) {
    puVar5 = (undefined8 *)FUN_140307174();
    *puVar5 = 0;
    *(undefined2 *)((longlong)puVar5 + 10) = 0;
    if (*(short *)(param_2 + 10) == 0) {
      uVar9 = 0;
    }
    else {
      uVar7 = 0;
      do {
        uVar1 = *(undefined2 *)(param_2 + 0xc + uVar7 * 2);
        uVar9 = uVar7 + 1;
        *(short *)((longlong)puVar5 + 10) = (short)uVar9;
        *(undefined2 *)((longlong)puVar5 + uVar7 * 2 + 0xc) = uVar1;
        uVar7 = uVar9;
      } while (uVar9 < *(ushort *)(param_2 + 10));
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = 0;
    param_1[2] = uVar9;
  }
  else {
    FUN_14030f3a1(&local_78,*(undefined8 *)(param_2 + 0x28),param_3 + -1);
    if (local_78 == 0) {
      FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140566e00);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar8 = local_70;
    lVar4 = FUN_14030719f();
    local_78 = lVar4;
    local_70 = lVar8;
    if (*(short *)(param_2 + 10) != 0) {
      uVar9 = 0;
      lVar10 = local_68;
      local_60 = param_1;
      do {
        uVar1 = *(undefined2 *)(param_2 + 0xc + uVar9 * 2);
        FUN_14030f3a1(&local_58,*(undefined8 *)(param_2 + 0x30 + uVar9 * 8),param_3 + -1);
        lVar3 = local_48;
        if (local_58 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)FUN_140307174();
          *puVar5 = 0;
          *(undefined2 *)((longlong)puVar5 + 10) = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = local_50;
          puVar5 = local_58;
        }
        uVar9 = uVar9 + 1;
        FUN_1403072c1(lVar4,lVar8,uVar1,puVar5,uVar6);
        lVar10 = lVar10 + lVar3 + 1;
      } while (uVar9 < *(ushort *)(param_2 + 10));
      param_1 = local_60;
      local_68 = lVar10;
    }
    param_1[2] = local_68;
    *param_1 = local_78;
    param_1[1] = local_70;
  }
  return;
}


