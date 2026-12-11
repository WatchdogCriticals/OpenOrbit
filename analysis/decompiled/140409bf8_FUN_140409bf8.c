// FUN_140409bf8 @ 140409bf8 size=308

void FUN_140409bf8(int *param_1)

{
  FUN_140409d2c(param_1 + 0x108);
  if (*(longlong *)(param_1 + 0x112) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x112),*(undefined8 *)(param_1 + 0x114),8,0x10);
    FUN_1403e5df4(param_1 + 0x118);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x126),*(undefined8 *)(param_1 + 0x128),8,8);
    FUN_1403e5df4(param_1 + 0x130);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x13e),*(undefined8 *)(param_1 + 0x140),8,8);
  }
  if (*(longlong *)(param_1 + 0x148) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x14a),8,0x10);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x14e),*(undefined8 *)(param_1 + 0x150),8,8);
  }
  if (*(longlong *)(param_1 + 0x156) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x156),*(undefined8 *)(param_1 + 0x158),8,8);
  }
  if (*param_1 != 2) {
    FUN_1403e5e32(param_1);
    FUN_1403e5e32(param_1 + 0x58);
  }
  if (param_1[0xb0] == 2) {
    return;
  }
  FUN_1403e5e32(param_1 + 0xb0);
  return;
}


