
/* ==== FUN_00472bd4 @ 00472bd4 ==== 
 * signature: byte __register FUN_00472bd4(byte * param_1, short param_2)
 * body: 00472bd4-00472c14
 */

byte FUN_00472bd4(byte *param_1,short param_2)

{
  byte local_11;
  
  local_11 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_11 = local_11 ^ *param_1;
    param_1 = param_1 + 1;
  }
  return local_11;
}


