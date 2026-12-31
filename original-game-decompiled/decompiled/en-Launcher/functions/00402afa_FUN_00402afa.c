
/* ==== FUN_00402afa @ 00402afa ==== 
 * signature: byte __register FUN_00402afa(byte param_1)
 * body: 00402afa-00402afb
 */

byte FUN_00402afa(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


