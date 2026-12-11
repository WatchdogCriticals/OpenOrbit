// FUN_1403507c2 @ 1403507c2 size=89

void FUN_1403507c2(longlong param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_14035081b();
  *(undefined8 *)(lVar2 + 0x160) = 0;
  *(undefined2 *)(lVar2 + 0x272) = 0;
  *(longlong *)(lVar2 + 0x278) = param_1;
  if (param_2 == -1) {
    FUN_14046c1e0(&DAT_140576a00);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(longlong *)(param_1 + 0x160) = lVar2;
  *(undefined2 *)(param_1 + 0x270) = 0;
  return;
}


