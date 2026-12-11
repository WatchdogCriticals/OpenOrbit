// FUN_140011ba0 @ 140011ba0 size=167

void FUN_140011ba0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  longlong local_28;
  undefined8 uStack_20;
  
  puVar2 = *(undefined8 **)*param_1;
  *(longlong *)*param_1 = 0;
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar3 + 0xf0);
  if (*(char *)(lVar3 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  local_28 = *plVar1;
  uStack_20 = *(undefined8 *)(lVar3 + 0xf8);
  *plVar1 = local_28 + 1;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0x40576b30;
  uStack_44 = 1;
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_140011c47(&local_48);
  puVar2[4] = local_28;
  puVar2[5] = uStack_20;
  puVar2[2] = local_38;
  puVar2[3] = uStack_30;
  *puVar2 = CONCAT44(uStack_44,local_48);
  puVar2[1] = CONCAT44(uStack_3c,uStack_40);
  return;
}


