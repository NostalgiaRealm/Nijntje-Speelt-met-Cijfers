
/* ==== FUN_00449b19 @ 00449b19 ==== 
 * signature: bool __register FUN_00449b19(int param_1)
 * body: 00449b19-00449b1b
 */

bool FUN_00449b19(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00449a7c(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))();
  }
  return piVar1 != (int *)0x0;
}


