
/* ==== FUN_00406f7a @ 00406f7a ==== 
 * signature: uint __register FUN_00406f7a(uint param_1, int param_2)
 * body: 00406f7a-00406f7b
 */

uint FUN_00406f7a(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


