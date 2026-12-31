
/* ==== FUN_00406f7c @ 00406f7c ==== 
 * signature: uint __register FUN_00406f7c(uint param_1, int param_2)
 * body: 00406f7c-00406f87
 */

uint FUN_00406f7c(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


