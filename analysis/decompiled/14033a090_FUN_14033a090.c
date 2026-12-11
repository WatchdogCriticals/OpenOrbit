// FUN_14033a090 @ 14033a090 size=380

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_14033a090(longlong *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0;
  do {
    switch(*(undefined2 *)(param_2 + lVar3)) {
    case 0:
      cVar1 = *(char *)((longlong)param_1 + 0xbe);
      goto joined_r0x00014033a15d;
    case 5:
      cVar1 = *(char *)((longlong)param_1 + 0xc1);
      goto joined_r0x00014033a15d;
    case 0xb:
      if (*(char *)((longlong)param_1 + 0xc3) != '\x02') goto LAB_14033a1f9;
      break;
    case 0x10:
      lVar2 = param_1[3];
      goto joined_r0x00014033a1e6;
    case 0x12:
      cVar1 = *(char *)((longlong)param_1 + 0xba);
      goto joined_r0x00014033a18f;
    case 0x13:
      cVar1 = *(char *)((longlong)param_1 + 0xbc);
joined_r0x00014033a18f:
      if (cVar1 != -1) goto LAB_14033a1f9;
      break;
    case 0x15:
      cVar1 = (char)param_1[0x18];
      goto joined_r0x00014033a15d;
    case 0x17:
      cVar1 = *(char *)((longlong)param_1 + 0xbf);
      goto joined_r0x00014033a15d;
    case 0x18:
      if ((short)param_1[0x16] != 0) goto LAB_14033a1f9;
      break;
    case 0x19:
      cVar1 = *(char *)((longlong)param_1 + 0xc2);
      goto joined_r0x00014033a15d;
    case 0x1a:
      if (*(short *)((longlong)param_1 + 0xb4) != -1) goto LAB_14033a1f9;
      break;
    case 0x22:
      lVar2 = param_1[6];
      goto joined_r0x00014033a1e6;
    case 0x23:
      lVar2 = param_1[0xd];
      goto joined_r0x00014033a1cd;
    case 0x24:
      cVar1 = (char)param_1[0x17];
joined_r0x00014033a15d:
      if (cVar1 != '\0') {
LAB_14033a1f9:
        return CONCAT71((int7)((ulonglong)param_1[6] >> 8),1);
      }
      break;
    case 0x27:
      lVar2 = *param_1;
      goto joined_r0x00014033a1e6;
    case 0x28:
      lVar2 = param_1[0x10];
joined_r0x00014033a1cd:
      if (lVar2 != -2) goto LAB_14033a1f9;
      break;
    case 0x29:
      lVar2 = param_1[10];
joined_r0x00014033a1e6:
      if (lVar2 != -1) goto LAB_14033a1f9;
    }
    lVar3 = lVar3 + 4;
    if (param_3 * 4 == lVar3) {
      return 0;
    }
  } while( true );
}


