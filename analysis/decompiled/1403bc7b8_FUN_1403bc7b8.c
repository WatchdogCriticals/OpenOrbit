// FUN_1403bc7b8 @ 1403bc7b8 size=734

undefined * FUN_1403bc7b8(ulonglong *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  ulonglong uVar4;
  
  switch(param_2) {
  case 4:
    if ((uint)*param_1 == 0x45584524) {
      return &DAT_140580013;
    }
    break;
  case 5:
    uVar2 = (uint)*param_1 ^ 0x54414424;
    if (*(char *)((longlong)param_1 + 4) == 'A' && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),4);
    }
    uVar2 = (uint)*param_1 ^ 0x4d455424;
    if (*(char *)((longlong)param_1 + 4) == 'P' && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),0xc);
    }
    uVar2 = (uint)*param_1 ^ 0x4d4f4824;
    if (*(char *)((longlong)param_1 + 4) == 'E' && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),0x15);
    }
    uVar2 = (uint)*param_1 ^ 0x4e4f4624;
    if (*(char *)((longlong)param_1 + 4) == 'T' && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),0x14);
    }
    break;
  case 6:
    uVar2 = (uint)*param_1 ^ 0x44554124;
    if (*(short *)((longlong)param_1 + 4) == 0x4f49 && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),1);
    }
    uVar2 = (uint)*param_1 ^ 0x43414324;
    if (*(short *)((longlong)param_1 + 4) == 0x4548 && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),2);
    }
    puVar3 = (undefined *)0xa;
    if (*(short *)((longlong)param_1 + 4) != 0x4f45 || (uint)*param_1 != 0x44495624) {
      puVar3 = (undefined *)0x0;
    }
    return puVar3;
  case 7:
    uVar2 = (uint)*param_1 ^ 0x4e4f4324;
    if (*(int *)((longlong)param_1 + 3) == 0x4749464e && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),3);
    }
    uVar2 = (uint)*param_1 ^ 0x42555024;
    if (*(int *)((longlong)param_1 + 3) == 0x43494c42 && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),9);
    }
    uVar2 = (uint)*param_1 ^ 0x50504124;
    if (*(int *)((longlong)param_1 + 3) == 0x474f4c50 && uVar2 == 0) {
      return (undefined *)CONCAT62((uint6)(ushort)(uVar2 >> 0x10),0x11);
    }
    break;
  case 8:
    if (*param_1 == 0x4552555443495024) {
      return (undefined *)0x4552555443490008;
    }
    if (*param_1 == 0x4154414450504124) {
      return (undefined *)0x415441445050000e;
    }
    if (*param_1 == 0x504f544b53454424) {
      return (undefined *)0x504f544b53450012;
    }
    if (*param_1 == 0x454d49544e555224) {
      return (undefined *)0x454d49544e550016;
    }
    break;
  case 9:
    if ((char)param_1[1] == 'T' && (*param_1 ^ 0x4e454d55434f4424) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x4e454d55434f4424) >> 0x10),6);
    }
    if ((char)param_1[1] == 'D' && (*param_1 ^ 0x414f4c4e574f4424) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x414f4c4e574f4424) >> 0x10),7);
    }
    if ((char)param_1[1] == 'E' && (*param_1 ^ 0x4352554f53455224) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x4352554f53455224) >> 0x10),0xb);
    }
    if ((char)param_1[1] == 'E' && (*param_1 ^ 0x4843414350504124) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x4843414350504124) >> 0x10),0x10);
    }
    uVar4 = *param_1;
    uVar4 = uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 | (uVar4 & 0xff0000000000) >> 0x18 |
            (uVar4 & 0xff00000000) >> 8 | (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18 |
            (uVar4 & 0xff00) << 0x28 | uVar4 << 0x38;
    if (uVar4 == 0x2454454d504c4154) {
      iVar1 = (byte)param_1[1] - 0x45;
    }
    else {
      iVar1 = (uint)(0x2454454d504c4153 < uVar4) * 2 + -1;
    }
    puVar3 = (undefined *)0x17;
    if (iVar1 != 0) {
      puVar3 = (undefined *)0x0;
    }
    return puVar3;
  case 10:
    if ((short)param_1[1] == 0x4154 && (*param_1 ^ 0x41444c41434f4c24) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x41444c41434f4c24) >> 0x10),5);
    }
    if ((short)param_1[1] == 0x4749 && (*param_1 ^ 0x464e4f4350504124) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x464e4f4350504124) >> 0x10),0xd);
    }
    break;
  case 0xd:
    if (*(longlong *)((longlong)param_1 + 5) == 0x415441444c41434f &&
        (*param_1 ^ 0x41434f4c50504124) == 0) {
      return (undefined *)CONCAT62((int6)((*param_1 ^ 0x41434f4c50504124) >> 0x10),0xf);
    }
  }
  return (undefined *)0x0;
}


