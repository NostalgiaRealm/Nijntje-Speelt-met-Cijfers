
/* ==== FUN_004091e8 @ 004091e8 ==== 
 * signature: int * __register FUN_004091e8(int param_1)
 * body: 004091e8-004091fb
 */

int * FUN_004091e8(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004026dc(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


