
/* ==== FUN_0045767c @ 0045767c ==== 
 * signature: uint __register FUN_0045767c(int param_1, undefined4 param_2, uint param_3)
 * body: 0045767c-004576a1
 */

uint FUN_0045767c(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0xca) != 0) {
    param_1 = (**(code **)(param_1 + 200))(*(undefined4 *)(param_1 + 0xcc),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


