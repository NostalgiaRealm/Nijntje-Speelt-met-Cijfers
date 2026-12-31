
/* ==== FUN_00404a3e @ 00404a3e ==== 
 * signature: uint __register FUN_00404a3e(int param_1)
 * body: 00404a3e-00404a3f
 */

uint FUN_00404a3e(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + -4) >> 1;
  }
  return uVar1;
}


