
/* ==== FUN_00449b1c @ 00449b1c ==== 
 * signature: bool __register FUN_00449b1c(int param_1)
 * body: 00449b1c-00449b37
 */

bool FUN_00449b1c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00449a7c(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))();
  }
  return piVar1 != (int *)0x0;
}


