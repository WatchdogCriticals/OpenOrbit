// FUN_140028149 @ 140028149 size=5147

void FUN_140028149(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  longlong *_Buf1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 local_60;
  longlong *local_58;
  size_t local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  FUN_140002e90(&local_60);
  _Buf1 = local_58;
  switch(local_50) {
  case 1:
    switch((char)*local_58) {
    case ',':
switchD_1400281b0_caseD_2c:
      *(undefined1 *)(param_1 + 1) = 4;
      break;
    case '-':
    case '.':
    case '/':
switchD_1400281b0_caseD_2d:
      if ((char)*local_58 != '=') {
        if ((char)*local_58 == 'A') goto LAB_14002929a;
        if ((char)*local_58 == 'B') goto LAB_1400292cd;
        if ((char)*local_58 == 'C') goto LAB_140029324;
        if ((char)*local_58 == 'D') goto LAB_14002934e;
        if ((char)*local_58 == 'E') goto LAB_140029381;
        if ((char)*local_58 == 'F') goto LAB_1400293a2;
        if ((char)*local_58 == 'G') goto LAB_1400293cc;
        if ((char)*local_58 == 'H') goto LAB_1400293e4;
        if ((char)*local_58 == 'I') goto LAB_1400293fc;
        if ((char)*local_58 == 'J') goto LAB_14002940b;
        if ((char)*local_58 == 'K') goto LAB_14002941a;
        if ((char)*local_58 == 'L') goto LAB_140029429;
        if ((char)*local_58 == 'M') goto LAB_140029438;
        if ((char)*local_58 == 'N') goto LAB_140029447;
        if ((char)*local_58 == 'O') goto LAB_140029456;
        if ((char)*local_58 == 'P') goto LAB_14002946e;
        if ((char)*local_58 == 'Q') goto LAB_14002947d;
        if ((char)*local_58 == 'R') goto LAB_14002948c;
        if ((char)*local_58 == 'S') goto LAB_14002949b;
        if ((char)*local_58 == 'T') goto LAB_1400294aa;
        if ((char)*local_58 == 'U') goto LAB_1400294b6;
        if ((char)*local_58 == 'V') goto LAB_1400294c2;
        if ((char)*local_58 == 'W') goto LAB_1400294ce;
        if ((char)*local_58 == 'X') goto LAB_1400294da;
        if ((char)*local_58 == 'Y') goto LAB_1400294e6;
        if ((char)*local_58 == 'Z') goto LAB_1400294f2;
        if ((char)*local_58 == '-') goto LAB_1400294fe;
        if ((char)*local_58 == '.') goto LAB_14002950a;
        if ((char)*local_58 == '\'') goto LAB_140029516;
        if ((char)*local_58 == ';') goto LAB_140029522;
        if ((char)*local_58 == '/') goto LAB_14002955e;
        goto switchD_140028190_caseD_10;
      }
LAB_140029243:
      *(undefined1 *)(param_1 + 1) = 0xf;
      break;
    case '0':
switchD_1400281b0_caseD_30:
      *(undefined1 *)(param_1 + 1) = 5;
      break;
    case '1':
switchD_1400281b0_caseD_31:
      *(undefined1 *)(param_1 + 1) = 6;
      break;
    case '2':
switchD_1400281b0_caseD_32:
      *(undefined1 *)(param_1 + 1) = 7;
      break;
    case '3':
switchD_1400281b0_caseD_33:
      *(undefined1 *)(param_1 + 1) = 8;
      break;
    case '4':
switchD_1400281b0_caseD_34:
      *(undefined1 *)(param_1 + 1) = 9;
      break;
    case '5':
switchD_1400281b0_caseD_35:
      *(undefined1 *)(param_1 + 1) = 10;
      break;
    case '6':
switchD_1400281b0_caseD_36:
      *(undefined1 *)(param_1 + 1) = 0xb;
      break;
    case '7':
switchD_1400281b0_caseD_37:
      *(undefined1 *)(param_1 + 1) = 0xc;
      break;
    case '8':
switchD_1400281b0_caseD_38:
      *(undefined1 *)(param_1 + 1) = 0xd;
      break;
    case '9':
switchD_1400281b0_caseD_39:
      *(undefined1 *)(param_1 + 1) = 0xe;
      break;
    default:
      switch((char)*local_58) {
      case '[':
        goto switchD_14002912d_caseD_5b;
      case '\\':
switchD_14002912d_caseD_5c:
        *(undefined1 *)(param_1 + 1) = 1;
        break;
      case ']':
        goto switchD_14002912d_caseD_5d;
      default:
        goto switchD_1400281b0_caseD_2d;
      case '`':
        goto switchD_14002912d_caseD_60;
      }
    }
    break;
  case 2:
    if ((short)*local_58 == 0x5055) {
LAB_14002909e:
      *(undefined1 *)(param_1 + 1) = 0x52;
    }
    else {
      iVar2 = memcmp(local_58,"F1",local_50);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 1) = 0xa0;
      }
      else {
        iVar2 = memcmp(_Buf1,"F2",local_50);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 1) = 0xa1;
        }
        else {
          iVar2 = memcmp(_Buf1,"F3",local_50);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 1) = 0xa2;
          }
          else {
            iVar2 = memcmp(_Buf1,"F4",local_50);
            if (iVar2 == 0) {
              *(undefined1 *)(param_1 + 1) = 0xa3;
            }
            else {
              iVar2 = memcmp(_Buf1,"F5",local_50);
              if (iVar2 == 0) {
                *(undefined1 *)(param_1 + 1) = 0xa4;
              }
              else {
                iVar2 = memcmp(_Buf1,"F6",local_50);
                if (iVar2 == 0) {
                  *(undefined1 *)(param_1 + 1) = 0xa5;
                }
                else {
                  iVar2 = memcmp(_Buf1,"F7",local_50);
                  if (iVar2 == 0) {
                    *(undefined1 *)(param_1 + 1) = 0xa6;
                  }
                  else {
                    iVar2 = memcmp(_Buf1,"F8",local_50);
                    if (iVar2 == 0) {
                      *(undefined1 *)(param_1 + 1) = 0xa7;
                    }
                    else {
                      iVar2 = memcmp(_Buf1,"F9",local_50);
                      if (iVar2 != 0) {
                        bVar1 = false;
                        goto LAB_1400282e1;
                      }
                      *(undefined1 *)(param_1 + 1) = 0xa8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 3:
    if (*(char *)((longlong)local_58 + 2) == 'B' && (short)*local_58 == 0x4154) {
      *(undefined1 *)(param_1 + 1) = 0x3f;
    }
    else if (*(char *)((longlong)local_58 + 2) == 'D' && (short)*local_58 == 0x4e45) {
      *(undefined1 *)(param_1 + 1) = 0x49;
    }
    else if (*(char *)((longlong)local_58 + 2) == 'C' && (short)*local_58 == 0x5345) {
LAB_1400291ad:
      *(undefined1 *)(param_1 + 1) = 0x72;
    }
    else {
      iVar2 = memcmp(local_58,"F10",local_50);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 1) = 0xa9;
      }
      else {
        iVar2 = memcmp(_Buf1,"F11",local_50);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 1) = 0xaa;
        }
        else {
          iVar2 = memcmp(_Buf1,"F12",local_50);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 1) = 0xab;
          }
          else {
            iVar2 = memcmp(_Buf1,"F13",local_50);
            if (iVar2 == 0) {
              *(undefined1 *)(param_1 + 1) = 0xac;
            }
            else {
              iVar2 = memcmp(_Buf1,"F14",local_50);
              if (iVar2 == 0) {
                *(undefined1 *)(param_1 + 1) = 0xad;
              }
              else {
                iVar2 = memcmp(_Buf1,"F15",local_50);
                if (iVar2 == 0) {
                  *(undefined1 *)(param_1 + 1) = 0xae;
                }
                else {
                  iVar2 = memcmp(_Buf1,"F16",local_50);
                  if (iVar2 == 0) {
                    *(undefined1 *)(param_1 + 1) = 0xaf;
                  }
                  else {
                    iVar2 = memcmp(_Buf1,"F17",local_50);
                    if (iVar2 == 0) {
                      *(undefined1 *)(param_1 + 1) = 0xb0;
                    }
                    else {
                      iVar2 = memcmp(_Buf1,"F18",local_50);
                      if (iVar2 == 0) {
                        *(undefined1 *)(param_1 + 1) = 0xb1;
                      }
                      else {
                        iVar2 = memcmp(_Buf1,"F19",local_50);
                        if (iVar2 == 0) {
                          *(undefined1 *)(param_1 + 1) = 0xb2;
                        }
                        else {
                          iVar2 = memcmp(_Buf1,"F20",local_50);
                          if (iVar2 == 0) {
                            *(undefined1 *)(param_1 + 1) = 0xb3;
                          }
                          else {
                            iVar2 = memcmp(_Buf1,"F21",local_50);
                            if (iVar2 == 0) {
                              *(undefined1 *)(param_1 + 1) = 0xb4;
                            }
                            else {
                              iVar2 = memcmp(_Buf1,"F22",local_50);
                              if (iVar2 == 0) {
                                *(undefined1 *)(param_1 + 1) = 0xb5;
                              }
                              else {
                                iVar2 = memcmp(_Buf1,"F23",local_50);
                                if (iVar2 == 0) {
                                  *(undefined1 *)(param_1 + 1) = 0xb6;
                                }
                                else {
                                  iVar2 = memcmp(_Buf1,"F24",local_50);
                                  if (iVar2 != 0) goto switchD_140028190_caseD_10;
                                  *(undefined1 *)(param_1 + 1) = 0xb7;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 4:
    if ((int)*local_58 == 0x4159454b) {
LAB_14002929a:
      *(undefined1 *)(param_1 + 1) = 0x13;
    }
    else if ((int)*local_58 == 0x4259454b) {
LAB_1400292cd:
      *(undefined1 *)(param_1 + 1) = 0x14;
    }
    else if ((int)*local_58 == 0x4359454b) {
LAB_140029324:
      *(undefined1 *)(param_1 + 1) = 0x15;
    }
    else if ((int)*local_58 == 0x4459454b) {
LAB_14002934e:
      *(undefined1 *)(param_1 + 1) = 0x16;
    }
    else if ((int)*local_58 == 0x4559454b) {
LAB_140029381:
      *(undefined1 *)(param_1 + 1) = 0x17;
    }
    else if ((int)*local_58 == 0x4659454b) {
LAB_1400293a2:
      *(undefined1 *)(param_1 + 1) = 0x18;
    }
    else if ((int)*local_58 == 0x4759454b) {
LAB_1400293cc:
      *(undefined1 *)(param_1 + 1) = 0x19;
    }
    else if ((int)*local_58 == 0x4859454b) {
LAB_1400293e4:
      *(undefined1 *)(param_1 + 1) = 0x1a;
    }
    else if ((int)*local_58 == 0x4959454b) {
LAB_1400293fc:
      *(undefined1 *)(param_1 + 1) = 0x1b;
    }
    else if ((int)*local_58 == 0x4a59454b) {
LAB_14002940b:
      *(undefined1 *)(param_1 + 1) = 0x1c;
    }
    else if ((int)*local_58 == 0x4b59454b) {
LAB_14002941a:
      *(undefined1 *)(param_1 + 1) = 0x1d;
    }
    else if ((int)*local_58 == 0x4c59454b) {
LAB_140029429:
      *(undefined1 *)(param_1 + 1) = 0x1e;
    }
    else if ((int)*local_58 == 0x4d59454b) {
LAB_140029438:
      *(undefined1 *)(param_1 + 1) = 0x1f;
    }
    else if ((int)*local_58 == 0x4e59454b) {
LAB_140029447:
      *(undefined1 *)(param_1 + 1) = 0x20;
    }
    else if ((int)*local_58 == 0x4f59454b) {
LAB_140029456:
      *(undefined1 *)(param_1 + 1) = 0x21;
    }
    else if ((int)*local_58 == 0x5059454b) {
LAB_14002946e:
      *(undefined1 *)(param_1 + 1) = 0x22;
    }
    else if ((int)*local_58 == 0x5159454b) {
LAB_14002947d:
      *(undefined1 *)(param_1 + 1) = 0x23;
    }
    else if ((int)*local_58 == 0x5259454b) {
LAB_14002948c:
      *(undefined1 *)(param_1 + 1) = 0x24;
    }
    else if ((int)*local_58 == 0x5359454b) {
LAB_14002949b:
      *(undefined1 *)(param_1 + 1) = 0x25;
    }
    else if ((int)*local_58 == 0x5459454b) {
LAB_1400294aa:
      *(undefined1 *)(param_1 + 1) = 0x26;
    }
    else if ((int)*local_58 == 0x5559454b) {
LAB_1400294b6:
      *(undefined1 *)(param_1 + 1) = 0x27;
    }
    else if ((int)*local_58 == 0x5659454b) {
LAB_1400294c2:
      *(undefined1 *)(param_1 + 1) = 0x28;
    }
    else if ((int)*local_58 == 0x5759454b) {
LAB_1400294ce:
      *(undefined1 *)(param_1 + 1) = 0x29;
    }
    else if ((int)*local_58 == 0x5859454b) {
LAB_1400294da:
      *(undefined1 *)(param_1 + 1) = 0x2a;
    }
    else if ((int)*local_58 == 0x5959454b) {
LAB_1400294e6:
      *(undefined1 *)(param_1 + 1) = 0x2b;
    }
    else {
      if ((int)*local_58 != 0x5a59454b) {
        if ((int)*local_58 == 0x454d4f48) {
          *(undefined1 *)(param_1 + 1) = 0x4b;
          break;
        }
        if ((int)*local_58 == 0x4e574f44) goto LAB_14002924c;
        if ((int)*local_58 == 0x5446454c) goto LAB_140029270;
        iVar2 = memcmp(local_58,"NUM0",local_50);
        if (iVar2 == 0) goto LAB_1400291b6;
        iVar2 = memcmp(_Buf1,"NUM1",local_50);
        if (iVar2 == 0) goto LAB_1400291f5;
        iVar2 = memcmp(_Buf1,"NUM2",local_50);
        if (iVar2 == 0) goto LAB_140029255;
        iVar2 = memcmp(_Buf1,"NUM3",local_50);
        if (iVar2 == 0) goto LAB_140029279;
        iVar2 = memcmp(_Buf1,"NUM4",local_50);
        if (iVar2 == 0) goto LAB_1400292a3;
        iVar2 = memcmp(_Buf1,"NUM5",local_50);
        if (iVar2 == 0) goto LAB_1400292d6;
        iVar2 = memcmp(_Buf1,"NUM6",local_50);
        if (iVar2 == 0) goto LAB_1400292fa;
        iVar2 = memcmp(_Buf1,"NUM7",local_50);
        if (iVar2 == 0) goto LAB_14002932d;
        iVar2 = memcmp(_Buf1,"NUM8",local_50);
        if (iVar2 == 0) goto LAB_140029357;
        iVar2 = memcmp(_Buf1,"NUM9",local_50);
        if (iVar2 == 0) goto LAB_140028ecf;
        goto switchD_140028190_caseD_10;
      }
LAB_1400294f2:
      *(undefined1 *)(param_1 + 1) = 0x2c;
    }
    break;
  case 5:
    if (*(char *)((longlong)local_58 + 4) == 'E' && (int)*local_58 == 0x53554150) {
LAB_140029095:
      *(undefined1 *)(param_1 + 1) = 0x77;
    }
    else {
      if (*(char *)((longlong)local_58 + 4) == 'A' && (int)*local_58 == 0x4d4d4f43)
      goto switchD_1400281b0_caseD_2c;
      if (*(char *)((longlong)local_58 + 4) == 'L' && (int)*local_58 == 0x41555145)
      goto LAB_140029243;
      if (*(char *)((longlong)local_58 + 4) == 'S' && (int)*local_58 == 0x554e494d) {
LAB_1400294fe:
        *(undefined1 *)(param_1 + 1) = 0x2d;
      }
      else if (*(char *)((longlong)local_58 + 4) == 'E' && (int)*local_58 == 0x544f5551) {
LAB_140029516:
        *(undefined1 *)(param_1 + 1) = 0x2f;
      }
      else {
        if (*(char *)((longlong)local_58 + 4) != 'H' || (int)*local_58 != 0x53414c53) {
          if (*(char *)((longlong)local_58 + 4) == 'R' && (int)*local_58 == 0x45544e45) {
            *(undefined1 *)(param_1 + 1) = 0x39;
          }
          else {
            if (*(char *)((longlong)local_58 + 4) != 'E' || (int)*local_58 != 0x43415053) {
              if (*(char *)((longlong)local_58 + 4) == 'T' && (int)*local_58 == 0x48474952)
              goto LAB_140028518;
              goto switchD_140028190_caseD_10;
            }
            *(undefined1 *)(param_1 + 1) = 0x3e;
          }
          break;
        }
LAB_14002955e:
        *(undefined1 *)(param_1 + 1) = 0x31;
      }
    }
    break;
  case 6:
    if (*(short *)((longlong)local_58 + 4) == 0x3054 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_30;
    if (*(short *)((longlong)local_58 + 4) == 0x3154 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_31;
    if (*(short *)((longlong)local_58 + 4) == 0x3254 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_32;
    if (*(short *)((longlong)local_58 + 4) == 0x3354 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_33;
    if (*(short *)((longlong)local_58 + 4) == 0x3454 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_34;
    if (*(short *)((longlong)local_58 + 4) == 0x3554 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_35;
    if (*(short *)((longlong)local_58 + 4) == 0x3654 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_36;
    if (*(short *)((longlong)local_58 + 4) == 0x3754 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_37;
    if (*(short *)((longlong)local_58 + 4) == 0x3854 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_38;
    if (*(short *)((longlong)local_58 + 4) == 0x3954 && (int)*local_58 == 0x49474944)
    goto switchD_1400281b0_caseD_39;
    if (*(short *)((longlong)local_58 + 4) != 0x444f || (int)*local_58 != 0x49524550) {
      if (*(short *)((longlong)local_58 + 4) == 0x4554 && (int)*local_58 == 0x454c4544) {
        *(undefined1 *)(param_1 + 1) = 0x48;
      }
      else if (*(short *)((longlong)local_58 + 4) == 0x5452 && (int)*local_58 == 0x45534e49) {
        *(undefined1 *)(param_1 + 1) = 0x4c;
      }
      else {
        if (*(short *)((longlong)local_58 + 4) != 0x5055 || (int)*local_58 != 0x45474150) {
          iVar2 = memcmp(local_58,"NUMADD",local_50);
          if (iVar2 == 0) goto LAB_1400291da;
          iVar2 = memcmp(_Buf1,"ESCAPE",local_50);
          if (iVar2 == 0) goto LAB_1400291ad;
          if (local_50 == 0xd) goto LAB_1400281e7;
          goto switchD_140028190_caseD_10;
        }
        *(undefined1 *)(param_1 + 1) = 0x4e;
      }
      break;
    }
LAB_14002950a:
    *(undefined1 *)(param_1 + 1) = 0x2e;
    break;
  case 7:
    if (*(int *)((longlong)local_58 + 3) == 0x5055574f && (int)*local_58 == 0x4f525241)
    goto LAB_14002909e;
    if (*(int *)((longlong)local_58 + 3) == 0x4b434f4c && (int)*local_58 == 0x4c4d554e) {
      *(undefined1 *)(param_1 + 1) = 0x53;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x30444150 && (int)*local_58 == 0x504d554e) {
LAB_1400291b6:
      *(undefined1 *)(param_1 + 1) = 0x54;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x31444150 && (int)*local_58 == 0x504d554e) {
LAB_1400291f5:
      *(undefined1 *)(param_1 + 1) = 0x55;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x32444150 && (int)*local_58 == 0x504d554e) {
LAB_140029255:
      *(undefined1 *)(param_1 + 1) = 0x56;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x33444150 && (int)*local_58 == 0x504d554e) {
LAB_140029279:
      *(undefined1 *)(param_1 + 1) = 0x57;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x34444150 && (int)*local_58 == 0x504d554e) {
LAB_1400292a3:
      *(undefined1 *)(param_1 + 1) = 0x58;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x35444150 && (int)*local_58 == 0x504d554e) {
LAB_1400292d6:
      *(undefined1 *)(param_1 + 1) = 0x59;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x36444150 && (int)*local_58 == 0x504d554e) {
LAB_1400292fa:
      *(undefined1 *)(param_1 + 1) = 0x5a;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x37444150 && (int)*local_58 == 0x504d554e) {
LAB_14002932d:
      *(undefined1 *)(param_1 + 1) = 0x5b;
    }
    else if (*(int *)((longlong)local_58 + 3) == 0x38444150 && (int)*local_58 == 0x504d554e) {
LAB_140029357:
      *(undefined1 *)(param_1 + 1) = 0x5c;
    }
    else {
      if (*(int *)((longlong)local_58 + 3) != 0x39444150 || (int)*local_58 != 0x504d554e) {
        iVar2 = memcmp(local_58,"NUMPLUS",local_50);
        if (iVar2 == 0) goto LAB_1400291da;
        goto switchD_140028190_caseD_10;
      }
LAB_140028ecf:
      *(undefined1 *)(param_1 + 1) = 0x5d;
    }
    break;
  case 8:
    if (*local_58 == 0x4b434f4c53504143) {
      *(undefined1 *)(param_1 + 1) = 0x35;
    }
    else if (*local_58 == 0x4e574f4445474150) {
      *(undefined1 *)(param_1 + 1) = 0x4d;
    }
    else if (*local_58 == 0x5245544e454d554e) {
LAB_14002910a:
      *(undefined1 *)(param_1 + 1) = 0x65;
    }
    else {
      iVar2 = memcmp(local_58,"NUMEQUAL",local_50);
      if (iVar2 != 0) {
        iVar2 = memcmp(_Buf1,"VOLUMEUP",local_50);
        if (iVar2 != 0) {
          bVar1 = false;
          goto LAB_14002820d;
        }
        goto LAB_1400290ef;
      }
LAB_14002919b:
      *(undefined1 *)(param_1 + 1) = 0x66;
    }
    break;
  case 9:
    if ((char)local_58[1] == 'E' && *local_58 == 0x544f55514b434142) {
switchD_14002912d_caseD_60:
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else {
      if ((char)local_58[1] == 'H' && *local_58 == 0x53414c534b434142)
      goto switchD_14002912d_caseD_5c;
      if ((char)local_58[1] != 'N' || *local_58 != 0x4f4c4f43494d4553) {
        if ((char)local_58[1] == 'E' && *local_58 == 0x434150534b434142) {
          *(undefined1 *)(param_1 + 1) = 0x34;
        }
        else if ((char)local_58[1] == 'N' && *local_58 == 0x574f44574f525241) {
LAB_14002924c:
          *(undefined1 *)(param_1 + 1) = 0x4f;
        }
        else if ((char)local_58[1] == 'T' && *local_58 == 0x46454c574f525241) {
LAB_140029270:
          *(undefined1 *)(param_1 + 1) = 0x50;
        }
        else {
          if ((char)local_58[1] == 'D' && *local_58 == 0x44414441504d554e) goto LAB_1400291da;
          if ((char)local_58[1] == 'E' && *local_58 == 0x44495649444d554e) goto LAB_140028332;
          if ((char)local_58[1] == 'Y' && *local_58 == 0x414c50414944454d) {
            *(undefined1 *)(param_1 + 1) = 0xcf;
          }
          else {
            if ((char)local_58[1] != 'P' || *local_58 != 0x4f5453414944454d)
            goto switchD_140028190_caseD_10;
            *(undefined1 *)(param_1 + 1) = 0x85;
          }
        }
        break;
      }
LAB_140029522:
      *(undefined1 *)(param_1 + 1) = 0x30;
    }
    break;
  case 10:
    if ((short)local_58[1] == 0x4b41 && *local_58 == 0x4552424553554150) goto LAB_140029095;
    if ((short)local_58[1] == 0x4b43 && *local_58 == 0x4f4c4c4c4f524353) {
      *(undefined1 *)(param_1 + 1) = 0x76;
    }
    else if ((short)local_58[1] == 0x5448 && *local_58 == 0x474952574f525241) {
LAB_140028518:
      *(undefined1 *)(param_1 + 1) = 0x51;
    }
    else {
      if ((short)local_58[1] != 0x5355 || *local_58 != 0x4c504441504d554e) {
        iVar2 = memcmp(local_58,"NUMDECIMAL",local_50);
        if (iVar2 == 0) goto LAB_1400290c2;
        iVar2 = memcmp(_Buf1,"VOLUMEDOWN",local_50);
        if (iVar2 == 0) goto LAB_1400290d4;
        bVar1 = true;
LAB_1400282e1:
        if (local_50 != 0xd) goto LAB_14002820d;
        goto LAB_1400281e9;
      }
LAB_1400291da:
      *(undefined1 *)(param_1 + 1) = 0x5e;
    }
    break;
  case 0xb:
    if (*(longlong *)((longlong)local_58 + 3) == 0x5446454c54454b43 &&
        *local_58 == 0x4c54454b43415242) {
switchD_14002912d_caseD_5b:
      *(undefined1 *)(param_1 + 1) = 2;
    }
    else {
      if (*(longlong *)((longlong)local_58 + 3) != 0x4e4545524353544e ||
          *local_58 != 0x524353544e495250) {
        if (*(longlong *)((longlong)local_58 + 3) == 0x5245544e45444150 &&
            *local_58 == 0x4e454441504d554e) goto LAB_14002910a;
        iVar2 = memcmp(local_58,"NUMPADEQUAL",local_50);
        if (iVar2 == 0) goto LAB_14002919b;
        iVar2 = memcmp(_Buf1,"NUMMULTIPLY",local_50);
        if (iVar2 == 0) goto LAB_1400290cb;
        iVar2 = memcmp(_Buf1,"NUMSUBTRACT",local_50);
        if (iVar2 == 0) goto LAB_140029153;
        goto switchD_140028190_caseD_10;
      }
      *(undefined1 *)(param_1 + 1) = 0x75;
    }
    break;
  case 0xc:
    if ((int)local_58[1] == 0x54484749 && *local_58 == 0x5254454b43415242) {
switchD_14002912d_caseD_5d:
      *(undefined1 *)(param_1 + 1) = 3;
    }
    else {
      if ((int)local_58[1] != 0x45444956 || *local_58 != 0x49444441504d554e)
      goto switchD_140028190_caseD_10;
LAB_140028332:
      *(undefined1 *)(param_1 + 1) = 100;
    }
    break;
  case 0xd:
    if (*(longlong *)((longlong)local_58 + 5) == 0x4c414d4943454444 &&
        *local_58 == 0x45444441504d554e) {
LAB_1400290c2:
      *(undefined1 *)(param_1 + 1) = 99;
    }
    else {
LAB_1400281e7:
      bVar1 = false;
LAB_1400281e9:
      if (*(longlong *)((longlong)_Buf1 + 5) != 0x5055454d554c4f56 || *_Buf1 != 0x4c4f564f49445541)
      {
LAB_14002820d:
        if (local_50 == 0xf) goto LAB_1400289b1;
        goto LAB_1400289d5;
      }
LAB_1400290ef:
      *(undefined1 *)(param_1 + 1) = 0x8c;
    }
    break;
  case 0xe:
    if (*(longlong *)((longlong)local_58 + 6) == 0x594c5049544c554d &&
        *local_58 == 0x554d4441504d554e) {
LAB_1400290cb:
      *(undefined1 *)(param_1 + 1) = 0x6d;
    }
    else if (*(longlong *)((longlong)local_58 + 6) == 0x5443415254425553 &&
             *local_58 == 0x55534441504d554e) {
LAB_140029153:
      *(undefined1 *)(param_1 + 1) = 0x71;
    }
    else if (*(longlong *)((longlong)local_58 + 6) == 0x455355415059414c &&
             *local_58 == 0x414c50414944454d) {
      *(undefined1 *)(param_1 + 1) = 0x83;
    }
    else {
      if (*(longlong *)((longlong)local_58 + 6) != 0x5458454e4b434152 ||
          *local_58 != 0x415254414944454d) {
        if (*(longlong *)((longlong)local_58 + 6) != 0x564552504b434152 ||
            *local_58 != 0x415254414944454d) goto switchD_140028190_caseD_10;
        goto LAB_1400290a7;
      }
      *(undefined1 *)(param_1 + 1) = 0x86;
    }
    break;
  case 0xf:
    if (*(longlong *)((longlong)local_58 + 7) == 0x4e574f44454d554c &&
        *local_58 == 0x4c4f564f49445541) {
LAB_1400290d4:
      *(undefined1 *)(param_1 + 1) = 0x8a;
    }
    else {
      bVar1 = false;
LAB_1400289b1:
      if (*(longlong *)((longlong)_Buf1 + 7) != 0x4554554d454d554c || *_Buf1 != 0x4c4f564f49445541)
      {
LAB_1400289d5:
        if (bVar1) {
          iVar2 = memcmp(_Buf1,"VOLUMEMUTE",local_50);
          if (iVar2 == 0) goto LAB_1400290b0;
          iVar2 = memcmp(_Buf1,"MEDIAPAUSE",local_50);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 1) = 0xce;
            break;
          }
        }
        if (local_50 == 0x12) goto switchD_140028190_caseD_12;
        goto switchD_140028190_caseD_10;
      }
LAB_1400290b0:
      *(undefined1 *)(param_1 + 1) = 0x8b;
    }
    break;
  default:
switchD_140028190_caseD_10:
    FUN_140029564(&local_48,param_2,param_3);
    *param_1 = 0;
    param_1[1] = local_48;
    param_1[2] = uStack_40;
    param_1[3] = local_38;
    goto LAB_14002952d;
  case 0x12:
switchD_140028190_caseD_12:
    auVar3[0] = -((char)*_Buf1 == 'M');
    auVar3[1] = -(*(char *)((longlong)_Buf1 + 1) == 'E');
    auVar3[2] = -(*(char *)((longlong)_Buf1 + 2) == 'D');
    auVar3[3] = -(*(char *)((longlong)_Buf1 + 3) == 'I');
    auVar3[4] = -(*(char *)((longlong)_Buf1 + 4) == 'A');
    auVar3[5] = -(*(char *)((longlong)_Buf1 + 5) == 'T');
    auVar3[6] = -(*(char *)((longlong)_Buf1 + 6) == 'R');
    auVar3[7] = -(*(char *)((longlong)_Buf1 + 7) == 'A');
    auVar3[8] = -((char)_Buf1[1] == 'C');
    auVar3[9] = -(*(char *)((longlong)_Buf1 + 9) == 'K');
    auVar3[10] = -(*(char *)((longlong)_Buf1 + 10) == 'P');
    auVar3[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'R');
    auVar3[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'E');
    auVar3[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'V');
    auVar3[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'I');
    auVar3[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'O');
    auVar4[0] = -((char)_Buf1[2] == 'U');
    auVar4[1] = -((char)((ulonglong)_Buf1[2] >> 8) == 'S');
    auVar4[2] = 0xff;
    auVar4[3] = 0xff;
    auVar4[4] = 0xff;
    auVar4[5] = 0xff;
    auVar4[6] = 0xff;
    auVar4[7] = 0xff;
    auVar4[8] = 0xff;
    auVar4[9] = 0xff;
    auVar4[10] = 0xff;
    auVar4[0xb] = 0xff;
    auVar4[0xc] = 0xff;
    auVar4[0xd] = 0xff;
    auVar4[0xe] = 0xff;
    auVar4[0xf] = 0xff;
    auVar4 = auVar4 & auVar3;
    if ((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) != 0xffff) goto switchD_140028190_caseD_10;
LAB_1400290a7:
    *(undefined1 *)(param_1 + 1) = 0x87;
  }
  *param_1 = 0xffffffffffffffff;
LAB_14002952d:
  FUN_1400011d8(local_60,local_58,1,1);
  return;
}


