// FUN_1403455ef @ 1403455ef size=185

undefined8 * FUN_1403455ef(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  void *_Buf2;
  size_t _Size;
  void *_Buf2_00;
  size_t _Size_00;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *local_60;
  size_t local_58;
  void *local_50;
  size_t local_48;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((undefined8 *)*param_1 != puVar1) {
    _Buf2 = (void *)*param_2;
    _Size = param_2[1];
    _Buf2_00 = (void *)param_2[2];
    _Size_00 = param_2[3];
    puVar3 = (undefined8 *)*param_1;
    do {
      puVar4 = puVar3 + 2;
      *param_1 = (longlong)puVar4;
      (**(code **)(puVar3[1] + 0x30))(&local_60,*puVar3);
      if ((_Buf2 == (void *)0x0) || (local_60 == (void *)0x0)) {
        if (local_60 == (void *)0x0 && _Buf2 == (void *)0x0) {
          return puVar3;
        }
      }
      else if ((((local_58 == _Size) && (iVar2 = memcmp(local_60,_Buf2,_Size), iVar2 == 0)) &&
               (local_48 == _Size_00)) && (iVar2 = memcmp(local_50,_Buf2_00,_Size_00), iVar2 == 0))
      {
        return puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != puVar1);
  }
  return (undefined8 *)0x0;
}


