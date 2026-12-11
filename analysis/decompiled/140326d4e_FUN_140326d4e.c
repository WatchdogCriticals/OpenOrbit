// FUN_140326d4e @ 140326d4e size=262

undefined8 * FUN_140326d4e(undefined8 *param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  longlong *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  ushort uVar7;
  short sVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar9 = 0;
  do {
    if (param_3 != 0) {
      sVar8 = *(short *)((longlong)&DAT_140553118 + lVar9);
      sVar1 = *(short *)((longlong)&DAT_14055311a + lVar9);
      lVar10 = 0;
      do {
        if (*(short *)(param_2 + lVar10) == sVar8) {
          if (sVar8 != 0x10) {
LAB_140326db1:
            plVar2 = (longlong *)*param_1;
            LOCK();
            lVar9 = *plVar2;
            *plVar2 = *plVar2 + 1;
            UNLOCK();
            if (*plVar2 != 0 && SCARRY8(lVar9,1) == *plVar2 < 0) {
              uVar7 = sVar8 - 2;
              if ((uVar7 < 9 & (byte)(0x1d5 >> ((byte)uVar7 & 0x1f))) == 0) {
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s____cargo_registry_src_index_crat_1405515d8);
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              }
              puVar3 = (&PTR_DAT_14057ace0)[uVar7];
              puVar4 = (&PTR_PTR_14057ad28)[uVar7];
              puVar6 = (undefined8 *)FUN_140361f10(0,0x20);
              if (puVar6 != (undefined8 *)0x0) {
                *puVar6 = plVar2;
                puVar6[1] = puVar4;
                puVar6[2] = puVar3;
                *(short *)(puVar6 + 3) = sVar8;
                *(short *)((longlong)puVar6 + 0x1a) = sVar1;
                return puVar6;
              }
              FUN_14046a644(8,0x20);
            }
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (*(short *)(param_2 + 2 + lVar10) == sVar1) {
            sVar8 = 0x10;
            goto LAB_140326db1;
          }
        }
        lVar10 = lVar10 + 4;
      } while (param_3 * 4 != lVar10);
    }
    lVar9 = lVar9 + 4;
    if (lVar9 == 0x18) {
      return (undefined8 *)0x0;
    }
  } while( true );
}


