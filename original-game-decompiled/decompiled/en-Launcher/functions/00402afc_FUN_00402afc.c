
/* ==== FUN_00402afc @ 00402afc ==== 
 * signature: byte __register FUN_00402afc(byte param_1)
 * body: 00402afc-00402b06
 */

byte FUN_00402afc(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


