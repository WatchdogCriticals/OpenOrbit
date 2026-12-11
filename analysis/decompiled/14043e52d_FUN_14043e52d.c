// FUN_14043e52d @ 14043e52d size=383

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14043e52d(ulonglong *param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 extraout_XMM0_Qb;
  ulonglong extraout_XMM0_Qb_00;
  undefined1 auVar4 [16];
  ulonglong extraout_XMM0_Qb_01;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_3 != 0) {
    param_2 = param_2 - (longlong)param_1;
    auVar4._0_8_ = FUN_14043e6b0(*param_5,param_4);
    auVar4._8_8_ = extraout_XMM0_Qb;
    auVar5 = pshufb(auVar4,_DAT_140589350);
    if ((param_3 & 1) != 0) {
      uVar1 = *param_1;
      uVar3 = param_1[1];
      uVar2 = FUN_14043de00();
      auVar5._12_4_ = auVar5._12_4_ + 1;
      *(ulonglong *)(param_2 + (longlong)param_1) = uVar2 ^ uVar1;
      ((ulonglong *)(param_2 + (longlong)param_1))[1] = extraout_XMM0_Qb_00 ^ uVar3;
      param_3 = param_3 - 1;
      param_1 = param_1 + 2;
      if (param_3 == 0) {
        return;
      }
    }
    auVar7._0_12_ = auVar5._0_12_;
    auVar7._12_4_ = auVar5._12_4_ + 1;
    do {
      auVar4 = pshufb(auVar5,_DAT_140589350);
      auVar6 = pshufb(auVar7,_DAT_140589350);
      uVar3 = FUN_14043df60(auVar4._0_8_);
      uVar1 = param_1[1];
      auVar4 = *(undefined1 (*) [16])(param_1 + 2);
      auVar5._12_4_ = auVar5._12_4_ + 2;
      auVar7._12_4_ = auVar7._12_4_ + 2;
      *(ulonglong *)(param_2 + (longlong)param_1) = uVar3 ^ *param_1;
      ((ulonglong *)(param_2 + (longlong)param_1))[1] = extraout_XMM0_Qb_01 ^ uVar1;
      *(undefined1 (*) [16])(param_2 + 0x10 + (longlong)param_1) = auVar6 ^ auVar4;
      param_3 = param_3 - 2;
      param_1 = param_1 + 4;
    } while (param_3 != 0);
  }
                    /* WARNING: Read-only address (ram,0x000140589350) is written */
  return;
}


