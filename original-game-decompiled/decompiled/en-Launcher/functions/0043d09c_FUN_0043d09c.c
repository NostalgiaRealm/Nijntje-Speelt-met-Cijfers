
/* ==== FUN_0043d09c @ 0043d09c ==== 
 * signature: undefined __register FUN_0043d09c(int param_1)
 * body: 0043d09c-0043d0b1
 */

void FUN_0043d09c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc0))(piVar1,param_1);
  }
  return;
}


