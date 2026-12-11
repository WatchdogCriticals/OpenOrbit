// FUN_1402ac994 @ 1402ac994 size=341

ulonglong FUN_1402ac994(longlong *param_1,LPMSG param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  HWND hWnd;
  HACCEL hAccTable;
  code *pcVar3;
  int iVar4;
  undefined **ppuVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong unaff_RBP;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  longlong lVar11;
  bool bVar12;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  FUN_140193de0(local_68,*param_1 + 0x10);
  if (local_68[0] == 1) {
    local_50 = local_60;
    local_48 = local_58;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053e9e8,
                  &PTR_s____cargo_registry_src_index_crat_1404f7818);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  pauVar10 = *(undefined1 (**) [16])(local_60 + 8);
  lVar11 = *(longlong *)(local_60 + 0x20);
  auVar1 = *pauVar10;
  pauVar9 = pauVar10 + 1;
  uVar8 = (ulonglong)
          ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  do {
    uVar7 = (uint)uVar8;
    bVar12 = lVar11 != 0;
    lVar11 = lVar11 + -1;
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),bVar12);
    if (!bVar12) break;
    uVar6 = (ushort)uVar8;
    while (uVar6 == 0) {
      auVar1 = *pauVar9;
      pauVar10 = pauVar10 + -0x20;
      pauVar9 = pauVar9 + 1;
      uVar6 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar7 = (uint)uVar6;
    }
    iVar4 = 0;
    if (uVar7 != 0) {
      for (; (uVar7 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
      }
    }
    lVar2 = *(longlong *)
             (*(longlong *)((longlong)pauVar10 + (-8 - (ulonglong)(uint)(iVar4 << 5))) + 0xb8);
    uVar8 = *(ulonglong *)(lVar2 + 0x10);
    if (0x7ffffffffffffffe < uVar8) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404e1900;
LAB_1402acaa7:
      FUN_14046c240(ppuVar5);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    hWnd = param_2->hwnd;
    *(ulonglong *)(lVar2 + 0x10) = uVar8 + 1;
    if (0x7ffffffffffffffe < *(ulonglong *)(*(longlong *)(lVar2 + 0x38) + 0x10)) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404e1d90;
      goto LAB_1402acaa7;
    }
    hAccTable = *(HACCEL *)(*(longlong *)(lVar2 + 0x38) + 0x48);
    *(ulonglong *)(lVar2 + 0x10) = uVar8;
    iVar4 = TranslateAcceleratorW(hWnd,hAccTable,param_2);
    uVar8 = (ulonglong)(uVar7 - 1 & uVar7);
  } while (iVar4 != 1);
  FUN_1400246e3(local_60,CONCAT71((int7)(uVar8 >> 8),local_58));
  return unaff_RBP & 0xffffffff;
}


