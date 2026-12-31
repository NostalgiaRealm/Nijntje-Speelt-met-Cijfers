
/* ==== FUN_0044f420 @ 0044f420 ==== 
 * signature: undefined __register FUN_0044f420(byte * param_1)
 * body: 0044f420-0044f424
 */

void FUN_0044f420(byte *param_1)

{
  *param_1 = *param_1 ^ (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  return;
}


