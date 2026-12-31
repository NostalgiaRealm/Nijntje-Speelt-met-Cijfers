
/* ==== FUN_00434465 @ 00434465 ==== 
 * signature: uint __register FUN_00434465(uint param_1, uint param_2)
 * body: 00434465-00434467
 */

uint FUN_00434465(uint param_1,uint param_2)

{
  if ((int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) <
      (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) {
    return param_1;
  }
  return param_2;
}


