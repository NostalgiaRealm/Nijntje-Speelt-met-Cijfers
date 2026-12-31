
/* ==== FUN_00421e8c @ 00421e8c ==== 
 * signature: int __register FUN_00421e8c(short param_1)
 * body: 00421e8c-00421eab
 */

int FUN_00421e8c(short param_1)

{
  if (((param_1 != 1) && (param_1 != 4)) && (param_1 != 8)) {
    return 0;
  }
  return 1 << ((byte)param_1 & 0x1f);
}


