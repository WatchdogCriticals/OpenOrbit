// FUN_14040e19d @ 14040e19d size=409

void FUN_14040e19d(undefined8 *param_1,ulonglong param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong param_6,longlong param_7)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 < 0x7b2) {
    uVar2 = 0x8000000000000001;
    goto LAB_14040e30f;
  }
  uVar4 = param_2 - 1 >> 2;
  if ((param_2 & 3) == 0) {
    lVar3 = 0x1d;
    if (((param_2 * -0x70a3d70a3d70a3d7 >> 2 | param_2 * -0x70a3d70a3d70a3d7 << 0x3e) <
         0x28f5c28f5c28f5d) && (param_2 != (param_2 / 400) * 400)) goto LAB_14040e23b;
  }
  else {
LAB_14040e23b:
    lVar3 = 0x1c;
  }
  if (0xb < param_3 - 1U) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_140572ae0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  switch(param_3) {
  case 1:
    lVar3 = 0;
    break;
  case 2:
    lVar3 = 0x1f;
    break;
  case 3:
    lVar3 = lVar3 + 0x1f;
    break;
  case 4:
    lVar3 = lVar3 + 0x3e;
    break;
  case 5:
    lVar3 = lVar3 + 0x5c;
    break;
  case 6:
    lVar3 = lVar3 + 0x7b;
    break;
  case 7:
    lVar3 = lVar3 + 0x99;
    break;
  case 8:
    lVar3 = lVar3 + 0xb8;
    break;
  case 9:
    lVar3 = lVar3 + 0xd7;
    break;
  case 10:
    lVar3 = lVar3 + 0xf5;
    break;
  case 0xb:
    lVar3 = lVar3 + 0x114;
    break;
  case 0xc:
    lVar3 = lVar3 + 0x132;
  }
  param_1[1] = (((param_2 * 0x16d + uVar4) - uVar4 / 0x19) + (param_2 - 1) / 400 + -0xafaa7 +
                param_4 + lVar3) * 0x15180 + param_6 * 0x3c + param_5 * 0xe10 + param_7 + -0x15180;
  uVar2 = 0xffffffffffffffff;
LAB_14040e30f:
  *param_1 = uVar2;
  return;
}


