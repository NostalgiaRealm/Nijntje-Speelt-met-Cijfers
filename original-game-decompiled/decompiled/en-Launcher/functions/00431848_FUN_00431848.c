
/* ==== FUN_00431848 @ 00431848 ==== 
 * signature: byte __register FUN_00431848(undefined4 param_1, int param_2)
 * body: 00431848-00431861
 */

byte FUN_00431848(undefined4 param_1,int param_2)

{
  undefined1 local_b;
  
  local_b = (byte)((uint)*(undefined4 *)(param_2 + 0xc) >> 8);
  return local_b ^ 1;
}


