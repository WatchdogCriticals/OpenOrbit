// FUN_1403696d0 @ 1403696d0 size=341

void FUN_1403696d0(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  longlong local_48;
  uint local_3c;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  puVar1 = *(undefined8 **)*param_1;
  *(longlong *)*param_1 = 0;
  if (puVar1 == (undefined8 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (*(char *)(param_2 + 4) != '\0') {
    FUN_14047f2d0();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar5 = *puVar1;
  lVar6 = puVar1[1];
  lVar8 = puVar1[1];
  lVar3 = puVar1[2];
  lVar9 = puVar1[2];
  uVar4 = puVar1[3];
  LOCK();
  bVar10 = DAT_1405c9a60 == '\0';
  if (bVar10) {
    DAT_1405c9a60 = '\x01';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_14047e5e0(&DAT_1405c9a60);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_14047e470();
    local_3c = local_3c ^ 1;
  }
  if (lVar9 != 0) {
    lVar9 = lVar9 * 0x38 + lVar8;
    do {
      local_48 = lVar8;
      FUN_14035cfc0(lVar8 + 0x18,&local_48,&DAT_140559ae8);
      lVar8 = lVar8 + 0x38;
    } while (lVar8 != lVar9);
  }
  if ((((char)local_3c == '\0') && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_14047e470(), cVar7 == '\0')) {
    DAT_1405c9a61 = 1;
  }
  cVar7 = DAT_1405c9a60;
  LOCK();
  DAT_1405c9a60 = 0;
  UNLOCK();
  if (cVar7 == '\x02') {
    WakeByAddressSingle(&DAT_1405c9a60);
  }
  puVar1[2] = lVar3;
  puVar1[3] = uVar4;
  *puVar1 = uVar5;
  puVar1[1] = lVar6;
  return;
}


