// FUN_140004220 @ 140004220 size=376

void FUN_140004220(ulonglong *param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  ushort *puVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  undefined1 local_31;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  if ((param_3 & 1) == 0) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      bVar3 = 0;
      uVar9 = 0;
      pbVar6 = param_2;
      uVar7 = param_3;
      do {
        puVar5 = (ushort *)(pbVar6 + 1);
        if ((char)bVar1 < '\0') {
          uVar7 = (ulonglong)(byte)-bVar1;
          if (SBORROW1('\0',bVar1)) {
            uVar9 = uVar9 + *puVar5;
            pbVar6 = (byte *)((longlong)puVar5 + (ulonglong)*puVar5 + 2);
          }
          else {
            bVar3 = bVar3 | uVar9 == 0;
            uVar7 = (ulonglong)((byte)((bVar1 & 2) << 5 | bVar1 << 7) >> 5);
            pbVar6 = (byte *)((longlong)puVar5 +
                             uVar7 + (ulonglong)(bVar1 >> 2 & 2) + (ulonglong)(bVar1 >> 1 & 2));
          }
        }
        else {
          uVar9 = uVar9 + bVar1;
          pbVar6 = (byte *)((longlong)puVar5 + (ulonglong)bVar1);
        }
        bVar1 = *pbVar6;
      } while (bVar1 != 0);
      if ((bool)(bVar3 & uVar9 < 0x10)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar9 * 2;
        if ((longlong)uVar8 < 0) {
          FUN_14046a660(CONCAT71((int7)((ulonglong)pbVar6 >> 8),uVar9 < 0x10),0,uVar7);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
      goto LAB_140004300;
    }
  }
  else {
    uVar8 = param_3 >> 1;
LAB_140004300:
    if (uVar8 != 0) {
      uStack_48 = FUN_140361f10(0,uVar8);
      if (uStack_48 == 0) {
        FUN_14046a627(1,uVar8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      goto LAB_14000432b;
    }
  }
  uStack_48 = 1;
  uVar8 = 0;
LAB_14000432b:
  local_40 = 0;
  local_50 = uVar8;
  cVar4 = FUN_1400131a0(&local_50,&PTR_FUN_14048eb28,param_2,param_3);
  if (cVar4 != '\0') {
    FUN_14046c2c0("a formatting trait implementation returned an error when the underlying stream did not"
                  ,0x56,&local_31,&DAT_14048e930,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14048eba8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  param_1[2] = local_40;
  *param_1 = local_50;
  param_1[1] = uStack_48;
  return;
}


