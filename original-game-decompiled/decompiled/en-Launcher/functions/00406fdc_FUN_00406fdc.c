
/* ==== FUN_00406fdc @ 00406fdc ==== 
 * signature: uint __register FUN_00406fdc(uint param_1, uint param_2)
 * body: 00406fdc-00406fe7
 */

uint FUN_00406fdc(uint param_1,uint param_2)

{
  return param_1 | (param_2 & 0xff0000) << 8;
}


