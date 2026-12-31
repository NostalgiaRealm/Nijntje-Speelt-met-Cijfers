
/* ==== FUN_00442db9 @ 00442db9 ==== 
 * signature: uint __register FUN_00442db9(int param_1, undefined4 param_2, uint param_3)
 * body: 00442db9-00442dd8
 */

uint FUN_00442db9(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x52) != 0) {
    param_1 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x54),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


