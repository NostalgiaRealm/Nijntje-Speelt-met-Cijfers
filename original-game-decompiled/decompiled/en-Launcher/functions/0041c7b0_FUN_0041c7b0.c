
/* ==== FUN_0041c7b0 @ 0041c7b0 ==== 
 * signature: uint __register FUN_0041c7b0(int param_1, undefined4 param_2, uint param_3)
 * body: 0041c7b0-0041c7c1
 */

uint FUN_0041c7b0(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_3;
  uVar1 = FUN_0041ad74(param_1,&local_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_4);
}


