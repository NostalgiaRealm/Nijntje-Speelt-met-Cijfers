
/* ==== FUN_00408738 @ 00408738 ==== 
 * signature: bool __register FUN_00408738(byte * param_1, uint * param_2, int param_3)
 * body: 00408738-00408754
 */

bool FUN_00408738(byte *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int local_c;
  
  local_c = param_3;
  uVar1 = FUN_00402eac(param_1,&local_c);
  *param_2 = uVar1;
  return local_c == 0;
}


