
/* ==== FUN_00402c16 @ 00402c16 ==== 
 * signature: undefined __register FUN_00402c16(byte * param_1, byte * param_2, byte param_3)
 * body: 00402c16-00402c17
 */

void FUN_00402c16(byte *param_1,byte *param_2,byte param_3)

{
  if (*param_2 < param_3) {
    param_3 = *param_2;
  }
  *param_1 = param_3;
  FUN_00402910((undefined4 *)(param_2 + 1),(undefined4 *)(param_1 + 1),(uint)param_3);
  return;
}


