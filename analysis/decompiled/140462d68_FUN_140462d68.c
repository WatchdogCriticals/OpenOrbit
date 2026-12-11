// FUN_140462d68 @ 140462d68 size=13

uint FUN_140462d68(ulonglong param_1,byte param_2)

{
  return (uint)(param_1 >> (param_2 & 0x3f)) & 0x1f;
}


