
/* ==== FUN_004091e5 @ 004091e5 ==== 
 * signature: int * __register FUN_004091e5(int param_1)
 * body: 004091e5-004091e7
 */

int * FUN_004091e5(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004026dc(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


