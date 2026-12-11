// FUN_140004ded @ 140004ded size=304

void FUN_140004ded(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      return;
    }
    if (iVar1 != 3) {
      FUN_14046bfb0("internal error: entered unreachable code: invalid Once state/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\sync\\once\\futex.rs"
                    ,0x79,&DAT_140564d00);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  }
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar11 = 0;
    do {
      lVar5 = lVar11 * 0x38;
      lVar7 = *(longlong *)(lVar2 + 8 + lVar5);
      lVar10 = *(longlong *)(lVar2 + 0x10 + lVar5);
      if (lVar10 != 0) {
        puVar6 = (undefined8 *)(lVar7 + 0x28);
        do {
          if (puVar6[-1] != -1) {
            FUN_1400011d8(puVar6[-1],*puVar6,1,1);
          }
          if (puVar6[-5] != 2) {
            if (puVar6[-5] == 0) {
              uVar8 = 1;
              uVar9 = 1;
            }
            else {
              uVar8 = 2;
              uVar9 = 2;
            }
            FUN_1400011d8(puVar6[-4],puVar6[-3],uVar8,uVar9);
          }
          puVar6 = puVar6 + 9;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        lVar7 = ((undefined8 *)(lVar2 + lVar5))[1];
      }
      lVar11 = lVar11 + 1;
      FUN_1400011d8(*(undefined8 *)(lVar2 + lVar5),lVar7,8,0x48);
    } while (lVar11 != lVar3);
  }
  FUN_1400011d8(*param_1,lVar2,8,0x38);
  return;
}


